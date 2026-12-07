/*
 * XREFs of ?_SampleInput@CEdgeUiInput@@AEAAXXZ
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J_N@Z
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CEdgeUiInput::_SampleInput(tagPOINT *this)
{
  char v2; // si
  bool v3; // bp
  tagPOINT v4; // rdx
  tagPOINT v5; // rcx
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp+18h] BYREF

  v2 = 1;
  v3 = (GetAsyncKeyState(1) & 1) != 0 || (GetAsyncKeyState(2) & 1) != 0 || (GetAsyncKeyState(4) & 1) != 0;
  Point = 0LL;
  if ( GetPhysicalCursorPos(&Point) )
  {
    v4 = Point;
    if ( this[25].x == Point.x && this[25].y == Point.y )
    {
      v2 = 0;
    }
    this[25] = Point;
    v5 = this[14];
    if ( v5 )
    {
      if ( v3 )
      {
        (*(void (__fastcall **)(tagPOINT))(**(_QWORD **)&v5 + 48LL))(v5);
      }
      else if ( v2 )
      {
        (*(void (__fastcall **)(tagPOINT, tagPOINT, _QWORD))(**(_QWORD **)&v5 + 40LL))(v5, v4, 0LL);
      }
    }
    else if ( BYTE2(this[19].y)
           && v2
           && !LOBYTE(this[20].x)
           && !CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)this, v4) )
    {
      v6 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(&this[2], &v6) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 80LL))(
          v6,
          (unsigned __int64)&this[3] & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
        CEdgeUiInput::_SetInputObservation((HWND *)this, 0);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
    }
  }
}
