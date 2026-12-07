/*
 * XREFs of ?ObservedMouseMove@CEdgeUiInput@@UEAAJUtagPOINT@@G0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIEdgeUiInputCallback@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputCallback@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_IsPointInWindow@CEdgeUiInput@@AEAA_NUtagPOINT@@@Z
 *     ?_SetInputObservation@CEdgeUiInput@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiInput::ObservedMouseMove(
        CEdgeUiInput *this,
        struct tagPOINT a2,
        __int16 a3,
        struct tagPOINT a4)
{
  LONG y; // r8d
  LONG x; // r10d
  struct tagPOINT *v6; // rbx
  char v7; // al
  struct tagPOINT v8; // rcx
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF
  struct tagPOINT v11; // [rsp+48h] [rbp+20h]

  v11 = a4;
  if ( a3 )
  {
    y = 0;
    v11 = 0LL;
    x = 0;
    a4 = 0LL;
  }
  else
  {
    y = v11.y;
    x = v11.x;
  }
  v6 = (struct tagPOINT *)((char *)this - 48);
  if ( *((_DWORD *)this + 38) != a2.x || (v7 = 0, v6[25].y != a2.y) )
  {
    v7 = 1;
  }
  v6[25] = a2;
  v8 = v6[14];
  if ( v8 )
  {
    if ( v7 || x || y )
    {
      (*(void (__fastcall **)(struct tagPOINT, struct tagPOINT, struct tagPOINT))(**(_QWORD **)&v8 + 40LL))(v8, a2, a4);
    }
  }
  else if ( BYTE2(v6[19].y) && v7 && !LOBYTE(v6[20].x) && !CEdgeUiInput::_IsPointInWindow((CEdgeUiInput *)v6, a2) )
  {
    v10 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputCallback>(&v6[2], &v10) >= 0 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v10 + 80LL))(
        v10,
        (unsigned __int64)&v6[3] & ((unsigned __int128)-(__int128)(unsigned __int64)v6 >> 64));
      CEdgeUiInput::_SetInputObservation((HWND *)v6, 0);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  return 0LL;
}
