/*
 * XREFs of ?QueryService@CMenuBand@@UEAAJAEBU_GUID@@0PEAPEAX@Z
 * Callers:
 *     ?_EnterMenuMode@CMenuBand@@AEAAJH@Z
 *     ?_ProcessMenuPaneMessages@CMenuBand@@AEAAJPEBUtagMSG@@@Z
 *     ?IsMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@@Z
 *     ?TranslateMenuMessage@CMenuBand@@UEAAJPEAUtagMSG@@PEA_J@Z
 * Callees:
 *     ??0CAccessible@@QEAA@PEAUIMenuBand@@@Z
 *     ??2@YAPEAX_K@Z
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z
 *     ?InitAcc@CAccessible@@QEAAJXZ
 *     ?QueryInterface@CMenuBand@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@CAccessible@@UEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMenuBand::QueryService(CMenuBand *this, struct _GUID *a2, struct _GUID *a3, void **a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  _QWORD *v9; // rcx
  _QWORD *v10; // r10
  _QWORD *v11; // rcx
  _QWORD *v12; // r10
  _QWORD *v13; // rcx
  _QWORD *v14; // rcx
  HRESULT inited; // ebx
  __int64 (__fastcall ***v16)(_QWORD, struct _GUID *, void **); // rcx
  _QWORD *v18; // rcx
  void **v19; // r9
  const struct _GUID *v20; // r8
  unsigned int v21; // edx
  BOOL v22; // eax
  const GUID *v23; // r10
  BOOL v24; // eax
  const GUID *v25; // rdx
  void **v26; // r9
  BOOL v27; // r15d
  char v28; // r8
  __int64 v29; // rcx
  IUnknown *v30; // rcx
  CMenuBand *v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  CAccessible *v34; // rax
  CAccessible *v35; // rax
  CAccessible *v36; // rdi

  *a4 = 0LL;
  v7 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuPopup.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuPopup.Revision )
  {
    v7 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuPopup.SubAuthority;
  }
  if ( !v7 )
  {
    goto LABEL_32;
  }
  v8 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SMenuBandChild.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SMenuBandChild.Revision )
  {
    v8 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SMenuBandChild.SubAuthority;
  }
  if ( !v8
    || IsEqualGUID(a2, &SID_SMenuBandParent)
    || (*((_DWORD *)this + 72) & 1) != 0 && IsEqualGUID(v9, &SID_SMenuBandTop) )
  {
LABEL_32:
    v32 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IAccessible.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IAccessible.Data1 )
    {
      v32 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IAccessible.Data4;
    }
    if ( !v32 )
    {
      goto LABEL_41;
    }
    v33 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IDispatch.Data1;
    if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IDispatch.Data1 )
    {
      v33 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IDispatch.Data4;
    }
    if ( !v33 )
    {
LABEL_41:
      inited = -2147024882;
      v34 = (CAccessible *)operator new(0x88uLL);
      if ( v34 )
      {
        v35 = CAccessible::CAccessible(
                v34,
                (struct IMenuBand *)(((unsigned __int64)this + 56) & -(__int64)(this != (CMenuBand *)48)));
        v36 = v35;
        if ( v35 )
        {
          inited = CAccessible::InitAcc(v35);
          if ( inited >= 0 )
          {
            inited = QISearch(v36, &stru_180627920, a3, a4);
          }
          CAccessible::Release(v36);
        }
      }
      return (unsigned int)inited;
    }
    v31 = (CMenuBand *)((char *)this - 48);
    return (unsigned int)CMenuBand::QueryInterface(v31, a3, a4);
  }
  if ( IsEqualGUID(v10, &SID_SMenuBandBottom) || IsEqualGUID(v11, &SID_SMenuBandBottomSelected) )
  {
    v24 = IsEqualGUID(&SID_SMenuBandBottomSelected, v12);
    v27 = v24;
    if ( (v28 & 0x10) != 0 )
    {
      v30 = (IUnknown *)*((_QWORD *)this + 34);
      if ( !v30 )
      {
        v30 = (IUnknown *)*((_QWORD *)this + 33);
      }
      inited = IUnknown_QueryService(v30, v25, a3, v26);
      if ( inited >= 0 || !v27 || !*((_QWORD *)this + 23) )
      {
        return (unsigned int)inited;
      }
    }
    else if ( v24 )
    {
      v29 = *((_QWORD *)this + 23);
      if ( !v29 || (unsigned int)SendMessageW(*(HWND *)(v29 + 16), 0x447u, 0LL, 0LL) == -1 )
      {
        return (unsigned int)-2147467259;
      }
    }
    v31 = (CMenuBand *)((char *)this - 48);
    return (unsigned int)CMenuBand::QueryInterface(v31, a3, a4);
  }
  if ( !IsEqualGUID(v13, &SID_MenuShellFolder) )
  {
    if ( IsEqualGUID(v14, &SID_SMenuBandContextMenuModifier) )
    {
      v20 = 0LL;
      v21 = 67;
    }
    else
    {
      v22 = IsEqualGUID(v18, &SID_SMenuBandBKContextMenu);
      v20 = a3;
      if ( !v22 )
      {
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this - 5), v23, a3, v19);
      }
      v21 = 68;
    }
    return (unsigned int)CMenuBand::_CallCB((CMenuBand *)((char *)this - 48), v21, (__int64)v20, (__int64)v19);
  }
  inited = -2147467259;
  v16 = (__int64 (__fastcall ***)(_QWORD, struct _GUID *, void **))*((_QWORD *)this + 20);
  if ( v16 )
  {
    return (unsigned int)(**v16)(v16, a3, a4);
  }
  return (unsigned int)inited;
}
