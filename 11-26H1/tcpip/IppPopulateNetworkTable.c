/*
 * XREFs of IppPopulateNetworkTable @ 0x140191498
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1401184A0 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppAddNetworkTableEntry @ 0x14011883C (IppAddNetworkTableEntry.c)
 *     FallbackLoad @ 0x140197FDC (FallbackLoad.c)
 */

__int64 IppPopulateNetworkTable()
{
  __int64 v0; // rbx
  unsigned int v1; // edi
  KIRQL v2; // si
  __int64 v3; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v4; // rax
  _LIST_ENTRY *Blink; // rcx
  unsigned int v6; // edi
  unsigned __int64 v7; // rbx
  unsigned __int64 v8; // rbx
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  char v13; // [rsp+60h] [rbp-20h]
  __int128 v14; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v15; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v16; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v17; // [rsp+C0h] [rbp+40h] BYREF

  v13 = 0;
  v17 = 0LL;
  v16 = 0LL;
  v15 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1402243C0, 28LL, &v17, 16, &v16, 48080, 0LL, 0, 0LL, 0, &v15, v13) >= 0 )
  {
    v0 = MEMORY[0xFFFFF78000000014];
    v1 = 0;
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
    while ( v1 < v15 )
    {
      v3 = 48080LL * v1;
      if ( v0 / 10000 - *(_QWORD *)(v3 + v16 + 8) / 10000LL <= 2592000000LL )
      {
        v14 = *(_OWORD *)(v17 + 16LL * v1);
        v4 = IppAddNetworkTableEntry(&v14, -1);
        if ( !v4 )
        {
          KeReleaseSpinLock(&qword_140230A58, v2);
          return NsiFreeTable(v17, v16, 0LL, 0LL);
        }
        Blink = v4[3].Linkage.Blink;
        *(_OWORD *)&v4[2].Signature = *(_OWORD *)(v3 + v16 + 48016);
        if ( Blink )
          FallbackLoad(Blink, v3 + v16 + 48032);
      }
      ++v1;
    }
    KeReleaseSpinLock(&qword_140230A58, v2);
    v6 = 0;
    if ( !v15 )
      return NsiFreeTable(v17, v16, 0LL, 0LL);
    v7 = (__int64)((unsigned __int128)(v0 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
    v8 = (v7 >> 63) + v7;
    do
    {
      v9 = v16 + 48080LL * v6;
      if ( (__int64)(v8 - *(_QWORD *)(v9 + 8) / 10000LL) <= 2592000000LL )
      {
        v11 = *(_QWORD *)(v9 + 48024);
        if ( !v11 || (__int64)(v8 - v11 / 10000) <= 2592000000LL )
          goto LABEL_18;
        v10 = 2LL;
        *(_QWORD *)(v9 + 48024) = 0LL;
        *(_WORD *)(v9 + 48016) = -1;
      }
      else
      {
        v10 = 3LL;
      }
      NsiSetAllParameters(0LL, v10, off_1402243C0);
LABEL_18:
      ++v6;
    }
    while ( v6 < v15 );
  }
  return NsiFreeTable(v17, v16, 0LL, 0LL);
}
