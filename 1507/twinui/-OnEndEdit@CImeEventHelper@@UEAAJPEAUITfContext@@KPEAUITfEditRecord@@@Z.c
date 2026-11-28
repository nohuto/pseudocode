/*
 * XREFs of ?OnEndEdit@CImeEventHelper@@UEAAJPEAUITfContext@@KPEAUITfEditRecord@@@Z @ 0x180566FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CImeEventHelper::OnEndEdit(
        CImeEventHelper *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfEditRecord *a4)
{
  char *v6; // rsi
  int v7; // ebx
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v6 = (char *)this - 16;
  v7 = (*(__int64 (__fastcall **)(char *, _QWORD, __int64 *))(*((_QWORD *)this - 2) + 144LL))(
         (char *)this - 16,
         *((_QWORD *)this + 11),
         &v9);
  if ( v7 >= 0 )
    v7 = (*(__int64 (__fastcall **)(char *, __int64, _QWORD))(*(_QWORD *)v6 + 40LL))(v6, v9, a3);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)v7;
}
