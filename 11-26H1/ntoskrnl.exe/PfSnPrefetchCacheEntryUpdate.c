/*
 * XREFs of PfSnPrefetchCacheEntryUpdate
 * Callers:
 *     PfSnSetPrefetcherInformation
 * Callees:
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     memcmp
 *     PfResourceExclusiveAcquire
 *     PfSnPrefetchCacheEntryGet
 */

void __fastcall PfSnPrefetchCacheEntryUpdate(__int64 a1)
{
  _OWORD *v1; // rbx
  unsigned __int8 *v3; // r9
  __int64 v4; // rbp
  __int64 v5; // r10
  __int64 v6; // rax
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rsi
  __int64 v10; // rcx

  v1 = (_OWORD *)(a1 + 4);
  v3 = (unsigned __int8 *)(a1 + 4);
  v4 = 314159LL;
  v5 = 8LL;
  do
  {
    v6 = *v3;
    v3 += 8;
    v7 = *(v3 - 7) + 37 * (v6 + 37 * v4);
    v8 = *(v3 - 3) + 37 * (*(v3 - 4) + 37 * (*(v3 - 5) + 37 * (*(v3 - 6) + 37 * v7)));
    v4 = *(v3 - 1) + 37 * (*(v3 - 2) + 37 * v8);
    --v5;
  }
  while ( v5 );
  PfResourceExclusiveAcquire(&unk_140E67690, v8, v7);
  v9 = unk_140E67680;
  if ( !memcmp((const void *)(unk_140E67680 + 16LL), v1, 0x40uLL) )
  {
    v10 = v9 - 16;
  }
  else
  {
    v10 = PfSnPrefetchCacheEntryGet((__int64)&unk_140E67668, v1, v4, 0LL);
    if ( !v10 )
    {
      goto LABEL_6;
    }
  }
  *(_DWORD *)(v10 + 116) = *(_DWORD *)(a1 + 68);
LABEL_6:
  ExReleaseResourceLite(&unk_140E67690);
  KeLeaveCriticalRegion();
}
