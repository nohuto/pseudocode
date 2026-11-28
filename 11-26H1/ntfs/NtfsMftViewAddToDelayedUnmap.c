/*
 * XREFs of NtfsMftViewAddToDelayedUnmap @ 0x140021020
 * Callers:
 *     NtfsDeleteFcb @ 0x14017F4B0 (NtfsDeleteFcb.c)
 *     NtfsDereferenceMftView @ 0x1402008D0 (NtfsDereferenceMftView.c)
 * Callees:
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 */

void __fastcall NtfsMftViewAddToDelayedUnmap(__int64 a1, _DWORD *a2)
{
  unsigned int v2; // r14d
  __int64 v3; // rbx
  unsigned int v6; // ebp
  unsigned int i; // edi
  __int64 v8; // rdx
  __int64 v9; // r10
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned int v15; // r11d
  __int64 v16; // rax
  unsigned int v17; // r8d
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rsi
  __int64 v22; // rcx
  __int64 v23; // rax
  void *v24; // rdx
  _QWORD v25[8]; // [rsp+20h] [rbp-78h] BYREF

  v2 = 0;
  v3 = a1 + 7400;
  v6 = 0;
  if ( (unsigned int)(*(_DWORD *)(a1 + 7752) + 1) % *(_DWORD *)(a1 + 7744) == *(_DWORD *)(a1 + 7748) )
  {
    for ( i = 0; i < 8; ++i )
    {
      v8 = *(unsigned int *)(v3 + 348);
      if ( (_DWORD)v8 == *(_DWORD *)(v3 + 352) )
        break;
      v9 = *(unsigned int *)(v3 + 4 * v8 + 88);
      v10 = *(_DWORD *)(v3 + 68);
      v11 = *(_DWORD *)(v3 + 64);
      *(_DWORD *)(v3 + 348) = (unsigned int)(v8 + 1) % *(_DWORD *)(v3 + 344);
      v12 = v11 * v10;
      v13 = (unsigned int)v9 / v12;
      v14 = (unsigned int)v9 % v12;
      v15 = v13;
      v16 = (unsigned int)v14 / v10;
      v17 = (unsigned int)v14 / v10;
      if ( v17 < v11 && v15 < *(_DWORD *)(v3 + 56) && v17 != -1 && v15 != -1 )
      {
        v21 = *(_QWORD *)(v3 + 80) + 16LL * v15;
        if ( v21 )
        {
          v22 = *(_QWORD *)(v21 + 8);
          if ( v22 )
          {
            if ( !*(_WORD *)(v22 + 2 * v16) )
            {
              v23 = v6++;
              v25[v23] = v9 << *(_BYTE *)(a1 + 492);
              if ( !*(_WORD *)v21 )
              {
                v24 = *(void **)(v21 + 8);
                if ( v24 )
                {
                  ExFreeToLookasideListEx(&NtfsMftViewReferenceLookasideList, v24);
                  *(_QWORD *)(v21 + 8) = 0LL;
                }
              }
            }
          }
        }
      }
    }
  }
  v18 = *(unsigned int *)(v3 + 352);
  if ( (unsigned int)(v18 + 1) % *(_DWORD *)(v3 + 344) != *(_DWORD *)(v3 + 348) )
  {
    *(_DWORD *)(v3 + 4 * v18 + 88) = *a2;
    *(_DWORD *)(v3 + 352) = (unsigned int)(*(_DWORD *)(v3 + 352) + 1) % *(_DWORD *)(v3 + 344);
  }
  ExReleaseFastMutex((PFAST_MUTEX)v3);
  if ( v6 )
  {
    do
    {
      v19 = *(_QWORD *)(a1 + 48);
      if ( v19 )
      {
        v20 = *(_QWORD *)(v19 + 280);
        if ( v20 )
          CcUnmapFileOffsetFromSystemCache(v20, &v25[v2], 0x40000LL, 0LL);
      }
      ++v2;
    }
    while ( v2 < v6 );
  }
}
