/*
 * XREFs of ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1800CABA0
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z @ 0x18003E580 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z.c)
 *     ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801D1070 (-DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801D10D0 (-DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D19B4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18003DAD8 (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z @ 0x18003EEC8 (--$As@UIEdgeUiInputCallback@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     ?_GetCornerOrEdge@CEdgeUiInput@@AEAA?AW4EDGEUI_CORNEROREDGE@@_N@Z @ 0x1800B09E8 (-_GetCornerOrEdge@CEdgeUiInput@@AEAA-AW4EDGEUI_CORNEROREDGE@@_N@Z.c)
 *     ?_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ @ 0x1801D1738 (-_CancelMouseDrag@CEdgeUiInput@@AEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_OnMouseMove(CEdgeUiInput *this, struct tagPOINT a2)
{
  __int64 *v4; // r14
  LONG v5; // edi
  int SystemMetrics; // eax
  int v7; // ecx
  int v8; // edi
  int v9; // eax
  int v10; // ecx
  __int64 v11; // rbx
  int (__fastcall *v12)(__int64, unsigned __int64, __int64 *); // rdi
  unsigned int CornerOrEdge; // eax
  char v14; // r9
  char v15; // r10
  tagPOINT Point; // [rsp+30h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+80h] [rbp+30h] BYREF
  struct tagPOINT v19; // [rsp+88h] [rbp+38h]

  v19 = a2;
  if ( *((_BYTE *)this + 152) )
  {
    v4 = (__int64 *)((char *)this + 112);
    if ( *((_QWORD *)this + 14) )
    {
      Point = a2;
      ClientToScreen(*((HWND *)this + 18), &Point);
      if ( *v4 && (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 80LL))(*v4, Point) )
      {
        CEdgeUiInput::_CancelMouseDrag(this);
        v18 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                    &v18) >= 0 )
          (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v18 + 96LL))(
            v18,
            ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
        goto LABEL_19;
      }
    }
    else
    {
      v5 = *((_DWORD *)this + 48) - a2.x;
      SystemMetrics = GetSystemMetrics(68);
      v7 = -v5;
      if ( v5 > 0 )
        v7 = v5;
      if ( v7 > SystemMetrics )
        goto LABEL_9;
      v8 = *((_DWORD *)this + 49) - v19.y;
      v9 = GetSystemMetrics(69);
      v10 = -v8;
      if ( v8 > 0 )
        v10 = v8;
      if ( v10 > v9 )
      {
LABEL_9:
        *((struct tagPOINT *)this + 24) = a2;
        v18 = 0LL;
        if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(
                    (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                    &v18) >= 0 )
        {
          v11 = v18;
          v12 = *(int (__fastcall **)(__int64, unsigned __int64, __int64 *))(*(_QWORD *)v18 + 88LL);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
          if ( v12(v11, ((unsigned __int64)this + 24) & -(__int64)(this != 0LL), v4) < 0 )
          {
            CEdgeUiInput::_CancelMouseDrag(this);
          }
          else
          {
            Point = (tagPOINT)*((_QWORD *)this + 24);
            ClientToScreen(*((HWND *)this + 18), &Point);
            if ( (*(unsigned int (__fastcall **)(__int64, tagPOINT))(*(_QWORD *)*v4 + 72LL))(*v4, Point) )
            {
              CEdgeUiInput::_CancelMouseDrag(this);
              (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v18 + 96LL))(
                v18,
                ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
            }
          }
        }
LABEL_19:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
    }
  }
  else
  {
    CornerOrEdge = CEdgeUiInput::_GetCornerOrEdge((__int64)this, 1);
    if ( CornerOrEdge == -1 )
    {
      if ( *((_DWORD *)this + 34) == 8 && !*((_BYTE *)this + 156) )
      {
        EventTrack.cbSize = 24;
        EventTrack.dwFlags = 2;
        EventTrack.hwndTrack = (HWND)*((_QWORD *)this + 18);
        *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
        *((_BYTE *)this + 156) = TrackMouseEvent(&EventTrack);
      }
    }
    else
    {
      CEdgeUiInput::_MouseMoveToCornerOrEdge((__int64)this, CornerOrEdge, a2, v15, 0, v14);
    }
  }
}
