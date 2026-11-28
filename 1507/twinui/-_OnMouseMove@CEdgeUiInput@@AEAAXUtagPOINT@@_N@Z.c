/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18024C7B8
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18024C140 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x18024C190 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C634 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 * Callees:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z @ 0x180008EEC (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N2@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C2084 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1801B9134 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x18024C434 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 */

void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v3; // r15
  int SystemMetrics; // eax
  struct tagPOINT v5; // rcx
  __int64 v6; // rdi
  HWND v7; // rcx
  HWND v8; // rcx
  unsigned int CornerOrEdge; // eax
  __int64 v10; // rcx
  char v11; // r9
  tagPOINT v12; // r10
  tagTRACKMOUSEEVENT EventTrack; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+90h] [rbp+40h] BYREF
  struct tagPOINT v15; // [rsp+98h] [rbp+48h]
  tagPOINT Point; // [rsp+A8h] [rbp+58h] BYREF

  v15 = a2;
  if ( *((_BYTE *)this + 128) )
  {
    v3 = (__int64 *)((char *)this + 88);
    if ( !*((_QWORD *)this + 11) )
    {
      SystemMetrics = GetSystemMetrics(68);
      v5 = v15;
      if ( (int)abs32(*((_DWORD *)this + 40) - v15.x) <= SystemMetrics )
      {
        if ( (int)abs32(*((_DWORD *)this + 41) - v15.y) <= GetSystemMetrics(69) )
          return;
        v5 = v15;
      }
      *((struct tagPOINT *)this + 20) = v5;
      v14 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                  &v14) < 0 )
        goto LABEL_15;
      v6 = v14;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v3);
      if ( (*(int (__fastcall **)(__int64, char *, __int64 *))(*(_QWORD *)v6 + 88LL))(v6, (char *)this + 16, v3) < 0 )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
      }
      else
      {
        v7 = (HWND)*((_QWORD *)this + 15);
        Point = (tagPOINT)*((_QWORD *)this + 20);
        ClientToScreen(v7, &Point);
        if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 72LL))(*v3, Point) )
        {
          CEdgeUiInput::_CancelMouseDrag(this);
LABEL_14:
          (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v14 + 96LL))(v14, (char *)this + 16);
        }
      }
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
      return;
    }
    v8 = (HWND)*((_QWORD *)this + 15);
    Point = a2;
    ClientToScreen(v8, &Point);
    if ( *v3 && (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v3 + 80LL))(*v3, Point) )
    {
      CEdgeUiInput::_CancelMouseDrag(this);
      v14 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                  (__int64 (__fastcall ****)(__int64, const GUID *, __int64 *))this + 1,
                  &v14) >= 0 )
        goto LABEL_14;
      goto LABEL_15;
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( *(_DWORD *)(v10 + 112) == 8 && !*(_BYTE *)(v10 + 132) )
      {
        EventTrack.hwndTrack = *(HWND *)(v10 + 120);
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.dwHoverTime = 0;
        *((_BYTE *)this + 132) = TrackMouseEvent(&EventTrack);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge(v10, CornerOrEdge, v12, v11, 0);
    }
  }
}
