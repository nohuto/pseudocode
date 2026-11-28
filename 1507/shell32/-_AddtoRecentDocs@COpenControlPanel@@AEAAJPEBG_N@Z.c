/*
 * XREFs of ?_AddtoRecentDocs@COpenControlPanel@@AEAAJPEBG_N@Z @ 0x1802A37E4
 * Callers:
 *     ?Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z @ 0x180125B10 (-Open@COpenControlPanel@@UEAAJPEBG0PEAUIUnknown@@@Z.c)
 * Callees:
 *     SHParseDisplayName @ 0x180049230 (SHParseDisplayName.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z @ 0x1800B7818 (-_ILCombineAndFree@@YAJPEAU_ITEMIDLIST_RELATIVE@@0PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CPL_AddToRecentDocsByPath@@YAXPEBG@Z @ 0x1802A2428 (-CPL_AddToRecentDocsByPath@@YAXPEBG@Z.c)
 *     ?CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802A2488 (-CPL_AddToRecentDocsByPidl@@YAXPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall COpenControlPanel::_AddtoRecentDocs(COpenControlPanel *this, const unsigned __int16 *a2, char a3)
{
  int v5; // esi
  unsigned __int64 v6; // r9
  wchar_t *v7; // rax
  SFGAOF *psfgaoOut; // [rsp+20h] [rbp-50h]
  wchar_t *Str; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  void *ppv; // [rsp+50h] [rbp-20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v13; // [rsp+58h] [rbp-18h] BYREF

  v5 = 0;
  if ( !a2 || !*a2 || a3 )
  {
    CPL_AddToRecentDocsByPath((const unsigned __int16 *)this + 82);
    return (unsigned int)v5;
  }
  Str = 0LL;
  v6 = -1LL;
  do
    ++v6;
  while ( a2[v6] );
  v5 = _AllocStringWorker<CTCoAllocPolicy>((__int64)this, (__int64)a2, a2, v6, (__int64)psfgaoOut, (char **)&Str);
  if ( v5 >= 0 )
  {
    v7 = wcschr(Str, 0x3Fu);
    if ( v7 )
    {
      if ( *v7 == *a2 )
      {
        CPL_AddToRecentDocsByPath((const unsigned __int16 *)this + 82);
LABEL_18:
        CoTaskMemFree(Str);
        return (unsigned int)v5;
      }
      *v7 = 0;
    }
    ppidl = 0LL;
    v5 = SHParseDisplayName((PCWSTR)this + 82, 0LL, &ppidl, 0, 0LL);
    if ( v5 >= 0 )
    {
      v5 = SHBindToObject(0LL, ppidl, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, wchar_t *, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)ppv + 24LL))(
               ppv,
               0LL,
               0LL,
               Str,
               0LL,
               &v13,
               0LL);
        if ( v5 >= 0 )
        {
          v5 = _ILCombineAndFree((struct _ITEMIDLIST_RELATIVE *)ppidl, v13, (struct _ITEMIDLIST_RELATIVE **)&ppidl);
          if ( v5 >= 0 )
            CPL_AddToRecentDocsByPidl((const struct _ITEMIDLIST_ABSOLUTE *)ppidl);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      CoTaskMemFree(ppidl);
    }
    goto LABEL_18;
  }
  return (unsigned int)v5;
}
