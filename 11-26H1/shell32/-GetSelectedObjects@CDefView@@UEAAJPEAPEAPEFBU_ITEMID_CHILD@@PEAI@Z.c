/*
 * XREFs of ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z @ 0x1801990B0
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z @ 0x180199030 (-SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z.c)
 * Callees:
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z @ 0x180199360 (-_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV-$CDPARelease@UIChildId.c)
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ @ 0x18022CBB8 (-Destroy@-$CDPA_Base@UIChildId@@V-$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::GetSelectedObjects(CDefView *this, const struct _ITEMID_CHILD ***a2, unsigned int *a3)
{
  int v3; // r14d
  __int64 v6; // rcx
  __int64 v7; // r10
  int ChildIdArrayFromItemArray; // ebx
  int v9; // ecx
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF

  v3 = (int)a3;
  *a2 = 0LL;
  *a3 = 0;
  v6 = 0LL;
  v11 = 0LL;
  v7 = *((_QWORD *)this + 159);
  if ( v7 )
  {
    ChildIdArrayFromItemArray = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, __int64 *))(*(_QWORD *)v7 + 240LL))(
                                  v7,
                                  1LL,
                                  1LL,
                                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                  &v11);
    if ( ChildIdArrayFromItemArray < 0 )
    {
      if ( ChildIdArrayFromItemArray == -2147023728 )
        ChildIdArrayFromItemArray = 0;
    }
    else
    {
      CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((char *)this + 1384);
      ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(v9, v11, (int)this + 1384, v3, (__int64)a2);
    }
    v6 = v11;
  }
  else
  {
    ChildIdArrayFromItemArray = -2147467259;
  }
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return (unsigned int)ChildIdArrayFromItemArray;
}
