/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x180462210
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x180230244 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x180057A78 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180083B20 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180083DE8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z @ 0x180462360 (-_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z.c)
 */

void __fastcall CACLHistory::_AddAlternateDataItem(HDSA *this, const unsigned __int16 *a2, WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rcx
  unsigned __int64 v14; // rdx
  __int128 pitem; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v16[2]; // [rsp+40h] [rbp-20h] BYREF

  pitem = 0LL;
  *(_OWORD *)v16 = 0LL;
  DWORD2(pitem) = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = DWORD2(pitem);
  LODWORD(v16[1]) = v8;
  if ( a4 )
  {
    if ( SDWORD2(pitem) > 2 && (v9 = DWORD2(pitem) - 2, a2[v9] == 47) && (v9 = DWORD2(pitem) - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(DWORD2(pitem) - 2);
      DWORD2(pitem) -= 2;
      LODWORD(v16[1]) = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v9, v10, a2, (int)v10, 1LL, &pitem) < 0
    || (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, 0LL, SLODWORD(v16[1]), 1LL, v16) < 0 )
  {
    CACLHistory::_FreeAlternateDataItem(&pitem, 0LL);
  }
  else
  {
    v13 = v16[0];
    v14 = LODWORD(v16[1]) + 1;
    if ( a4 )
    {
      StringCchCopyW(v16[0], v14, L"//");
      v14 = LODWORD(v16[1]) - 1;
      v13 = v16[0] + 2;
    }
    StringCchCopyW(v13, v14, a3);
    DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem);
  }
}
