/*
 * XREFs of ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x18003DAD8
 * Callers:
 *     ?SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z @ 0x1800A9EE0 (-SimulateEdgeInput@CEdgeUiInput@@UEAAJPEAUIImmersiveApplication@@@Z.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1800CABA0 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x1801D19B4 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z @ 0x18003F784 (-_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CEdgeUiInput::_MouseMoveToCornerOrEdge(
        __int64 a1,
        unsigned int a2,
        tagPOINT a3,
        char a4,
        unsigned __int8 a5,
        char a6)
{
  int v8; // esi
  bool v9; // r15
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  HWND v13; // rcx
  __int64 v14; // rbx
  __int64 (__fastcall *v15)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *); // rsi
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rbx
  int v21; // [rsp+40h] [rbp-40h] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  __int64 v23; // [rsp+50h] [rbp-30h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp-28h] BYREF
  __int64 v25; // [rsp+60h] [rbp-20h] BYREF
  tagTRACKMOUSEEVENT EventTrack; // [rsp+68h] [rbp-18h] BYREF
  char v27; // [rsp+C0h] [rbp+40h] BYREF
  unsigned int v28; // [rsp+C8h] [rbp+48h]
  char v29; // [rsp+D8h] [rbp+58h]

  v29 = a4;
  v28 = a2;
  v8 = 0;
  v9 = 0;
  if ( *(_BYTE *)(a1 + 155) )
    goto LABEL_2;
  v22 = 0LL;
  v11 = *(__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 16);
  v12 = **v11;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v8 = v12(v11, &GUID_bd9269d0_df79_47e0_8cd2_78762eb6d1bb, &v22);
  if ( v8 >= 0 )
  {
    Point = a3;
    if ( a6 )
      v13 = (HWND)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 120) + 64LL))(*(_QWORD *)(a1 + 120));
    else
      v13 = *(HWND *)(a1 + 144);
    ClientToScreen(v13, &Point);
    v27 = 0;
    v23 = 0LL;
    v14 = v22;
    v15 = *(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, tagPOINT, char *, __int64 *))(*(_QWORD *)v22 + 56LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    LOBYTE(v16) = a5;
    LOBYTE(v17) = a6;
    v8 = ((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v15)(
           v14,
           (a1 + 24) & -(__int64)(a1 != 0),
           v17,
           v16,
           a3,
           &v27,
           &v23);
    if ( v8 >= 0 )
    {
      if ( v27 )
      {
        *(_BYTE *)(a1 + 160) = 1;
      }
      else
      {
        v21 = 0;
        if ( v29 )
        {
          v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, tagPOINT, int *, _DWORD))(*(_QWORD *)v23 + 24LL))(
                 v23,
                 v28,
                 Point,
                 &v21,
                 a5);
          if ( v8 >= 0 )
          {
            v20 = v23;
            if ( *(_QWORD *)(a1 + 112) != v23 )
            {
              v25 = v23;
              Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v25);
              v25 = *(_QWORD *)(a1 + 112);
              *(_QWORD *)(a1 + 112) = v20;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            }
            if ( (v21 & 1) != 0
              && (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 72LL))(v22, (a1 + 24) & -(__int64)(a1 != 0)) >= 0 )
            {
              CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
            }
            *(_BYTE *)(a1 + 155) = 1;
            v9 = (v21 & 2) != 0;
            goto LABEL_19;
          }
        }
      }
    }
    if ( *(_BYTE *)(a1 + 160)
      || (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v22 + 72LL))(v22, (a1 + 24) & -(__int64)(a1 != 0)) >= 0 )
    {
      v8 = 0;
      CEdgeUiInput::_SetInputObservation((CEdgeUiInput *)a1, 1);
      *(_BYTE *)(a1 + 158) = 1;
    }
LABEL_19:
    v18 = v23;
    if ( v23 )
    {
      v23 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
    }
  }
  v19 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  }
LABEL_2:
  if ( *(_BYTE *)(a1 + 155) && !*(_BYTE *)(a1 + 156) )
  {
    EventTrack.cbSize = 24;
    EventTrack.dwFlags = 2;
    EventTrack.hwndTrack = *(HWND *)(a1 + 144);
    *(_QWORD *)&EventTrack.dwHoverTime = 0LL;
    if ( v9 )
    {
      EventTrack.dwFlags = 3;
      EventTrack.dwHoverTime = 150;
    }
    *(_BYTE *)(a1 + 156) = TrackMouseEvent(&EventTrack);
  }
  return (unsigned int)v8;
}
