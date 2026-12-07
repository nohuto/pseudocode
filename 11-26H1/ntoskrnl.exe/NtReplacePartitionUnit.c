/*
 * XREFs of NtReplacePartitionUnit
 * Callers:
 *     DifNtReplacePartitionUnitWrapper
 * Callees:
 *     ExFreePoolWithTag
 *     IoReplacePartitionUnit
 *     ObfDereferenceObjectWithTag
 *     PiControlMakeUserModeCallersCopy
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     ProbeForRead
 *     SeSinglePrivilegeCheck
 */

NTSTATUS NtReplacePartitionUnit(PCUNICODE_STRING TargetInstancePath, PCUNICODE_STRING SpareInstancePath, ULONG Flags)
{
  struct _DEVICE_OBJECT *v6; // rsi
  struct _DEVICE_OBJECT *v7; // rdi
  NTSTATUS UserModeCallersCopy; // ebx
  ULONG v9; // r8d
  struct _DEVICE_OBJECT *v10; // rdx
  struct _DEVICE_OBJECT *v11; // rcx
  struct _DEVICE_OBJECT *v12; // rax
  const signed __int32 *DeviceNode; // rcx
  struct _DEVICE_OBJECT *v14; // rax
  const signed __int32 *v15; // rcx
  PVOID v17[3]; // [rsp+30h] [rbp-78h] BYREF
  UNICODE_STRING v18; // [rsp+48h] [rbp-60h] BYREF
  UNICODE_STRING v19; // [rsp+58h] [rbp-50h] BYREF
  PVOID P; // [rsp+C8h] [rbp+20h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  P = 0LL;
  v6 = 0LL;
  v17[1] = 0LL;
  v17[0] = 0LL;
  v7 = 0LL;
  if ( KeGetCurrentThread()->PreviousMode != 1 )
  {
    UserModeCallersCopy = STATUS_ACCESS_DENIED;
    goto LABEL_25;
  }
  if ( !SeSinglePrivilegeCheck(SeShutdownPrivilege, 1) )
  {
    UserModeCallersCopy = STATUS_PRIVILEGE_NOT_HELD;
    goto LABEL_25;
  }
  v9 = 0x80000000;
  if ( Flags == 0x80000000 )
  {
    v10 = 0LL;
    v11 = 0LL;
LABEL_7:
    UserModeCallersCopy = IoReplacePartitionUnit(v11, v10, v9);
    goto LABEL_25;
  }
  if ( Flags )
  {
    UserModeCallersCopy = STATUS_INVALID_PARAMETER_3;
    goto LABEL_25;
  }
  ProbeForRead((volatile void *)SpareInstancePath, 0x10uLL, 8u);
  ProbeForRead((volatile void *)TargetInstancePath, 0x10uLL, 8u);
  v18 = *SpareInstancePath;
  v19 = *TargetInstancePath;
  if ( (unsigned __int16)(v19.Length - 1) > 0xC8u || (v19.MaximumLength & 1) != 0 )
  {
    goto LABEL_24;
  }
  if ( (unsigned __int16)(v18.Length - 1) > 0xC8u || (v18.MaximumLength & 1) != 0 )
  {
LABEL_23:
    UserModeCallersCopy = STATUS_INVALID_PARAMETER_2;
    goto LABEL_25;
  }
  UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)&P, v18.Buffer, v18.Length, 2, 1, 1);
  if ( UserModeCallersCopy >= 0 )
  {
    UserModeCallersCopy = PiControlMakeUserModeCallersCopy((volatile void **)v17, v19.Buffer, v19.Length, 2, 1, 1);
    if ( UserModeCallersCopy >= 0 )
    {
      v18.Buffer = (wchar_t *)P;
      v18.MaximumLength = v18.Length;
      v19.Buffer = (wchar_t *)v17[0];
      v19.MaximumLength = v19.Length;
      v12 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&v18, 0x746C6644u);
      v6 = v12;
      if ( v12 )
      {
        DeviceNode = (const signed __int32 *)v12->DeviceObjectExtension->DeviceNode;
        if ( DeviceNode )
        {
          if ( !_bittest(DeviceNode + 99, 0x11u) )
          {
            v14 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&v19, 0x746C6644u);
            v7 = v14;
            if ( v14 )
            {
              v15 = (const signed __int32 *)v14->DeviceObjectExtension->DeviceNode;
              if ( v15 )
              {
                if ( !_bittest(v15 + 99, 0x11u) )
                {
                  v9 = 0;
                  v10 = v6;
                  v11 = v14;
                  goto LABEL_7;
                }
              }
            }
LABEL_24:
            UserModeCallersCopy = STATUS_INVALID_PARAMETER_1;
            goto LABEL_25;
          }
        }
      }
      goto LABEL_23;
    }
  }
LABEL_25:
  if ( v6 )
  {
    ObfDereferenceObjectWithTag(v6, 'tlfD');
  }
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'tlfD');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v17[0] )
  {
    ExFreePoolWithTag(v17[0], 0);
  }
  return UserModeCallersCopy;
}
