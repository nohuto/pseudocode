/*
 * XREFs of MiResetAccessBitPteWorker
 * Callers:
 *     MiResetAccessBitsVpabCallback
 * Callees:
 *     MiAcquirePrcbAgeTrimLists
 *     MiClearPteAccessed
 *     MiGetPfnSlabType
 *     MiGetVaAge
 *     MiIsDecayPfn
 *     MiLogPageAccess
 *     MiSetVaAgeListEx
 */

_DWORD *__fastcall MiResetAccessBitPteWorker(
        __int64 a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 a4,
        __int64 a5,
        char a6)
{
  __int64 v9; // r9
  char VaAge; // r10
  unsigned __int64 v11; // r11
  unsigned int v12; // r8d
  unsigned int v13; // r15d
  __int64 v14; // r14
  int v15; // ebp
  char v16; // al
  _DWORD *result; // rax
  unsigned int v18; // r9d
  unsigned int v19; // r9d
  ULONG_PTR *v20; // rax

  VaAge = MiGetVaAge(a1, a3);
  v12 = 1;
  if ( VaAge == 7
    && ((v18 = *(_DWORD *)(v9 + 32), (*(_QWORD *)(a4 + 40) & 0x20000000000000LL) == 0)
     && ((*(_DWORD *)(a4 + 32) & 0x8000000) == 0
      || a4 >= 0xFFFFDE0000000000uLL
      && a4 < 48 * qword_140E2DB60 - 0x21FFFFFFFFD0LL
      && !MiIsDecayPfn(
            (__int64)(a4 + 0x220000000000LL) / 48,
            (__int64)((unsigned __int128)((__int64)(a4 + 0x220000000000LL) * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 3)
      && ((v18 & 0x70000) == 0x60000 || (unsigned int)MiGetPfnSlabType(a4) != 9))
      ? (v19 = HIBYTE(v18) & 7)
      : (v19 = 5),
        (*(_DWORD *)(a1 + 184) & 0xF) == (_BYTE)v12
      ? (v20 = &MiSystemPartition)
      : (v20 = (ULONG_PTR *)*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174))),
        v19 < *((_DWORD *)v20 + 4540)) )
  {
    v13 = 0;
  }
  else
  {
    v13 = v12;
    if ( (unsigned __int8)(VaAge - v12) <= 5u )
    {
      MiSetVaAgeListEx(a1, v11, v12, 0, 0);
    }
  }
  v14 = 0LL;
  if ( (a6 & 4) != 0 )
  {
    v15 = 2;
  }
  else
  {
    v15 = 0;
    if ( *(_DWORD *)(a5 + 4) )
    {
      if ( !*(_QWORD *)(a5 + 8) )
      {
        MiAcquirePrcbAgeTrimLists(a1, (__int64 **)(a5 + 8));
      }
      v14 = *(_QWORD *)(a5 + 8);
    }
  }
  v16 = v15 | 1;
  if ( !*(_DWORD *)a5 )
  {
    v16 = v15;
  }
  result = (_DWORD *)MiClearPteAccessed(a1, a4, a2, v14, v16);
  if ( (_DWORD)result && v13 && !v15 && *(_DWORD *)a5 && !v14 )
  {
    return MiLogPageAccess(a1, a2);
  }
  return result;
}
