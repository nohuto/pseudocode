/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x180104608
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x180104350 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004F208 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18006C2B0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ?_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z @ 0x18012AE70 (-_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CACLHistory::_AddAlternateDataItem(HDSA *this, const unsigned __int16 *a2, WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  __int64 v11; // rdx
  void *v12; // rcx
  unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  void *pitem; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h]

  memset_0(&pitem, 0, 0x20uLL);
  v16 = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v18 = v8;
  if ( a4 )
  {
    v10 = v16;
    if ( v16 > 2 && a2[v16 - 2] == 47 && a2[v16 - 1] == 47 )
    {
      v10 = (unsigned int)(v16 - 2);
      v16 -= 2;
      v18 = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  else
  {
    v10 = (unsigned int)v16;
  }
  if ( (int)_AllocStringWorker<CTLocalAllocPolicy>((void *)v10, v9, a2, (int)v10, 1LL, &pitem) < 0
    || (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, 0LL, v18, 1LL, (void **)&v17) < 0 )
  {
    CACLHistory::_FreeAlternateDataItem(&pitem, 0LL);
  }
  else
  {
    v13 = v17;
    v14 = v18 + 1;
    if ( a4 )
    {
      StringCchCopyW((char *)v17, v14, (char *)L"//");
      v14 = v18 - 1;
      v13 = v17 + 2;
    }
    StringCchCopyW((char *)v13, v14, (char *)a3);
    DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem);
  }
}
