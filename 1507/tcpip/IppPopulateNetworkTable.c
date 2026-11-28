/*
 * XREFs of IppPopulateNetworkTable @ 0x1C00A1094
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C00A0CC0 (IppUpdateNetworkStateWorker.c)
 * Callees:
 *     IppCreateRttRowInLocationTable @ 0x1C0077B10 (IppCreateRttRowInLocationTable.c)
 *     IppAddNetworkTableEntry @ 0x1C00A0F80 (IppAddNetworkTableEntry.c)
 */

__int64 IppPopulateNetworkTable()
{
  unsigned int v0; // esi
  __int64 v1; // rbx
  KIRQL v2; // al
  unsigned int v3; // r8d
  unsigned int v4; // r14d
  KIRQL i; // r12
  unsigned int v6; // edi
  __int64 v8; // rdi
  char *v9; // r13
  __int64 v10; // r9
  unsigned __int64 v11; // rbx
  unsigned __int64 v12; // rbx
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int128 v16; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v17; // [rsp+C0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+C8h] [rbp+48h] BYREF
  __int64 v19; // [rsp+D0h] [rbp+50h] BYREF

  v0 = 0;
  v19 = 0LL;
  v18 = 0LL;
  v17 = 0;
  if ( (int)NsiAllocateAndGetTable(0LL, off_1C01B4020, 28LL, &v19, 16, &v18, 48032, 0LL, 0, 0LL, 0, &v17, 0) >= 0 )
  {
    v1 = MEMORY[0xFFFFF78000000014];
    v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C01C2EB8);
    v3 = v17;
    v4 = 0;
    for ( i = v2; v4 < v3; ++v4 )
    {
      v8 = 48032LL * v4;
      if ( v1 / 10000 - *(_QWORD *)(v8 + v18 + 8) / 10000LL <= 2592000000LL )
      {
        v16 = *(_OWORD *)(v19 + 16LL * v4);
        v9 = IppAddNetworkTableEntry(&v16, -1);
        if ( !v9 )
        {
          KeReleaseSpinLock(&qword_1C01C2EB8, i);
          return NsiFreeTable(v19, v18, 0LL, 0LL);
        }
        v10 = v18;
        if ( *(_DWORD *)(v8 + v18) > 0x3E8u )
        {
          *(_DWORD *)(v8 + v18) = 1000;
          v10 = v18;
        }
        if ( *(_DWORD *)(v8 + v10) )
        {
          do
          {
            if ( !IppCreateRttRowInLocationTable(
                    (__int64)v9,
                    (__int128 *)(v8 + 48LL * v0 + v10 + 16),
                    (__int128 *)(v8 + 48LL * v0 + v10 + 32),
                    *(_DWORD *)(v8 + 48LL * v0 + v10 + 48),
                    (_QWORD *)(v8 + 48LL * v0 + v10 + 56)) )
              break;
            v10 = v18;
            ++v0;
          }
          while ( v0 < *(_DWORD *)(v8 + v18) );
        }
        *((_DWORD *)v9 + 16) = v0;
        v0 = 0;
        *((_OWORD *)v9 + 5) = *(_OWORD *)(v8 + v18 + 48016);
        v3 = v17;
      }
    }
    KeReleaseSpinLock(&qword_1C01C2EB8, i);
    v6 = 0;
    if ( v17 )
    {
      v11 = (__int64)((unsigned __int128)(v1 * (__int128)0x346DC5D63886594BLL) >> 64) >> 11;
      v12 = (v11 >> 63) + v11;
      do
      {
        v13 = v18 + 48032LL * v6;
        if ( (__int64)(v12 - *(_QWORD *)(v13 + 8) / 10000LL) <= 2592000000LL )
        {
          v15 = *(_QWORD *)(v13 + 48024);
          if ( !v15 || (__int64)(v12 - v15 / 10000) <= 2592000000LL )
            goto LABEL_23;
          v14 = 2LL;
          *(_QWORD *)(v13 + 48024) = 0LL;
          *(_WORD *)(v13 + 48016) = -1;
        }
        else
        {
          v14 = 3LL;
        }
        NsiSetAllParameters(0LL, v14, off_1C01B4020);
LABEL_23:
        ++v6;
      }
      while ( v6 < v17 );
    }
  }
  return NsiFreeTable(v19, v18, 0LL, 0LL);
}
