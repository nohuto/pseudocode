/*
 * XREFs of MiGetSingleHugeRangeToZero
 * Callers:
 *     MiGetBackgroundHugePageToZero
 * Callees:
 *     MiBeginPageAccessor
 *     MiInitializePageColorBase
 *     MiLockHugePfnInternal
 */

unsigned __int64 __fastcall MiGetSingleHugeRangeToZero(unsigned __int64 a1, __int64 a2, volatile signed __int32 *a3)
{
  __int16 *v3; // rax
  __int16 v6; // cx
  __int128 v7; // rax
  int v8; // r13d
  unsigned int v9; // eax
  unsigned int v10; // edi
  unsigned int v11; // r15d
  unsigned __int64 v12; // r8
  int v14; // r12d
  __int64 v15; // rdx
  unsigned __int64 v16; // rbx
  __int64 *v17; // rsi
  __int64 v18; // rdx
  int v19; // [rsp+20h] [rbp-58h]
  __int128 v20; // [rsp+28h] [rbp-50h] BYREF
  __int16 v22; // [rsp+88h] [rbp+10h]
  unsigned int v24; // [rsp+98h] [rbp+20h]

  v3 = *(__int16 **)(a2 + 13896);
  v6 = *v3;
  v7 = (a2 - *((_QWORD *)v3 + 2)) * (__int128)0x4A7904A7904A7905LL;
  v20 = 0LL;
  v22 = v6;
  MiInitializePageColorBase(0LL, 0, (*((__int64 *)&v7 + 1) >> 14) + (*((_QWORD *)&v7 + 1) >> 63) + 1, (__int64)&v20);
  v8 = 0;
  v19 = dword_140E2DB40[0];
  v9 = DWORD2(v20) & 0xFFFFFF00;
  v24 = DWORD2(v20) & 0xFFFFFF00;
  v10 = (unsigned __int8)_InterlockedExchangeAdd(a3, 1u) | v9;
  v11 = 0;
  v12 = *(_QWORD *)(*(_QWORD *)(a2 + 13896) + 17040LL)
      + 8
      * ((unsigned int)dword_140E2DB40[0]
       + (unsigned __int64)(unsigned int)(2
                                        * dword_140E2DB40[0]
                                        * (((int)a2 - *(_DWORD *)(*(_QWORD *)(a2 + 13896) + 16LL))
                                         / 56320)));
  *(_QWORD *)&v20 = v12;
  while ( v11 < 2 )
  {
    v14 = 0;
    do
    {
      v15 = (unsigned __int8)v10 % (unsigned int)dword_140E2DB40[HIWORD(v10) & 3];
      v16 = (*(_QWORD *)(v12 + 8 * v15) >> 15) & 0x3FFFFFLL;
      if ( ((*(_QWORD *)(v12 + 8 * v15) >> 15) & 0x3FFFFF) == 0 )
      {
        goto LABEL_6;
      }
      if ( _bittest64((const signed __int64 *)qword_140E2EFB8, v16) )
      {
        v17 = (__int64 *)(qword_140E2EFC0 + 8 * v16);
        if ( !v11
          && ((*(int *)(qword_140E2EFC8
                      + 4 * (((unsigned __int64)(unsigned int)((__int64)(8 * v16) >> 3) >> 5) & 0x1FFFF)) >> (((__int64)(8 * v16) >> 3) & 0x1F)) & 1) != 0 )
        {
          v8 = 1;
LABEL_6:
          v10 = v24 | (unsigned __int8)_InterlockedExchangeAdd(a3, 1u);
          ++v14;
          goto LABEL_7;
        }
        MiLockHugePfnInternal(qword_140E2EFC0 + 8 * v16, 0);
        v18 = *v17;
        if ( (((unsigned __int64)*v17 >> 4) & 0x7FF) == v22 && (v18 & 7) == 2 )
        {
          if ( (v18 & 0x800000000000000LL) == 0 && (unsigned int)MiBeginPageAccessor(a1, 0, (__int64)v17, 1) )
          {
            _InterlockedAnd(
              (volatile signed __int32 *)(qword_140E2EFC8
                                        + 4LL * (((unsigned int)(((__int64)v17 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
              ~(1 << (((__int64)v17 - qword_140E2EFC0) >> 3)));
            return v16;
          }
          _InterlockedAnd(
            (volatile signed __int32 *)(qword_140E2EFC8
                                      + 4LL * (((unsigned int)(((__int64)v17 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
            ~(1 << (((__int64)v17 - qword_140E2EFC0) >> 3)));
          goto LABEL_6;
        }
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)(((__int64)v17 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << (((__int64)v17 - qword_140E2EFC0) >> 3)));
      }
LABEL_7:
      v12 = v20;
    }
    while ( v14 != v19 );
    if ( !v8 )
    {
      return 0LL;
    }
    ++v11;
  }
  return 0LL;
}
