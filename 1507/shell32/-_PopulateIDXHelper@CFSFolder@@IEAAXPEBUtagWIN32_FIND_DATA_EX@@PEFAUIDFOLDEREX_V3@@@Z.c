/*
 * XREFs of ?_PopulateIDXHelper@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@PEFAUIDFOLDEREX_V3@@@Z @ 0x1804058E4
 * Callers:
 *     ?_PopulateIDXLatest@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V4@@@Z @ 0x180405998 (-_PopulateIDXLatest@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V4@@@Z.c)
 *     ?_PopulateIDXV3@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V3@@@Z @ 0x180405A74 (-_PopulateIDXV3@CFSFolder@@IEAAXPEBUtagWIN32_FIND_DATA_EX@@IPEBGIPEFAUIDFOLDEREX_V3@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CFSFolder::_PopulateIDXHelper(
        CFSFolder *this,
        const struct tagWIN32_FIND_DATA_EX *a2,
        struct IDFOLDEREX_V3 *a3)
{
  WORD FatDate[2]; // [rsp+20h] [rbp-18h] BYREF
  WORD FatTime[2]; // [rsp+24h] [rbp-14h] BYREF

  *((_DWORD *)a3 + 1) = -1091633148;
  *((_DWORD *)a3 + 7) = *((_DWORD *)a2 + 7);
  if ( FileTimeToDosDateTime((const FILETIME *)((char *)a2 + 4), FatDate, FatTime) )
  {
    *((_WORD *)a3 + 4) = FatDate[0];
    *((_WORD *)a3 + 5) = FatTime[0];
  }
  if ( FileTimeToDosDateTime((const FILETIME *)((char *)a2 + 12), FatDate, FatTime) )
  {
    *((_WORD *)a3 + 6) = FatDate[0];
    *((_WORD *)a3 + 7) = FatTime[0];
  }
  *(_QWORD *)((char *)a3 + 20) = *((_QWORD *)a2 + 74);
  *((_DWORD *)a3 + 8) = *((_DWORD *)a2 + 9);
}
