/*
 * XREFs of ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x1804242F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801CC56C (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18041DBDC (-_RegisterForPLMNotifications@CPickerController@@IEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::FileUpdateNeedsUserInput(_WORD *Context)
{
  __int64 v2; // rdi
  int v3; // eax
  unsigned int LastErrorPreRelease; // ebx
  __int64 v5; // rdx
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  Context[220] = 257;
  CPickerController::_RegisterForPLMNotifications((CPickerController *)(Context + 20));
  v9 = 0LL;
  v2 = *((_QWORD *)Context + 188);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  v3 = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v2 + 32LL))(
         v2,
         &GUID_000214e3_0000_0000_c000_000000000046,
         &v9);
  LastErrorPreRelease = v3;
  if ( v3 < 0 )
  {
    v5 = 1205LL;
LABEL_5:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v5,
      (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_9;
  }
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 80LL))(v9);
  LastErrorPreRelease = v3;
  if ( v3 < 0 )
  {
    v5 = 1206LL;
    goto LABEL_5;
  }
  if ( QueueUserWorkItem(
         (LPTHREAD_START_ROUTINE)lambda_89129be98d3b310cbd17320907db0a1e_::_helper_func_cdecl_,
         Context,
         0) )
  {
    LastErrorPreRelease = 0;
  }
  else
  {
    LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                            retaddr,
                            (void *)0x4BE,
                            (__int64)"shell\\twinui\\picker\\filepickercontroller.cpp",
                            v6);
  }
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return LastErrorPreRelease;
}
