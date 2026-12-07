/*
 * XREFs of ?_AddTryHarderItemsFromView@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callers:
 *     ?OnGetTryHarderArray@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?_AddTryHarderCustom@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForAllLibraries@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForCurrentLibrary@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderForHomeGroup@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderInternetSearch@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     ?_AddTryHarderItemForComputer@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 *     ?_AddTryHarderPinnedItems@CDefView@@AEAAJPEAUIObjectCollection@@PEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     FindIDListbyFilterFlags
 */

__int64 __fastcall CDefView::_AddTryHarderItemsFromView(CDefView *this, struct IObjectCollection *a2)
{
  int IDListbyFilterFlags; // ebx
  IUnknown *v5; // rcx
  __int64 v6; // r8
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v9; // [rsp+28h] [rbp-20h] BYREF

  IDListbyFilterFlags = 0;
  if ( (*((_DWORD *)this + 222) & 0x20000000) != 0 )
  {
    if ( *((_QWORD *)this + 79) )
    {
      v5 = (IUnknown *)*((_QWORD *)this + 102);
      v9 = 0LL;
      IDListbyFilterFlags = FindIDListbyFilterFlags(v5, (__int64)a2, 0LL, &v9);
      if ( IDListbyFilterFlags >= 0 )
      {
        pv = 0LL;
        IDListbyFilterFlags = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v9->lpVtbl[2].Release)(
                                v9,
                                0LL,
                                &pv);
        if ( IDListbyFilterFlags >= 0 )
        {
          IDListbyFilterFlags = CDefView::_AddTryHarderForCurrentLibrary(this, a2);
          if ( IDListbyFilterFlags >= 0 )
          {
            IDListbyFilterFlags = CDefView::_AddTryHarderForAllLibraries((struct _ITEMIDLIST_RELATIVE **)this, a2);
            if ( IDListbyFilterFlags >= 0 )
            {
              IDListbyFilterFlags = CDefView::_AddTryHarderForHomeGroup((struct _ITEMIDLIST_RELATIVE **)this, a2);
              if ( IDListbyFilterFlags >= 0 )
              {
                IDListbyFilterFlags = CDefView::_AddTryHarderItemForComputer(this, a2);
                if ( IDListbyFilterFlags >= 0 )
                {
                  IDListbyFilterFlags = CDefView::_AddTryHarderCustom(this, a2);
                  if ( IDListbyFilterFlags >= 0 )
                  {
                    IDListbyFilterFlags = CDefView::_AddTryHarderInternetSearch(
                                            (IUnknown **)this,
                                            a2,
                                            (const unsigned __int16 *)pv);
                    if ( IDListbyFilterFlags >= 0 )
                    {
                      IDListbyFilterFlags = CDefView::_AddTryHarderPinnedItems(this, a2, (const unsigned __int16 *)pv);
                      if ( IDListbyFilterFlags >= 0 )
                      {
                        IDListbyFilterFlags = CDefView::_AddTryHarderFullText(this, a2, v6);
                      }
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v9->lpVtbl->Release)(v9);
      }
    }
  }
  return (unsigned int)IDListbyFilterFlags;
}
