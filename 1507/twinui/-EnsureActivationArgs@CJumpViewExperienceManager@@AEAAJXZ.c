/*
 * XREFs of ?EnsureActivationArgs@CJumpViewExperienceManager@@AEAAJXZ @ 0x18025A0D0
 * Callers:
 *     ?Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z @ 0x18025B060 (-Show@CJumpViewExperienceManager@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18005E66C (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z @ 0x18006DF60 (-SetArgs@CSingleViewShellExperience@@QEAAJPEAUHSTRING__@@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1802321A4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 */

__int64 __fastcall CJumpViewExperienceManager::EnsureActivationArgs(HSTRING *this)
{
  PCWSTR StringRawBuffer; // rax
  int v3; // eax
  unsigned __int32 v4; // ebx
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int v8; // eax
  HSTRING string; // [rsp+30h] [rbp-848h] BYREF
  wchar_t Buffer[1040]; // [rsp+40h] [rbp-838h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+878h] [rbp+0h]

  StringRawBuffer = WindowsGetStringRawBuffer(this[36], 0LL);
  v3 = StringCchPrintfW(Buffer, 1040LL, L"%ls %ls", L"Windows.Internal.ShellExperience.JumpView", StringRawBuffer);
  v4 = v3;
  if ( v3 >= 0 )
  {
    string = 0LL;
    v5 = -1LL;
    do
      ++v5;
    while ( Buffer[v5] );
    if ( v5 <= 0xFFFFFFFF )
    {
      v4 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)Buffer, v5);
      if ( (v4 & 0x80000000) == 0 )
      {
        v8 = CSingleViewShellExperience::SetArgs(this + 15, string);
        v4 = v8;
        if ( v8 >= 0 )
        {
LABEL_12:
          WindowsDeleteString(string);
          return v4;
        }
        v6 = (unsigned int)v8;
        v7 = 700LL;
LABEL_11:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v7,
          (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
          (const char *)v6);
        goto LABEL_12;
      }
    }
    else
    {
      v4 = -2147024362;
    }
    v6 = v4;
    v7 = 699LL;
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x2B8,
    (__int64)"shell\\twinui\\experiencemanagers\\lib\\jumpviewexperiencemanager.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
