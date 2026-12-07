/*
 * XREFs of NvmeAdapterStorMQPowerUpDeviceLastStepA
 * Callers:
 *     NvmeAdapterPowerUpDeviceCompletionLastStep
 * Callees:
 *     NvmeControllerPowerUp
 *     NvmeControllerSetStorMQProperty
 */

void __fastcall NvmeAdapterStorMQPowerUpDeviceLastStepA(__int64 a1, __int64 a2)
{
  _ERESOURCE *v3; // rbp
  __int64 *v4; // rdi
  __int64 *i; // rbx
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int v7; // [rsp+4Ch] [rbp+14h]

  v7 = HIDWORD(a2);
  v6 = 0;
  KeEnterCriticalRegion();
  v3 = (_ERESOURCE *)(a1 + 1192);
  ExAcquireResourceSharedLite((PERESOURCE)(a1 + 1192), 1u);
  v4 = (__int64 *)(a1 + 1304);
  for ( i = *(__int64 **)(a1 + 1304); i != v4; i = (__int64 *)*i )
  {
    if ( (int)NvmeControllerPowerUp((_SLIST_HEADER *)i - 7) < 0 )
    {
      _InterlockedCompareExchange((volatile signed __int32 *)*((int *)i + 216), 5, 1);
      v6 = 1;
      NvmeControllerSetStorMQProperty((__int64)(i - 14), 0x80000009, 4LL, 1, (__int64)&v6);
      *((_DWORD *)i + 270) = 46;
    }
  }
  ExReleaseResourceLite(v3);
  KeLeaveCriticalRegion();
}
