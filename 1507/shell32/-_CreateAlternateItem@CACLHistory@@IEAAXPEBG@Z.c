/*
 * XREFs of ?_CreateAlternateItem@CACLHistory@@IEAAXPEBG@Z @ 0x1801044D0
 * Callers:
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801048C0 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     DSA_GetItem @ 0x1800B91E0 (DSA_GetItem.c)
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x180104350 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CACLHistory::_CreateAlternateItem(CACLHistory *this, const unsigned __int16 *a2)
{
  struct _DSA *v4; // rax
  int v5; // r14d
  unsigned __int64 v6; // r9
  char **v7; // rdi
  const WCHAR *v8; // r8
  __int64 v9; // [rsp+20h] [rbp-40h]
  PCWSTR pitem; // [rsp+30h] [rbp-30h] BYREF
  int nChar[2]; // [rsp+38h] [rbp-28h]
  PCWSTR psz1; // [rsp+40h] [rbp-20h]
  int v13[2]; // [rsp+48h] [rbp-18h]

  if ( *(_DWORD *)a2 == 3080239 )
  {
    v7 = (char **)((char *)this + 32);
    v8 = a2 + 2;
    v6 = -1LL;
    do
      ++v6;
    while ( v8[v6] );
LABEL_9:
    _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, v8, v6, v9, v7);
    return;
  }
  v4 = (struct _DSA *)*((_QWORD *)this + 6);
  if ( v4 || (CACLHistory::_CreateAlternateData(this), (v4 = (struct _DSA *)*((_QWORD *)this + 6)) != 0LL) )
  {
    v5 = 0;
    if ( *(int *)v4 > 0 )
    {
      while ( 1 )
      {
        pitem = 0LL;
        *(_QWORD *)nChar = 0LL;
        psz1 = 0LL;
        *(_QWORD *)v13 = 0LL;
        if ( DSA_GetItem(v4, v5, &pitem) )
        {
          if ( !StrCmpNIW(pitem, a2, nChar[0]) && !StrCmpNIW(psz1, &a2[nChar[0]], v13[0]) )
            break;
        }
        v4 = (struct _DSA *)*((_QWORD *)this + 6);
        if ( ++v5 >= *(_DWORD *)v4 )
          return;
      }
      v7 = (char **)((char *)this + 32);
      v6 = -1LL;
      v8 = &a2[nChar[0]];
      do
        ++v6;
      while ( v8[v6] );
      goto LABEL_9;
    }
  }
}
