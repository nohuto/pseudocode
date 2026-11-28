/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041080
 * Callers:
 *     ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180041050 (-OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180043200 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800417D0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180041900 (-OnViewAdded@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x180042990 (-ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180138D94 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x1804F0F10 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        struct IApplicationView *a2,
        struct IVirtualDesktop *a3)
{
  bool (*v6)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *); // rdi
  char v7; // al
  __int64 v8; // rax
  __int64 (__fastcall *v9)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *); // rdi
  int v10; // eax
  int v11; // edi
  __int64 v12; // r15
  bool (__fastcall *v13)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *); // rdi
  bool IsVisible; // al
  bool v15; // r14
  int v16; // eax
  int v17; // eax
  __int64 v18; // rsi
  bool v20; // zf
  __int64 v21; // rax
  int v22; // eax
  unsigned __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int updated; // eax
  int v29; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v31; // [rsp+50h] [rbp+8h] BYREF
  __int64 v32; // [rsp+60h] [rbp+18h] BYREF

  v6 = *(bool (**)(CVirtualDesktopCollection *__hidden, struct IVirtualDesktop *))(**((_QWORD **)this + 6) + 32LL);
  if ( v6 == CVirtualDesktopCollection::ContainsVirtualDesktop )
    v7 = CVirtualDesktopCollection::ContainsVirtualDesktop(*((CVirtualDesktopCollection **)this + 6), a3);
  else
    v7 = ((__int64 (__fastcall *)(_QWORD, struct IVirtualDesktop *))v6)(*((_QWORD *)this + 6), a3);
  if ( !v7 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x168,
      (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)0x80070057LL,
      v29);
    return 2147942487LL;
  }
  v8 = *(_QWORD *)a2;
  v32 = 0LL;
  if ( (*(int (__fastcall **)(struct IApplicationView *, __int64 *))(v8 + 336))(a2, &v32) < 0 )
  {
    v9 = *(__int64 (__fastcall **)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 8) + 56LL);
    if ( v9 == CVirtualDesktopVisibilityPolicy::OnViewAdded )
      v10 = CVirtualDesktopVisibilityPolicy::OnViewAdded(*((CVirtualDesktopVisibilityPolicy **)this + 8), a2, a3);
    else
      v10 = v9(*((CVirtualDesktopVisibilityPolicy **)this + 8), a2, a3);
    v11 = v10;
    if ( v10 < 0 )
    {
      v24 = 381LL;
    }
    else
    {
      v12 = *((_QWORD *)this + 13);
      v13 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 8) + 24LL);
      if ( v13 == CVirtualDesktopVisibilityPolicy::IsVisible )
        IsVisible = CVirtualDesktopVisibilityPolicy::IsVisible(
                      *((CVirtualDesktopVisibilityPolicy **)this + 8),
                      a2,
                      *((struct IVirtualDesktop **)this + 13));
      else
        IsVisible = v13(*((CVirtualDesktopVisibilityPolicy **)this + 8), a2, *((struct IVirtualDesktop **)this + 13));
      v15 = IsVisible;
      v16 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64, bool))(*(_QWORD *)a2 + 72LL))(
              a2,
              2LL,
              !IsVisible);
      v11 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0x19B,
          (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          (const char *)(unsigned int)v16,
          v29);
      }
      else
      {
        if ( v15 )
        {
          v17 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 312LL))(a2, &v31);
          if ( v17 < 0 )
          {
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x1A4,
              (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
              (const char *)(unsigned int)v17);
          }
          else if ( v31 )
          {
            (*(void (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(**((_QWORD **)this + 8) + 104LL))(
              *((_QWORD *)this + 8),
              a2,
              v12);
          }
        }
        v11 = 0;
      }
      if ( v11 >= 0 )
        goto LABEL_17;
      v24 = 382LL;
    }
    v23 = (unsigned int)v11;
    goto LABEL_40;
  }
  v20 = (unsigned int)SHIsSameObject(v32, a2) == 0;
  v21 = **((_QWORD **)this + 8);
  if ( v20 )
  {
    v27 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, __int64))(v21 + 96))(
            *((_QWORD *)this + 8),
            a2,
            v32);
    v11 = v27;
    if ( v27 < 0 )
    {
      v23 = (unsigned int)v27;
      v24 = 375LL;
      goto LABEL_40;
    }
    updated = CVirtualDesktopManager::_UpdateViewVisibility(this, a2, *((struct IVirtualDesktop **)this + 13));
    v11 = updated;
    if ( updated < 0 )
    {
      v23 = (unsigned int)updated;
      v24 = 376LL;
      goto LABEL_40;
    }
  }
  else
  {
    v22 = (*(__int64 (__fastcall **)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))(v21 + 56))(
            *((_QWORD *)this + 8),
            a2,
            a3);
    v11 = v22;
    if ( v22 < 0 )
    {
      v23 = (unsigned int)v22;
      v24 = 368LL;
LABEL_40:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v24,
        (unsigned int)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        (const char *)v23,
        v29);
      goto LABEL_17;
    }
    v25 = CVirtualDesktopManager::_UpdateViewVisibility(this, a2, *((struct IVirtualDesktop **)this + 13));
    v11 = v25;
    if ( v25 < 0 )
    {
      v23 = (unsigned int)v25;
      v24 = 369LL;
      goto LABEL_40;
    }
    v26 = CVirtualDesktopManager::_PropagateVisibilityPolicyToOwnershipTree(this, a2);
    v11 = v26;
    if ( v26 < 0 )
    {
      v23 = (unsigned int)v26;
      v24 = 370LL;
      goto LABEL_40;
    }
  }
LABEL_17:
  v18 = v32;
  if ( v32 )
  {
    v32 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
  }
  return (unsigned int)v11;
}
