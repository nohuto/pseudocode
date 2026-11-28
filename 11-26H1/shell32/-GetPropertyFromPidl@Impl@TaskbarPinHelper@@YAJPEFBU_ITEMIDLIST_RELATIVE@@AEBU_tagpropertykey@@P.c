/*
 * XREFs of ?GetPropertyFromPidl@Impl@TaskbarPinHelper@@YAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801EE380
 * Callers:
 *     ?InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedListModifyFlags@@@Z @ 0x180245EDC (-InternalModify@CPinnedList@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@0W4PINNEDLISTMODIFYCALLER@@W4PinnedL.c)
 * Callees:
 *     ?Detach@PropVariant@wil@@QEAA?AUtagPROPVARIANT@@XZ @ 0x18019B764 (-Detach@PropVariant@wil@@QEAA-AUtagPROPVARIANT@@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1804C4E18 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPITEM@@$0FDFAFAEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 */

__int64 __fastcall TaskbarPinHelper::Impl::GetPropertyFromPidl(
        TaskbarPinHelper::Impl *this,
        const struct _ITEMIDLIST_RELATIVE *a2,
        const struct _tagpropertykey *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // edi
  __int64 v7; // r8
  struct tagPROPVARIANT v9; // [rsp+20h] [rbp-58h] BYREF
  PROPVARIANT pvar; // [rsp+38h] [rbp-40h] BYREF

  a3->fmtid = 0LL;
  v5 = 0;
  *(_QWORD *)&a3->pid = 0LL;
  while ( v5 < 100 && *(_WORD *)this )
  {
    pvar.vt = 0;
    if ( (int)CItemIDFactory<APPITEM,1397772353>::GetPropertyFromIDList(this, a2, &pvar, a4) >= 0 )
    {
      *(struct tagPROPVARIANT *)&a3->fmtid.Data1 = *wil::PropVariant::Detach((wil::PropVariant *)&pvar, &v9, v7);
      PropVariantClear(&pvar);
      return 0LL;
    }
    PropVariantClear(&pvar);
    ++v5;
    this = (TaskbarPinHelper::Impl *)((char *)this + *(unsigned __int16 *)this);
  }
  return 2147647531LL;
}
