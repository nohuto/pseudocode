/*
 * XREFs of ?_AnalyzeProxyShellNotification@CApplicationManager@@AEAAXPEAUHSHELL_DATA@1@@Z
 * Callers:
 *     ?_AnalyzeShellNotification@CApplicationManager@@AEAA_NPEAUHSHELL_DATA@1@@Z
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

void __fastcall CApplicationManager::_AnalyzeProxyShellNotification(
        CApplicationManager *this,
        struct CApplicationManager::HSHELL_DATA *a2)
{
  HWND v3; // rdi
  unsigned __int64 v4; // rcx
  HWND v5; // rcx
  _DWORD v6[6]; // [rsp+20h] [rbp-18h]

  v3 = (HWND)*((_QWORD *)a2 + 1);
  if ( dword_180932490 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180932490);
    if ( dword_180932490 == -1 )
    {
      word_180932494 = GetClassInfoW(0LL, L"Ghost", &WndClass);
      Init_thread_footer(&dword_180932490);
    }
  }
  if ( (unsigned __int16)GetClassLongW(v3, -32) == word_180932494 )
  {
    if ( *(_QWORD *)a2 == 17LL || *(_QWORD *)a2 == 21LL )
    {
      *((_QWORD *)a2 + 1) = 0LL;
    }
    else
    {
      v5 = (HWND)*((_QWORD *)a2 + 1);
      *((_QWORD *)a2 + 5) = v5;
      *((_QWORD *)a2 + 1) = HungWindowFromGhostWindow(v5);
    }
  }
  if ( (unsigned int)IsShellFrameWindow(*((_QWORD *)a2 + 1)) )
  {
    v6[0] = 20;
    v4 = 0LL;
    v6[1] = 19;
    v6[2] = 23;
    v6[3] = 32;
    while ( v4 < 4 )
    {
      if ( *(_QWORD *)a2 == v6[v4] )
      {
        return;
      }
      ++v4;
    }
    *((_QWORD *)a2 + 1) = 0LL;
  }
}
