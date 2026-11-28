/*
 * XREFs of ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x1801F11D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z @ 0x1801E083C (--$-0$0BN@@StringReference@Internal@Windows@@QEAA@AEAY0BN@$$CBG@Z.c)
 *     ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801EEC9C (-Release@CAutoPlayHandlerChooser@@QEAAKXZ.c)
 *     ?GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z @ 0x1803ABF78 (-GetSystemToastPrompt@@YAJPEAPEAVISystemToastPrompt@@@Z.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::s_ShowToastThreadProc(char *a1)
{
  struct ISystemToastPrompt **v1; // rsi
  struct ISystemToastPrompt *v3; // rdi
  struct ISystemToastPrompt *v4; // rdi
  struct ISystemToastPrompt *v5; // rdi
  struct ISystemToastPrompt *v6; // rsi
  HSTRING *v7; // rax
  HWND v8; // rcx
  WPARAM v9; // r8
  UINT v10; // edx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+28h] [rbp-38h] BYREF
  HSTRING string[4]; // [rsp+30h] [rbp-30h] BYREF

  v1 = (struct ISystemToastPrompt **)(a1 + 216);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a1 + 27);
  if ( (int)GetSystemToastPrompt(v1) >= 0 )
  {
    v12 = 0LL;
    v3 = *v1;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64 *))(*(_QWORD *)v3 + 48LL))(v3, 5LL, &v12) >= 0 )
    {
      v4 = *v1;
      Windows::Internal::StringReference::_ConstructorHelper(
        (Windows::Internal::StringReference *)string,
        *((const WCHAR **)a1 + 31));
      if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v4 + 56LL))(
             v4,
             v12,
             1LL,
             string[0]) >= 0 )
      {
        v5 = *v1;
        Windows::Internal::StringReference::_ConstructorHelper(
          (Windows::Internal::StringReference *)string,
          *((const WCHAR **)a1 + 32));
        if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, __int64, HSTRING))(*(_QWORD *)v5 + 56LL))(
               v5,
               v12,
               2LL,
               string[0]) >= 0 )
        {
          v6 = *v1;
          *((_DWORD *)a1 + 34) = 1;
          v7 = Windows::Internal::StringReference::StringReference(string, L"Windows.SystemToast.AutoPlay");
          if ( (*(int (__fastcall **)(struct ISystemToastPrompt *, __int64, HSTRING, int *))(*(_QWORD *)v6 + 32LL))(
                 v6,
                 v12,
                 *v7,
                 &v13) >= 0 )
          {
            v8 = (HWND)*((_QWORD *)a1 + 28);
            if ( v13 )
            {
              v9 = v13;
              v10 = 1031;
            }
            else
            {
              SetForegroundWindow(v8);
              v8 = (HWND)*((_QWORD *)a1 + 28);
              v9 = 0LL;
              v10 = 1030;
            }
            PostMessageW(v8, v10, v9, 0LL);
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  CAutoPlayHandlerChooser::Release((CAutoPlayHandlerChooser *)a1);
  return 0LL;
}
