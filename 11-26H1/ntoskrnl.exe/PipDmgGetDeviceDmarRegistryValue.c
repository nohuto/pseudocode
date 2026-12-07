/*
 * XREFs of PipDmgGetDeviceDmarRegistryValue
 * Callers:
 *     PipDmgGetDeviceDmarPolicy
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAcquireResourceSharedLite
 *     ExReleaseResourceLite
 *     IopApplyMutableTagToRegistryKey
 *     IopOpenRegistryKeyEx
 *     KeLeaveCriticalRegion
 *     PnpGetRegistryDword
 *     RtlInitUnicodeString
 *     ZwClose
 */

__int64 __fastcall PipDmgGetDeviceDmarRegistryValue(__int64 a1, _DWORD *a2, _BYTE *a3)
{
  __int64 v3; // rbx
  __int64 v6; // rax
  struct _KTHREAD *CurrentThread; // rax
  int RegistryDword; // ebx
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v11; // [rsp+70h] [rbp+20h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp+28h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+30h] BYREF

  v3 = *(_QWORD *)(a1 + 32);
  v11 = 0;
  KeyHandle = 0LL;
  Handle = 0LL;
  *a3 = 0;
  *a2 = 0;
  DestinationString = 0LL;
  if ( !v3 )
  {
    goto LABEL_12;
  }
  v6 = *(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL);
  if ( !v6 || (*(_DWORD *)(v6 + 396) & 0x20000) != 0 )
  {
    goto LABEL_12;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceSharedLite(&PnpRegistryDeviceResource, 1u);
  RegistryDword = CmOpenDeviceRegKey(
                    *(_QWORD **)&PiPnpRtlCtx,
                    *(const wchar_t **)(*(_QWORD *)(*(_QWORD *)(v3 + 312) + 40LL) + 48LL),
                    17,
                    0,
                    131097,
                    1,
                    (__int64)&KeyHandle,
                    0LL);
  if ( RegistryDword >= 0 )
  {
    IopApplyMutableTagToRegistryKey(KeyHandle);
  }
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( RegistryDword >= 0 )
  {
    RtlInitUnicodeString(&DestinationString, L"DMA Management");
    RegistryDword = IopOpenRegistryKeyEx(&Handle, KeyHandle, &DestinationString, 0x20019u);
    if ( RegistryDword >= 0 )
    {
      PnpGetRegistryDword(Handle, L"RemappingFlags", a2);
      RegistryDword = PnpGetRegistryDword(Handle, L"RemappingSupported", &v11);
      if ( RegistryDword >= 0 )
      {
        if ( v11 )
        {
          if ( v11 == 1 )
          {
            *a3 = 1;
            goto LABEL_7;
          }
LABEL_12:
          RegistryDword = -1073741811;
          goto LABEL_7;
        }
        *a3 = 0;
      }
    }
  }
LABEL_7:
  if ( Handle )
  {
    ZwClose(Handle);
    Handle = 0LL;
  }
  if ( KeyHandle )
  {
    ZwClose(KeyHandle);
  }
  return (unsigned int)RegistryDword;
}
