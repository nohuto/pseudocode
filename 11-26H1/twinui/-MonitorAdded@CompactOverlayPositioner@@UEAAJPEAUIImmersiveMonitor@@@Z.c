/*
 * XREFs of ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1800ABFF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x18002191C (--0-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18003D0D8 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@4@_N3@Z @ 0x1800588CC (-MoveViewsToMonitor@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@AEAV-$vector@UViewSize.c)
 *     ?_Tidy@?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ @ 0x180105868 (-_Tidy@-$vector@UViewSizePair@@V-$allocator@UViewSizePair@@@std@@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV?$vector@UViewSizePair@@V?$allocator@UViewSizePair@@@std@@@std@@@Z @ 0x180172F2C (-GetViewSizeVectorFromObjectArray@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@AEAV-$vector@.c)
 *     ?_Tidy@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ @ 0x180174FA0 (-_Tidy@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@AEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CompactOverlayPositioner::MonitorAdded(CompactOverlayPositioner *this, struct IImmersiveMonitor *a2)
{
  CompactOverlayPositioner *v4; // r14
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdi
  __int64 (__fastcall *v9)(__int64, __int64, _QWORD, __int64 *); // rbx
  int v10; // eax
  __int64 v11; // rcx
  int ViewSizeVectorFromObjectArray; // eax
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // [rsp+30h] [rbp-19h] BYREF
  int v16; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v17[3]; // [rsp+40h] [rbp-9h] BYREF
  _QWORD v18[3]; // [rsp+58h] [rbp+Fh] BYREF
  __int128 v19; // [rsp+70h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = (CompactOverlayPositioner *)((char *)this - 88);
  if ( *((_BYTE *)this + 112) )
  {
    *((_BYTE *)this + 112) = 0;
    v19 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(*(_QWORD *)a2 + 72LL))(a2, &v19);
    if ( v5 < 0 )
    {
      v6 = 410LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
        (const char *)(unsigned int)v5);
      return (unsigned int)v5;
    }
    if ( __PAIR64__(HIDWORD(v19) - DWORD1(v19), DWORD2(v19) - (int)v19) != *(_QWORD *)((char *)this + 116) )
      goto LABEL_10;
    v16 = 0;
    LODWORD(v15) = 0;
    v5 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, int *, __int64 *))(*(_QWORD *)a2 + 112LL))(
           a2,
           &v16,
           &v15);
    if ( v5 < 0 )
    {
      v6 = 419LL;
      goto LABEL_4;
    }
    if ( v16 != *((_DWORD *)this + 31) )
    {
LABEL_10:
      v15 = 0LL;
      v8 = *((_QWORD *)this + 5);
      v9 = *(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 64LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      v10 = v9(v8, 7LL, 0LL, &v15);
      v5 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1AC,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)v10);
LABEL_22:
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
        return (unsigned int)v5;
      }
      std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::GetViewSizeVectorFromObjectArray(v11, v15, v17);
      v5 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v13 = 431LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
          (const char *)(unsigned int)ViewSizeVectorFromObjectArray);
        goto LABEL_21;
      }
      if ( (__int64)(v17[1] - v17[0]) >> 4 )
      {
        std::vector<InputDialMenuItem>::vector<InputDialMenuItem>();
        v14 = CompactOverlayPositioner::MoveViewsToMonitor((__int64)v4, (__int64 *)a2, v17, v18, 0, 0);
        v5 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x1B4,
            (int)"shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
            (const char *)(unsigned int)v14);
          std::vector<Geometry::CRect>::_Tidy(v18);
LABEL_21:
          std::vector<ViewSizePair>::_Tidy(v17);
          goto LABEL_22;
        }
        std::vector<Geometry::CRect>::_Tidy(v18);
      }
      ViewSizeVectorFromObjectArray = CompactOverlayPositioner::StorePrimaryMonitorMetrics(v4, a2);
      v5 = ViewSizeVectorFromObjectArray;
      if ( ViewSizeVectorFromObjectArray < 0 )
      {
        v13 = 440LL;
        goto LABEL_20;
      }
      std::vector<ViewSizePair>::_Tidy(v17);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
  }
  return 0LL;
}
