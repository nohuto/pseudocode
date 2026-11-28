/*
 * XREFs of ?GetCompactOverlayWindowPositions@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z @ 0x180058634
 * Callers:
 *     ?WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ @ 0x1800581A0 (-WorkAreaChanged@CompactOverlayPositioner@@UEAAJXZ.c)
 *     ?ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z @ 0x180171EB0 (-ControlGainedHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@0@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801733D0 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 *     ?MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z @ 0x180173590 (-MoveViewToDisplayRegion@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@I@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18000A97C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___ @ 0x180170EE8 (wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___.c)
 *     ??0?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA@PEAUIObjectArray@@@Z @ 0x180171544 (--0-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@det.c)
 *     ??DIterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ @ 0x1801719E8 (--DIterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Micros.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@AEAAXXZ @ 0x180172938 (-GetCurrentObject@Iterator@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationVi.c)
 *     ?begin@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x180174FE8 (-begin@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@.c)
 *     ?clear@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@QEAAXXZ @ 0x180175010 (-clear@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@QEAAXXZ.c)
 *     ?end@?$ObjectArrayAdapterImpl@UIApplicationView@@V?$ComPtr@UIApplicationView@@@WRL@Microsoft@@@details@@QEAA?AVIterator@12@XZ @ 0x180175058 (-end@-$ObjectArrayAdapterImpl@UIApplicationView@@V-$ComPtr@UIApplicationView@@@WRL@Microsoft@@@d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CompactOverlayPositioner::GetCompactOverlayWindowPositions(
        __int64 a1,
        __int64 a2,
        struct IUnknown *a3,
        __int64 a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdi
  __int64 (__fastcall *v10)(__int64, __int64, __int64, __int64 *); // rbx
  int v11; // eax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  struct IUnknown *v15; // rbx
  ULONG (__cdecl *AddRef)(IUnknown *__hidden); // rdi
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // [rsp+30h] [rbp-69h] BYREF
  int v20; // [rsp+38h] [rbp-61h] BYREF
  __int64 v21; // [rsp+40h] [rbp-59h] BYREF
  struct IUnknown *v22; // [rsp+48h] [rbp-51h] BYREF
  int v23; // [rsp+50h] [rbp-49h] BYREF
  __int64 v24[2]; // [rsp+58h] [rbp-41h] BYREF
  __int64 v25[2]; // [rsp+68h] [rbp-31h] BYREF
  int v26; // [rsp+78h] [rbp-21h] BYREF
  __int64 v27[2]; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v28[2]; // [rsp+90h] [rbp-9h] BYREF
  __int128 v29; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  std::vector<Geometry::CRect>::clear(a4);
  if ( !v8 )
    return 0LL;
  v19 = 0LL;
  v9 = *(_QWORD *)(a1 + 128);
  v10 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 *))(*(_QWORD *)v9 + 64LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  v11 = v10(v9, 7LL, a2, &v19);
  v12 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x45F,
      (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      (const char *)(unsigned int)v11);
    v13 = v19;
    if ( v19 )
    {
      v19 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    return v12;
  }
  v20 = 0;
  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v19 + 24LL))(v19, &v20);
  if ( !v20 )
  {
LABEL_18:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
    return 0LL;
  }
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>(
    v25,
    v19);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::begin(v25, &v23);
  details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::end(v25, &v26);
  while ( 1 )
  {
    if ( v23 == v26 && v24[1] == v27[1] )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
      goto LABEL_18;
    }
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::operator*(
      &v23,
      &v22);
    v15 = v22;
    if ( a3 && (unsigned int)SHIsSameObject(v22, a3) )
      goto LABEL_16;
    v21 = 0LL;
    AddRef = v15->__vftable[4].AddRef;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
    v17 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))AddRef)(
            v15,
            &GUID_f9b8d4b3_64da_447c_b1ba_68861510eed6,
            &v21);
    v12 = v17;
    if ( v17 < 0 )
      break;
    v29 = 0LL;
    v17 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v21 + 24LL))(v21, &v29);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1134LL;
      goto LABEL_23;
    }
    v28[0] = a4;
    v28[1] = &v29;
    v17 = wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3___(v28);
    v12 = v17;
    if ( v17 < 0 )
    {
      v18 = 1138LL;
      goto LABEL_23;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
LABEL_16:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
    ++v23;
    details::ObjectArrayAdapterImpl<IApplicationView,Microsoft::WRL::ComPtr<IApplicationView>>::Iterator::GetCurrentObject(&v23);
  }
  v18 = 1131LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v27);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v25);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v19);
  return v12;
}
