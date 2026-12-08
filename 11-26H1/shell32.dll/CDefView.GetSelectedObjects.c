/*
 * XREFs of ?GetSelectedObjects@CDefView@@UEAAJPEAPEAPEFBU_ITEMID_CHILD@@PEAI@Z
 * Callers:
 *     ?SetPoints@CDefView@@UEAAJPEAUIDataObject@@@Z
 * Callees:
 *     ?_GetChildIdArrayFromItemArray@CDefView@@AEAAJPEAUIObjectCollection@@PEAV?$CDPARelease@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@PEAIPEAPEAPEFBU_ITEMID_CHILD@@@Z
 *     ?Destroy@?$CDPA_Base@UIChildId@@V?$CTContainer_PolicyRelease@UIChildId@@@@@@QEAAHXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::GetSelectedObjects(CDefView *this, const struct _ITEMID_CHILD ***a2, unsigned int *a3)
{
  struct IObjectCollection *v6; // rcx
  __int64 v7; // r10
  int ChildIdArrayFromItemArray; // ebx
  __int64 v9; // rcx
  struct IObjectCollection *v11; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = 0LL;
  v11 = 0LL;
  v7 = *((_QWORD *)this + 159);
  if ( v7 )
  {
    ChildIdArrayFromItemArray = (*(__int64 (__fastcall **)(__int64, __int64, __int64, GUID *, struct IObjectCollection **))(*(_QWORD *)v7 + 240LL))(
                                  v7,
                                  1LL,
                                  1LL,
                                  &GUID_5632b1a4_e38a_400a_928a_d4cd63230295,
                                  &v11);
    if ( ChildIdArrayFromItemArray < 0 )
    {
      if ( ChildIdArrayFromItemArray == -2147023728 )
      {
        ChildIdArrayFromItemArray = 0;
      }
    }
    else
    {
      CDPA_Base<IChildId,CTContainer_PolicyRelease<IChildId>>::Destroy((struct _DPA **)this + 173);
      ChildIdArrayFromItemArray = CDefView::_GetChildIdArrayFromItemArray(v9, v11, (HDPA *)this + 173, a3, a2);
    }
    v6 = v11;
  }
  else
  {
    ChildIdArrayFromItemArray = -2147467259;
  }
  if ( v6 )
  {
    ((void (__fastcall *)(struct IObjectCollection *))v6->lpVtbl->Release)(v6);
  }
  return (unsigned int)ChildIdArrayFromItemArray;
}
