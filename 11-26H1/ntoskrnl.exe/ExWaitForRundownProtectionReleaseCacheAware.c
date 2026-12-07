/*
 * XREFs of ExWaitForRundownProtectionReleaseCacheAware
 * Callers:
 *     EtwpFreeLoggerContext
 *     MiDrainCrossPartitionUsage
 *     PfDeletePartition
 *     PfpPartitionAllocateState
 *     RawUserFsCtrl
 *     RawVerifyVolume
 * Callees:
 *     KeWaitForSingleObject
 */

void __stdcall ExWaitForRundownProtectionReleaseCacheAware(PEX_RUNDOWN_REF_CACHE_AWARE RunRef)
{
  unsigned int Number; // ecx
  unsigned __int64 v3; // r8
  unsigned int v4; // r11d
  int v5; // edx
  __int64 v6; // rax
  signed __int64 v7; // [rsp+30h] [rbp-30h] BYREF
  __int128 Object; // [rsp+38h] [rbp-28h] BYREF
  __int128 v9; // [rsp+48h] [rbp-18h]

  v7 = 0LL;
  Number = RunRef->Number;
  Object = 0LL;
  v9 = 0LL;
  if ( Number )
  {
    v3 = 0LL;
    v4 = 0;
    do
    {
      v5 = v4 % Number;
      ++v4;
      v6 = _InterlockedExchange64(
             (volatile __int64 *)((char *)RunRef->RunRefs + RunRef->RunRefSize * v5),
             (__int64)&v7 + 1);
      Number = RunRef->Number;
      v3 += v6;
    }
    while ( v4 < Number );
    if ( v3 )
    {
      *(_QWORD *)&v9 = (char *)&Object + 8;
      *((_QWORD *)&Object + 1) = (char *)&Object + 8;
      LOWORD(Object) = 1;
      BYTE2(Object) = 6;
      DWORD1(Object) = 0;
      if ( _InterlockedExchangeAdd64(&v7, v3 >> 1) != -(__int64)(v3 >> 1) )
      {
        KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      }
    }
  }
}
