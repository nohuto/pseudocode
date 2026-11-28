/*
 * XREFs of ?MouseLeaveOnCornerOrEdge@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180008080
 * Callers:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180008AE8 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 * Callees:
 *     ?GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ @ 0x180046630 (-GetListenerHwnd@CEdgeUiInput@@UEAAPEAUHWND__@@XZ.c)
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CEdgeUiManager::MouseLeaveOnCornerOrEdge(CEdgeUiManager *this, struct IEdgeUiInput *a2)
{
  __int64 v4; // rbx
  int v5; // ebx
  HWND v6; // rax
  tagPOINT *v7; // rdi
  HWND v8; // r15
  __int64 x; // r12
  HWND (__fastcall *v10)(CEdgeUiInput *__hidden); // rbp
  HWND v11; // rax
  __int64 v13; // [rsp+50h] [rbp+8h] BYREF
  tagPOINT Point; // [rsp+58h] [rbp+10h] BYREF

  v13 = (__int64)a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IEdgeUiInput *))(*(_QWORD *)a2 + 8LL))(a2);
  v4 = 0LL;
  if ( *((_QWORD *)this + 38) )
  {
    while ( !(unsigned int)SHIsSameObject(*(_QWORD *)(*((_QWORD *)this + 37) + 8 * v4), a2) )
    {
      if ( (unsigned __int64)++v4 >= *((_QWORD *)this + 38) )
        goto LABEL_14;
    }
    v5 = 0;
  }
  else
  {
LABEL_14:
    v5 = -2147319765;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  if ( v5 >= 0 )
  {
    GetPhysicalCursorPos(&Point);
    v6 = WindowFromPhysicalPoint(Point);
    v13 = 0x300000002LL;
    v7 = (tagPOINT *)&v13;
    v8 = v6;
    while ( 1 )
    {
      x = v7->x;
      v10 = *(HWND (__fastcall **)(CEdgeUiInput *__hidden))(**((_QWORD **)this + x + 19) + 24LL);
      v11 = v10 == CEdgeUiInput::GetListenerHwnd
          ? CEdgeUiInput::GetListenerHwnd(*((CEdgeUiInput **)this + x + 19))
          : v10(*((CEdgeUiInput **)this + x + 19));
      if ( v8 == v11 )
        break;
      v7 = (tagPOINT *)((char *)v7 + 4);
      if ( v7 == &Point )
        return (unsigned int)v5;
    }
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + x + 19) + 80LL))(
                           *((_QWORD *)this + x + 19),
                           0LL);
  }
  return (unsigned int)v5;
}
