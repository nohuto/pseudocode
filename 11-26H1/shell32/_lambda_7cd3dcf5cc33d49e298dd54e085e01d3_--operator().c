/*
 * XREFs of _lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator() @ 0x180239014
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___::Run @ 0x18042C8D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7cd3dcf5cc33d49e298dd54e085e01d3___--Run.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z @ 0x18014F384 (-_TrayLoadInProc@@YAJAEBU_GUID@@W4LIPF_FLAGS@@@Z.c)
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x1801B7944 (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 *     ?ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ @ 0x18042D1C4 (-ShowProfsvcReminders@CPostBootReminder@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_7cd3dcf5cc33d49e298dd54e085e01d3_::operator()(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  CPostBootReminder *v4; // rcx
  __int64 v5; // r8
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 3);
  *(_BYTE *)(*(_QWORD *)(a1 + 8) + 552LL) = 1;
  v2 = *(_QWORD *)(a1 + 8);
  if ( SHGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders\\ProfileError",
         L"TempProfile",
         0LL,
         0LL,
         0LL)
    || (v6 = CPostBootReminder::ShowProfsvcReminders(v4), v7 = v6, v6 >= 0) )
  {
    v6 = CPostBootReminder::ShowLegacyBalloonReminders(*(wchar_t **)(a1 + 8), v3, v5);
    v7 = v6;
    if ( v6 >= 0 )
    {
      v7 = 0;
      goto LABEL_8;
    }
    v8 = 198LL;
  }
  else
  {
    v8 = 195LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (int)"shell\\shell32\\reminder.cpp",
    (const char *)(unsigned int)v6);
LABEL_8:
  *(_BYTE *)(v2 + 552) = 0;
  _TrayLoadInProc((__int128 *)&CLSID_PostBootReminder, 2);
  return v7;
}
