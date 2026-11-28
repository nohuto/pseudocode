/*
 * XREFs of ArbAddMmConfigRangeAsBootReserved @ 0x1C002C5E8
 * Callers:
 *     PciBus_Start @ 0x1C002C010 (PciBus_Start.c)
 *     PciProgramMemoryArbiter @ 0x1C0045520 (PciProgramMemoryArbiter.c)
 * Callees:
 *     RtlAddRange_0 @ 0x1C0007E94 (RtlAddRange_0.c)
 *     ZwClose_0 @ 0x1C0007EB8 (ZwClose_0.c)
 *     ZwOpenKey_0 @ 0x1C0007ECA (ZwOpenKey_0.c)
 *     memmove @ 0x1C00080C0 (memmove.c)
 *     ArbpGetRegistryValue @ 0x1C002B698 (ArbpGetRegistryValue.c)
 */

NTSTATUS __fastcall ArbAddMmConfigRangeAsBootReserved(__int64 a1, struct _RTL_RANGE_LIST *a2)
{
  void *v2; // rbx
  NTSTATUS v3; // edi
  unsigned int *v4; // rsi
  unsigned int *i; // r14
  int v8; // eax
  int v9; // ecx
  NTSTATUS result; // eax
  NTSTATUS v11; // ebx
  int RegistryValue; // eax
  unsigned int v13; // eax
  SIZE_T v14; // r14
  PVOID PoolWithTag; // rax
  HANDLE Handle; // [rsp+40h] [rbp-29h] BYREF
  int v17; // [rsp+48h] [rbp-21h] BYREF
  const wchar_t *v18; // [rsp+50h] [rbp-19h]
  int v19; // [rsp+58h] [rbp-11h] BYREF
  const wchar_t *v20; // [rsp+60h] [rbp-9h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-1h] BYREF
  _DWORD *v22; // [rsp+E0h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+E8h] [rbp+7Fh] BYREF

  KeyHandle = 0LL;
  v2 = 0LL;
  Handle = 0LL;
  v3 = 0;
  v4 = (unsigned int *)ArbMmConfigRange;
  if ( ArbMmConfigRange )
  {
LABEL_2:
    for ( i = v4 + 2; i < &v4[8 * v4[1] + 2]; i += 8 )
    {
      v8 = *((unsigned __int8 *)i + 1);
      v9 = *(_DWORD *)(a1 + 32);
      if ( v8 == v9 || (_BYTE)v8 == 7 && v9 == 3 )
      {
        v3 = RtlAddRange_0(a2, *((_QWORD *)i + 2), *((_QWORD *)i + 3), 1u, 1u, 0LL, 0LL);
        if ( v3 < 0 )
          break;
      }
    }
    goto LABEL_7;
  }
  ObjectAttributes.RootDirectory = 0LL;
  v18 = L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Arbiters";
  v17 = 7733366;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v17;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  result = ZwOpenKey_0(&KeyHandle, 0x20019u, &ObjectAttributes);
  if ( result < 0 )
    return result;
  v19 = 2228258;
  v20 = L"ReservedResources";
  ObjectAttributes.RootDirectory = KeyHandle;
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v19;
  ObjectAttributes.Attributes = 576;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenKey_0(&Handle, 0x2001Fu, &ObjectAttributes);
  if ( v11 < 0 )
  {
    ZwClose_0(KeyHandle);
    return v11;
  }
  v22 = 0LL;
  RegistryValue = ArbpGetRegistryValue(Handle, (const WCHAR *)L"MmConfigRange", &v22);
  v2 = v22;
  v3 = RegistryValue;
  if ( RegistryValue < 0 )
  {
    if ( RegistryValue != -1073741670 )
      v3 = 0;
    goto LABEL_7;
  }
  if ( v22[1] == 10 )
  {
    v4 = (_DWORD *)((char *)v22 + (unsigned int)v22[2] + 32);
    v13 = v4[1];
    if ( v13 )
    {
      v14 = 32 * (v13 - 1) + 40;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v14, 0x4E627241u);
      ArbMmConfigRange = PoolWithTag;
      if ( PoolWithTag )
        memmove(PoolWithTag, v4, (unsigned int)v14);
    }
    goto LABEL_2;
  }
  v3 = -1073741811;
LABEL_7:
  if ( v2 )
    ExFreePoolWithTag(v2, 0);
  ZwClose_0(Handle);
  ZwClose_0(KeyHandle);
  return v3;
}
