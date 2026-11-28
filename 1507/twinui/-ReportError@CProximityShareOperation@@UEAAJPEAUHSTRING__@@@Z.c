/*
 * XREFs of ?ReportError@CProximityShareOperation@@UEAAJPEAUHSTRING__@@@Z @ 0x1805A9080
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

__int64 __fastcall CProximityShareOperation::ReportError(CProximityShareOperation *this, HSTRING a2)
{
  __int64 v4; // rsi
  int v5; // ebx
  _QWORD *v6; // rbx
  __int64 v7; // rsi
  PCWSTR StringRawBuffer; // rdi
  _QWORD *v10; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0xEu, (__int64)&WPP_b56b23a9f0f850ae997ad164a2aa8f12_Traceguids);
  }
  v10 = 0LL;
  v4 = *((_QWORD *)this + 5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  v5 = (*(__int64 (__fastcall **)(__int64, char *, _QWORD **))(*(_QWORD *)v4 + 48LL))(v4, (char *)this + 48, &v10);
  if ( v5 >= 0 )
  {
    v6 = v10;
    v7 = *v10;
    StringRawBuffer = WindowsGetStringRawBuffer(a2, 0LL);
    v5 = (*(__int64 (__fastcall **)(_QWORD *, PCWSTR))(v7 + 112))(v6, StringRawBuffer);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
  return (unsigned int)v5;
}
