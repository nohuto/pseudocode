/*
 * XREFs of ?GetGroupFirstTileShellItem@CTileView@@UEAAJ_KPEAPEAUIShellItem2@@@Z @ 0x1802CE4A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::GetGroupFirstTileShellItem(CTileView *this, __int64 a2, struct IShellItem2 **a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 (__fastcall ***v9)(_QWORD, GUID *, struct IShellItem2 **); // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, unsigned int *))(**((_QWORD **)this + 29) + 56LL))(
         *((_QWORD *)this + 29),
         a2,
         0LL,
         &v8);
  if ( v5 >= 0 )
  {
    v9 = 0LL;
    v6 = *((_QWORD *)this + 28);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v6 + 328LL))(v6, v8, &v9);
    if ( v5 >= 0 )
      v5 = (**v9)(v9, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, a3);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
  }
  return (unsigned int)v5;
}
