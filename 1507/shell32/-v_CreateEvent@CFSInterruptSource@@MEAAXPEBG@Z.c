/*
 * XREFs of ?v_CreateEvent@CFSInterruptSource@@MEAAXPEBG@Z @ 0x180252BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x18015685C (-_SetAttempt@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 *     ?_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z @ 0x1801E63E8 (-_CreatePnPNotification@CFSInterruptSource@@IEAAXPEBGPEAX@Z.c)
 */

void __fastcall CFSInterruptSource::v_CreateEvent(CFSInterruptSource *this, WCHAR *a2)
{
  HANDLE v4; // rax

  v4 = FindFirstChangeNotificationW(a2, *((_DWORD *)this + 13), 0x17u);
  *((_QWORD *)this + 7) = v4;
  if ( v4 == (HANDLE)-1LL )
  {
    *((_DWORD *)this + 20) = GetLastError();
    CFSInterruptSource::_SetAttempt(this, 1);
  }
  else
  {
    *((_DWORD *)this + 20) = 0;
    CFSInterruptSource::_CreatePnPNotification(this, (char *)a2, v4);
  }
}
