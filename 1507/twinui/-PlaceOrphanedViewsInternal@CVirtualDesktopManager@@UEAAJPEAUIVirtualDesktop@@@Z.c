/*
 * XREFs of ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1800C5A20
 * Callers:
 *     ?SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z @ 0x1800C5BC0 (-SetViewCollectionInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationViewCollection@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ @ 0x1800C6074 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIApplicationView@@@@AEAAXXZ.c)
 *     ?end@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800F2C58 (-end@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ??0?$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z @ 0x1800F2C80 (--0-$ObjectArrayAdapter@UIApplicationView@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ?begin@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AVIterator@1@XZ @ 0x1800F2CE8 (-begin@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AVIterator@1@XZ.c)
 *     ?IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktopCollection@@@Z @ 0x180138940 (-IsOrphanedView@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop.c)
 *     ?MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180138A50 (-MoveViewToDesktop@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@PEAUIVirtualDeskt.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180138D94 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     ??DIterator@?$ObjectArrayAdapter@UIApplicationView@@@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x180138EA4 (--DIterator@-$ObjectArrayAdapter@UIApplicationView@@@@QEAA-AV-$ComPtr@UIApplicationView@@@WRL@Mi.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::PlaceOrphanedViewsInternal(
        CVirtualDesktopManager *this,
        struct IVirtualDesktop *a2)
{
  __int64 v2; // rdi
  int v5; // eax
  unsigned int v6; // edi
  bool (__fastcall *v8)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktopCollection *); // r14
  struct IApplicationView *v9; // rbx
  bool IsOrphanedView; // al
  int (*v11)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *); // r14
  int v12; // eax
  int updated; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  CEnumerableObjectCollection *v16[2]; // [rsp+20h] [rbp-40h] BYREF
  int v17; // [rsp+30h] [rbp-30h] BYREF
  __int64 v18[2]; // [rsp+38h] [rbp-28h] BYREF
  int v19; // [rsp+48h] [rbp-18h] BYREF
  __int64 v20[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  struct IApplicationView *v22; // [rsp+90h] [rbp+30h] BYREF
  CEnumerableObjectCollection *v23; // [rsp+A0h] [rbp+40h] BYREF

  v2 = *((_QWORD *)this + 7);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  v5 = (*(__int64 (__fastcall **)(__int64, CEnumerableObjectCollection **))(*(_QWORD *)v2 + 24LL))(v2, &v23);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1C5,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)(unsigned int)v5);
  }
  else
  {
    ObjectArrayAdapter<IApplicationView>::ObjectArrayAdapter<IApplicationView>(v16, v23);
    ObjectArrayAdapter<IApplicationView>::begin(v16, &v17);
    ObjectArrayAdapter<IApplicationView>::end(v16, &v19);
    while ( 1 )
    {
      if ( v17 == v19 && v18[1] == v20[1] )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
        v6 = 0;
        goto LABEL_6;
      }
      ObjectArrayAdapter<IApplicationView>::Iterator::operator*(&v17, &v22);
      v8 = *(bool (__fastcall **)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktopCollection *))(**((_QWORD **)this + 8) + 72LL);
      v9 = v22;
      if ( v8 == CVirtualDesktopVisibilityPolicy::IsOrphanedView )
        IsOrphanedView = CVirtualDesktopVisibilityPolicy::IsOrphanedView(
                           *((CVirtualDesktopVisibilityPolicy **)this + 8),
                           v22,
                           *((struct IVirtualDesktopCollection **)this + 6));
      else
        IsOrphanedView = v8(
                           *((CVirtualDesktopVisibilityPolicy **)this + 8),
                           v22,
                           *((struct IVirtualDesktopCollection **)this + 6));
      if ( IsOrphanedView )
      {
        v11 = *(int (**)(CVirtualDesktopVisibilityPolicy *__hidden, struct IApplicationView *, struct IVirtualDesktop *))(**((_QWORD **)this + 8) + 40LL);
        v12 = v11 == CVirtualDesktopVisibilityPolicy::MoveViewToDesktop
            ? CVirtualDesktopVisibilityPolicy::MoveViewToDesktop(
                *((CVirtualDesktopVisibilityPolicy **)this + 8),
                v9,
                a2)
            : ((__int64 (__fastcall *)(_QWORD, struct IApplicationView *, struct IVirtualDesktop *))v11)(
                *((_QWORD *)this + 8),
                v9,
                a2);
        v6 = v12;
        if ( v12 < 0 )
        {
          v14 = (unsigned int)v12;
          v15 = 458LL;
          goto LABEL_20;
        }
      }
      updated = CVirtualDesktopManager::_UpdateViewVisibility(this, v9, a2);
      v6 = updated;
      if ( updated < 0 )
        break;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
      ++v17;
      ObjectArrayAdapter<IApplicationView>::Iterator::GetCurrentObject(&v17);
    }
    v14 = (unsigned int)updated;
    v15 = 460LL;
LABEL_20:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      (const char *)v14);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v16);
  }
LABEL_6:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v23);
  return v6;
}
