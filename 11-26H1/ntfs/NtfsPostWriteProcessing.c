/*
 * XREFs of NtfsPostWriteProcessing @ 0x14000EC90
 * Callers:
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     NtfsUpdateScbFromFileObject @ 0x14012A1C0 (NtfsUpdateScbFromFileObject.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 */

__int64 __fastcall NtfsPostWriteProcessing(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _BYTE *a7,
        char a8)
{
  __int64 result; // rax
  __int64 v12; // rsi
  char v13; // al
  __int64 v14; // r13
  __int64 v15; // r14
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rax
  __int64 v20; // r8
  signed __int64 v21; // r8
  signed __int64 v22; // r10
  __int64 v23; // r8
  signed __int64 v24; // r8
  signed __int64 v25; // rdx
  signed __int64 v26; // r10
  int v27; // r9d
  __int64 v28; // rax
  __int128 v29; // [rsp+38h] [rbp-60h] BYREF
  __int64 v30; // [rsp+48h] [rbp-50h]

  result = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v12 = *(_QWORD *)(a3 + 184);
  if ( *(int *)(a3 + 48) >= 0 )
  {
    if ( (a7[1] & 1) == 0 )
      result = NtfsUpdateFileTimestampsForModification(
                 *(_QWORD *)(v12 + 48),
                 *(_QWORD *)(a4 + 184),
                 *(_QWORD *)(*(_QWORD *)(v12 + 48) + 32LL));
    if ( a8 )
    {
      if ( (*(_DWORD *)(a1 + 12) & 0x800) != 0 )
      {
LABEL_10:
        v14 = a5;
        v15 = a6;
        goto LABEL_11;
      }
      v13 = a7[1];
      if ( v13 >= 0 )
      {
LABEL_8:
        if ( (*(_DWORD *)(a4 + 200) & 4) == 0 )
          _InterlockedOr((volatile signed __int32 *)(a4 + 200), 4u);
        goto LABEL_10;
      }
      if ( (v13 & 8) != 0 )
      {
        if ( (*(_DWORD *)(a4 + 200) & 0x2000) != 0 )
          goto LABEL_8;
      }
      else
      {
        NtfsAcquireExclusiveScbEx(a1, a4, 0LL, a4);
        a7[1] |= 8u;
        if ( (*(_DWORD *)(a4 + 200) & 0x2000) != 0 )
          goto LABEL_8;
      }
      NtfsUpdateScbFromFileObject(*(_QWORD *)(v12 + 48), a4, 0LL);
      v29 = *(_OWORD *)(a4 + 24);
      v30 = *(_QWORD *)(a4 + 40);
      v15 = a6;
      if ( (*a2 & 2) == 0 )
      {
        v28 = *((_QWORD *)&v29 + 1);
        if ( a6 > *(_QWORD *)(a4 + 32) )
          v28 = a6;
        *((_QWORD *)&v29 + 1) = v28;
      }
      v14 = a5;
      v30 = a5;
      LOBYTE(v27) = 1;
      NtfsWriteFileSizes(a1, a4, (unsigned int)&v29, v27, 1, 1);
      if ( (*(_DWORD *)(a4 + 200) & 4) != 0 )
        _InterlockedAnd((volatile signed __int32 *)(a4 + 200), 0xFFFFFFFB);
LABEL_11:
      FsRtlAcquireHeaderMutex(a4 + 120, a4 + 160);
      if ( (*a2 & 2) != 0 || v15 <= *(_QWORD *)(a4 + 32) )
      {
LABEL_18:
        v17 = *(_QWORD *)(a4 + 32);
        if ( v14 <= v17 )
        {
          if ( v14 <= *(_QWORD *)(a4 + 40) )
            goto LABEL_22;
          if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
            goto LABEL_21;
          v24 = *(_QWORD *)(a4 + 464);
          if ( v24 >= v14 )
          {
            if ( *(_QWORD *)(a4 + 40) <= v14 )
            {
LABEL_21:
              *(_QWORD *)(a4 + 40) = v14;
              goto LABEL_22;
            }
            if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v14 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v25 = (v14 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v25 < v24 )
                *(_QWORD *)(a4 + 464) = v25;
              goto LABEL_21;
            }
          }
          *(_QWORD *)(a4 + 464) = v14;
          goto LABEL_21;
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x200) != 0 )
          v17 = *(_QWORD *)(a4 + 32);
        v20 = v17;
        if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
          goto LABEL_29;
        v22 = *(_QWORD *)(a4 + 464);
        if ( v22 >= v17 )
        {
          if ( *(_QWORD *)(a4 + 40) <= v17 )
            goto LABEL_29;
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
          {
            if ( (__int64)((v17 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v22 )
            {
              v23 = *(_QWORD *)(a4 + 32);
              *(_QWORD *)(a4 + 464) = (v23 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              *(_QWORD *)(a4 + 40) = v23;
LABEL_22:
              v29 = *(_OWORD *)(a4 + 24);
              v30 = *(_QWORD *)(a4 + 40);
              v18 = *(_QWORD *)(v12 + 48);
              v19 = *(_QWORD *)(v18 + 40);
              if ( v19 && *(_QWORD *)(v19 + 8) && (*a7 & 2) != 0 )
                NtfsSetBothCacheSizes(a1, v18, &v29, a4);
              return FsRtlReleaseHeaderMutex(a4 + 120, a4 + 160);
            }
LABEL_29:
            *(_QWORD *)(a4 + 40) = v20;
            goto LABEL_22;
          }
        }
        v20 = *(_QWORD *)(a4 + 32);
        *(_QWORD *)(a4 + 464) = v20;
        goto LABEL_29;
      }
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 )
        goto LABEL_17;
      v16 = *(_QWORD *)(a4 + 464);
      if ( v15 < v16 )
        v16 = v15;
      if ( v16 <= *(_QWORD *)(a4 + 40) )
      {
LABEL_17:
        *(_QWORD *)(a4 + 32) = v15;
        goto LABEL_18;
      }
      if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
      {
        v21 = *(_QWORD *)(a4 + 464);
        if ( v21 < v16 )
          goto LABEL_49;
        if ( *(_QWORD *)(a4 + 40) <= v16 )
          goto LABEL_50;
        if ( !*(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
LABEL_49:
          *(_QWORD *)(a4 + 464) = v16;
          goto LABEL_50;
        }
        if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          *(_QWORD *)(a4 + 40) = 0x7FFFFFFFFFFFFFFFLL;
          goto LABEL_17;
        }
        v26 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
        if ( v26 < v21 )
        {
          *(_QWORD *)(a4 + 464) = v26;
          *(_QWORD *)(a4 + 40) = v16;
          goto LABEL_17;
        }
      }
LABEL_50:
      *(_QWORD *)(a4 + 40) = v16;
      goto LABEL_17;
    }
  }
  return result;
}
