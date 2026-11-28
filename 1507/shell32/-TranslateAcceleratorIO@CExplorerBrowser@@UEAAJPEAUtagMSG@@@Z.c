/*
 * XREFs of ?TranslateAcceleratorIO@CExplorerBrowser@@UEAAJPEAUtagMSG@@@Z @ 0x1800F34E0
 * Callers:
 *     <none>
 * Callees:
 *     ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800820E0 (-TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?Release@CDefView@@UEAAKXZ @ 0x1800865F0 (-Release@CDefView@@UEAAKXZ.c)
 *     ?QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180086630 (-QueryInterface@CDefView@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800F30E0 (-TranslateAcceleratorVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x1800F3A50 (-BrowseObject@CExplorerBrowser@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CExplorerBrowser::TranslateAcceleratorIO(CExplorerBrowser *this, struct tagMSG *a2)
{
  CDefView *v2; // rbx
  CExplorerBrowser *v3; // r13
  CDefView *v4; // r15
  int v7; // esi
  HRESULT (__fastcall *v8)(CDefView *, const struct _GUID *, void **); // rbx
  HRESULT Interface; // eax
  __int64 (__fastcall *v10)(CDefView *, struct tagMSG *); // rsi
  int v11; // eax
  __int64 v12; // rbx
  __int64 (__fastcall *v13)(CDUIViewFrame *, struct tagMSG *); // rsi
  int v14; // eax
  __int64 (__fastcall *v15)(CDefView *); // rdi
  int v17; // ebp
  __int64 v18; // r15
  __int64 v19; // rcx
  bool v20; // bl
  int v21; // eax
  unsigned int v22; // r8d
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-48h] BYREF

  v2 = 0LL;
  v3 = (CExplorerBrowser *)((char *)this - 144);
  v4 = (CDefView *)*((_QWORD *)this + 17);
  *(_QWORD *)SecuritySet = 0LL;
  v7 = -2147467259;
  if ( v4 )
  {
    v8 = **(HRESULT (__fastcall ***)(CDefView *, const struct _GUID *, void **))v4;
    if ( v8 == CDefView::QueryInterface )
      Interface = CDefView::QueryInterface(v4, &GUID_000214e3_0000_0000_c000_000000000046, (void **)SecuritySet);
    else
      Interface = v8(v4, &GUID_000214e3_0000_0000_c000_000000000046, (void **)SecuritySet);
    v2 = *(CDefView **)SecuritySet;
    v7 = Interface;
  }
  if ( v7 >= 0 )
  {
    v10 = *(__int64 (__fastcall **)(CDefView *, struct tagMSG *))(*(_QWORD *)v2 + 40LL);
    if ( v10 == CDefView::TranslateAcceleratorW )
      v11 = CDefView::TranslateAcceleratorW(v2, a2);
    else
      v11 = v10(v2, a2);
    v7 = v11;
    if ( v11 != 1 )
      goto LABEL_14;
    v12 = *((_QWORD *)this + 31);
    if ( v12 )
    {
      v13 = *(__int64 (__fastcall **)(CDUIViewFrame *, struct tagMSG *))(*(_QWORD *)v12 + 72LL);
      v14 = v13 == CDUIViewFrame::TranslateAcceleratorVF
          ? CDUIViewFrame::TranslateAcceleratorVF(*((CDUIViewFrame **)this + 31), a2)
          : v13(*((CDUIViewFrame **)this + 31), a2);
      v7 = v14;
      if ( v14 != 1 )
        goto LABEL_14;
    }
    if ( a2->message != 256 )
      goto LABEL_14;
    if ( (unsigned int)IUnknown_HasFocusIO(*(_QWORD *)SecuritySet) )
      goto LABEL_14;
    v17 = 0;
    if ( *((int *)this + 86) <= 0 )
      goto LABEL_14;
    v18 = 0LL;
    while ( 1 )
    {
      v19 = *((_QWORD *)this + 42);
      if ( a2->wParam == *(unsigned __int16 *)(v19 + v18 + 2) )
      {
        v20 = (*(_BYTE *)(v19 + v18) & 8) != 0;
        if ( v20 == GetKeyState(17) < 0 )
          break;
      }
      ++v17;
      v18 += 6LL;
      if ( v17 >= *((_DWORD *)this + 86) )
        goto LABEL_14;
    }
    v7 = 0;
    v21 = *(unsigned __int16 *)(*((_QWORD *)this + 42) + 6LL * v17 + 4);
    if ( v21 == 1 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 64LL))(*(_QWORD *)SecuritySet);
    }
    else
    {
      if ( v21 == 2 )
      {
        v22 = 0x2000;
      }
      else
      {
        if ( v21 != 3 )
        {
          v7 = -2147467259;
          if ( (unsigned int)(v21 - 40998) <= 1 )
            v7 = 1;
          goto LABEL_14;
        }
        v22 = 0x4000;
      }
      CExplorerBrowser::BrowseObject(v3, 0LL, v22);
    }
LABEL_14:
    v15 = *(__int64 (__fastcall **)(CDefView *))(**(_QWORD **)SecuritySet + 16LL);
    if ( v15 == CDefView::Release )
      CDefView::Release(*(CDefView **)SecuritySet);
    else
      v15(*(CDefView **)SecuritySet);
  }
  return (unsigned int)v7;
}
