/*
 * XREFs of ?EnsureRegisteredPLMExemption@ComponentUIHostedAppFrame@@AEAAJPEAUHWND__@@@Z @ 0x1803F61D8
 * Callers:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1803F5A68 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 *     ?SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z @ 0x1803F6D30 (-SetHostedWindow@ComponentUIHostedAppFrame@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall ComponentUIHostedAppFrame::EnsureRegisteredPLMExemption(ComponentUIHostedAppFrame *this, HWND a2)
{
  __int64 *ppv; // rdi
  const char *v4; // r9
  HRESULT Instance; // eax
  unsigned __int32 v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  DWORD dwProcessId; // [rsp+40h] [rbp+8h] BYREF

  if ( *((_DWORD *)this + 36) )
  {
    ppv = (__int64 *)((char *)this + 160);
    if ( !*((_QWORD *)this + 20) )
    {
      if ( !GetWindowThreadProcessId(a2, &dwProcessId) )
        return wil::details::in1diag3::Return_GetLastErrorPreRelease(
                 retaddr,
                 (void *)0x176,
                 (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
                 v4);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(ppv);
      Instance = CoCreateInstance(
                   &CLSID_OSTaskCompletion,
                   0LL,
                   1u,
                   &GUID_c7e40572_c36a_43ea_9a40_f3b168da5558,
                   (LPVOID *)ppv);
      v7 = Instance;
      if ( Instance < 0 )
      {
        v8 = 375LL;
LABEL_7:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v8,
          (__int64)"shell\\twinui\\picker\\apptoapp\\componentuihostedappframe.cpp",
          (const char *)(unsigned int)Instance);
        return v7;
      }
      Instance = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)*ppv + 24LL))(
                   *ppv,
                   dwProcessId,
                   *((unsigned int *)this + 36));
      v7 = Instance;
      if ( Instance < 0 )
      {
        v8 = 376LL;
        goto LABEL_7;
      }
    }
  }
  return 0LL;
}
