/*
 * XREFs of MiAddPostHibernateZeroPagesToBitmap
 * Callers:
 *     MiRecordPostHibernateZeroPages
 * Callees:
 *     MiGetPagePrivilege
 *     MiGetPfnPageSizeIndex
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiIsPageInHugePfn
 *     MiIsPfn
 *     MiIsPfnFileOnly
 *     MiIsPfnOnSlabStandbyList
 *     MiTryLockHugePfnAtDpc
 *     MiTryLockPageAtDpc
 *     MiUnlockHugePfnAtDpcUnordered
 *     RtlSetBitsEx
 */

__int64 __fastcall MiAddPostHibernateZeroPagesToBitmap(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  int v3; // r15d
  __int64 v4; // rcx
  unsigned __int64 v5; // rbx
  unsigned __int64 v6; // r12
  __int64 v7; // r13
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r14
  _QWORD *v10; // rsi
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  __int64 v13; // rdi
  unsigned __int64 v14; // rsi
  __int64 v15; // rcx
  int PfnPageSizeIndex; // eax
  char v17; // al
  __int64 v18; // rdx
  unsigned int v19; // r8d
  unsigned int v20; // r8d
  _OWORD v22[5]; // [rsp+20h] [rbp-58h]

  v3 = 0;
  v22[0] = 0LL;
  v4 = 0LL;
  v5 = a2;
  do
  {
    *((_QWORD *)v22 + v4) = &qword_140E2F0C8[4 * v4];
    ++v4;
  }
  while ( v4 != 2 );
  v6 = a2 + a3;
  v7 = 0LL;
  if ( a2 < a2 + a3 )
  {
    do
    {
      if ( v5 > qword_140E2DB60 )
      {
        return v7;
      }
      v8 = -1LL;
      if ( (unsigned int)MiIsPageInHugePfn(v5) )
      {
        v9 = 0x40000LL;
        v10 = (_QWORD *)(qword_140E2EFC0 + 8 * ((v5 >> 18) & 0x3FFFFF));
        if ( (unsigned int)MiTryLockHugePfnAtDpc((__int64)v10) )
        {
          if ( (*v10 & 7uLL) - 1 <= 1 && (*v10 & 0x800000000000000LL) == 0 )
          {
            v8 = (v5 >> 18) & 0x3FFFFF;
          }
          MiUnlockHugePfnAtDpcUnordered((__int64)v10);
          v12 = *((_QWORD *)&v22[0] + 1);
          goto LABEL_42;
        }
      }
      else
      {
        v9 = 1LL;
        if ( MiIsPfn(v5) )
        {
          v13 = 48 * v5;
          v14 = 48 * v5 - 0x220000000000LL;
          if ( MiTryLockPageAtDpc(v14) )
          {
            if ( !MiIsPfnFileOnly(v15) )
            {
              if ( (*(_QWORD *)(v13 - 0x21FFFFFFFFD8LL) & 0x10000000000LL) == 0 )
              {
                goto LABEL_18;
              }
              PfnPageSizeIndex = MiGetPfnPageSizeIndex(v14);
              if ( PfnPageSizeIndex != 3 )
              {
                v9 = MiPageSizes[PfnPageSizeIndex];
LABEL_18:
                if ( !(unsigned __int16)*(_DWORD *)(v13 - 0x21FFFFFFFFE0LL) )
                {
                  v17 = *(_BYTE *)(v13 - 0x21FFFFFFFFDELL) & 7;
                  switch ( v17 )
                  {
                    case 0:
                      goto LABEL_22;
                    case 1:
                      if ( (*(_BYTE *)(v13 - 0x21FFFFFFFFDELL) & 8) == 0 )
                      {
LABEL_22:
                        v8 = v5;
                      }
                      break;
                    case 2:
                      if ( (unsigned int)MiGetPfnSlabType(v14) != 9 && MiIsPfnOnSlabStandbyList(v14) )
                      {
                        v3 = 1;
                      }
                      if ( !(unsigned int)MiGetPagePrivilege(v14, 1, 0LL) )
                      {
                        v20 = MiIsPfnFileOnly(v14)
                           || (*(_DWORD *)(v13 + v18) & 0x8000000) != 0
                           && (v14 < 0xFFFFDE0000000000uLL
                            || v14 >= 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
                            || MiIsDecayPfn(
                                 v13 / 48,
                                 (__int64)((unsigned __int128)(v13 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
                            || (v19 & 0x70000) != 0x60000 && (unsigned int)MiGetPfnSlabType(v14) == 9)
                            ? 5
                            : HIBYTE(v19) & 7;
                        if ( !v3
                          && v20 < *(unsigned __int8 *)(*((_QWORD *)qword_140E2EF88
                                                        + ((*(_QWORD *)(v13 - 0x21FFFFFFFFD8LL) >> 43) & 0x3FFLL))
                                                      + 16484LL) )
                        {
                          v8 = v5;
                        }
                      }
                      v3 = 0;
                      break;
                  }
                }
                _InterlockedAnd64((volatile signed __int64 *)(v13 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
                v12 = *(_QWORD *)&v22[0];
                v11 = v9;
LABEL_42:
                if ( !(v5 % v9) && v6 - v5 >= v9 && v8 != -1LL )
                {
                  RtlSetBitsEx(v12, v8, v11);
                  v7 += v9;
                }
                goto LABEL_46;
              }
            }
            _InterlockedAnd64((volatile signed __int64 *)(v13 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
          }
        }
      }
LABEL_46:
      v5 += v9 - ((v9 - 1) & (v9 + v5));
    }
    while ( v5 < v6 );
  }
  return v7;
}
