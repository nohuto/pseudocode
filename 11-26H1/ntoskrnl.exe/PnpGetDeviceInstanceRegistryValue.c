/*
 * XREFs of PnpGetDeviceInstanceRegistryValue
 * Callers:
 *     <none>
 * Callees:
 *     _CmOpenDeviceRegKey
 *     ExAcquireResourceExclusiveLite
 *     ExReleaseResourceLite
 *     IopGetRegistryValue
 *     KeLeaveCriticalRegion
 *     ZwClose
 */

__int64 __fastcall PnpGetDeviceInstanceRegistryValue(const wchar_t *a1, char a2, const WCHAR *a3, int a4, _QWORD *a5)
{
  int v8; // eax
  int v9; // ebx
  struct _KTHREAD *CurrentThread; // rax
  int RegistryValue; // ebx
  HANDLE Handle[7]; // [rsp+40h] [rbp-38h] BYREF

  Handle[0] = 0LL;
  if ( (a2 & 1) != 0 )
  {
    v8 = 17;
    v9 = 529;
  }
  else
  {
    if ( (a2 & 2) == 0 )
    {
      return 3221225485LL;
    }
    v8 = 18;
    v9 = 530;
  }
  if ( (a2 & 4) == 0 )
  {
    v9 = v8;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PnpRegistryDeviceResource, 1u);
  RegistryValue = CmOpenDeviceRegKey(*(_QWORD **)&PiPnpRtlCtx, a1, v9, 0, 131097, 0, (__int64)Handle, 0LL);
  ExReleaseResourceLite(&PnpRegistryDeviceResource);
  KeLeaveCriticalRegion();
  if ( RegistryValue >= 0 )
  {
    RegistryValue = IopGetRegistryValue(Handle[0], a3, a4, a5);
    ZwClose(Handle[0]);
  }
  return (unsigned int)RegistryValue;
}
