/*
 * XREFs of IppPopulateNetworkTable
 * Callers:
 *     IppUpdateNetworkStateWorker
 * Callees:
 *     FallbackLoad
 *     IppAddNetworkTableEntry
 */

__int64 IppPopulateNetworkTable()
{
  unsigned int v0; // edi
  KIRQL v1; // si
  __int64 v2; // r14
  _RTL_DYNAMIC_HASH_TABLE_ENTRY *v3; // rax
  int *Blink; // rcx
  unsigned int v5; // edi
  __int64 v6; // rbx
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-60h]
  __int64 v11; // [rsp+20h] [rbp-60h]
  __int64 v12; // [rsp+28h] [rbp-58h]
  __int64 v13; // [rsp+30h] [rbp-50h]
  __int64 v14; // [rsp+30h] [rbp-50h]
  __int64 v15; // [rsp+38h] [rbp-48h]
  __int64 v16; // [rsp+40h] [rbp-40h]
  __int64 v17; // [rsp+50h] [rbp-30h]
  __int64 v18; // [rsp+60h] [rbp-20h]
  __int128 v19; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v20; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v21; // [rsp+B8h] [rbp+38h] BYREF
  __int64 v22; // [rsp+C0h] [rbp+40h] BYREF

  LOBYTE(v18) = 0;
  LODWORD(v17) = 0;
  LODWORD(v16) = 0;
  LODWORD(v13) = 48080;
  LODWORD(v10) = 16;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0;
  if ( (int)NsiAllocateAndGetTable(
              0LL,
              (__int64)off_1402243C0,
              28LL,
              (__int64)&v22,
              v10,
              (__int64)&v21,
              v13,
              0LL,
              v16,
              0LL,
              v17,
              (__int64)&v20,
              v18) >= 0 )
  {
    v0 = 0;
    v1 = KeAcquireSpinLockRaiseToDpc(&qword_140230A58);
    while ( v0 < v20 )
    {
      v2 = 48080LL * v0;
      if ( *(_QWORD *)&SharedUserData.SystemTime.LowPart / 10000LL - *(_QWORD *)(v2 + v21 + 8) / 10000LL <= 2592000000LL )
      {
        v19 = *(_OWORD *)(v22 + 16LL * v0);
        v3 = IppAddNetworkTableEntry(&v19, -1, 2LL * v0);
        if ( !v3 )
        {
          KeReleaseSpinLock(&qword_140230A58, v1);
          return NsiFreeTable(v22, v21, 0LL, 0LL);
        }
        Blink = (int *)v3[3].Linkage.Blink;
        *(_OWORD *)&v3[2].Signature = *(_OWORD *)(v2 + v21 + 48016);
        if ( Blink )
        {
          FallbackLoad(Blink, v2 + v21 + 48032);
        }
      }
      ++v0;
    }
    KeReleaseSpinLock(&qword_140230A58, v1);
    v5 = 0;
    if ( v20 )
    {
      v6 = *(_QWORD *)&SharedUserData.SystemTime.LowPart / 10000LL;
      do
      {
        v7 = v21 + 48080LL * v5;
        if ( v6 - *(_QWORD *)(v7 + 8) / 10000LL <= 2592000000LL )
        {
          v8 = *(_QWORD *)(v7 + 48024);
          if ( v8 && v6 - v8 / 10000 > 2592000000LL )
          {
            LODWORD(v15) = 48080;
            v14 = v21 + 48080LL * v5;
            LODWORD(v12) = 16;
            v11 = 16LL * v5 + v22;
            *(_QWORD *)(v7 + 48024) = 0LL;
            *(_WORD *)(v7 + 48016) = -1;
            NsiSetAllParameters(0LL, 2LL, (__int64)off_1402243C0, 28LL, v11, v12, v14, v15);
          }
        }
        else
        {
          LODWORD(v15) = 0;
          LODWORD(v12) = 16;
          NsiSetAllParameters(0LL, 3LL, (__int64)off_1402243C0, 28LL, v22 + 16LL * v5, v12, 0LL, v15);
        }
        ++v5;
      }
      while ( v5 < v20 );
    }
  }
  return NsiFreeTable(v22, v21, 0LL, 0LL);
}
