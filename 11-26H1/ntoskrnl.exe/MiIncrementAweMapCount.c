/*
 * XREFs of MiIncrementAweMapCount
 * Callers:
 *     MiReferenceIncomingPhysicalPages
 * Callees:
 *     MiResolveAwePageConflict
 *     MiValidateAndLockAweMapCountPage
 */

__int64 __fastcall MiIncrementAweMapCount(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int8 a3,
        unsigned int a4,
        __int64 a5)
{
  __int64 v9; // rbx
  __int64 result; // rax
  __int64 v11; // r8
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF

  v12 = 0LL;
  while ( 1 )
  {
    if ( !(unsigned int)MiValidateAndLockAweMapCountPage(a1, a2, 1, (__int64)&v12) )
    {
      return 3221225496LL;
    }
    if ( !DWORD2(v12) )
    {
      v11 = v12;
      if ( a4 == 1 && ((*(_QWORD *)v12 >> 17) & 0x3FFFFFuLL) < 7 )
      {
        *(_QWORD *)v12 = ((*(_QWORD *)v12 & 0xFFFFFFFFFFFE0000uLL) + 0x20000) ^ (*(_QWORD *)v12 ^ ((*(_QWORD *)v12 & 0xFFFFFFFFFFFE0000uLL)
                                                                                                 + 0x20000)) & 0xFFFFFF800001FFFFuLL;
        _InterlockedAnd(
          (volatile signed __int32 *)(qword_140E2EFC8
                                    + 4LL * (((unsigned int)((v11 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
          ~(1 << ((v11 - qword_140E2EFC0) >> 3)));
        return 0LL;
      }
      _InterlockedAnd(
        (volatile signed __int32 *)(qword_140E2EFC8
                                  + 4LL * (((unsigned int)(((__int64)v12 - qword_140E2EFC0) >> 3) >> 5) & 0x1FFFF)),
        ~(1 << (((__int64)v12 - qword_140E2EFC0) >> 3)));
      return 3221225496LL;
    }
    v9 = v12;
    if ( (*(_QWORD *)(v12 + 24) & 0x4000000000000000LL) != 0 && (*(_DWORD *)(a1 + 8) & 1) != 0 )
    {
      goto LABEL_13;
    }
    if ( (*(_BYTE *)(v12 + 34) & 0x20) == 0 && ((*(_DWORD *)(v12 + 32) >> 22) & 3) == a4 )
    {
      break;
    }
    result = MiResolveAwePageConflict(a1, v12, a4, a3);
    if ( (int)result >= 0 )
    {
      break;
    }
    if ( (_DWORD)result != -1073741267 )
    {
      return result;
    }
  }
  if ( (*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFuLL) > 1 && (*(_DWORD *)(a1 + 8) & 1) != 0
    || (*(_QWORD *)(v9 + 24) & 0x3FFFFFFFFFFFFFFFLL) == 0x3FFFFFFFFFFFFFFFLL )
  {
LABEL_13:
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    return 3221225496LL;
  }
  *(_QWORD *)(v9 + 8) = a5;
  *(_QWORD *)(v9 + 24) = (*(_QWORD *)(v9 + 24) + 1LL) ^ (*(_QWORD *)(v9 + 24) ^ (*(_QWORD *)(v9 + 24) + 1LL)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v9 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return 0LL;
}
