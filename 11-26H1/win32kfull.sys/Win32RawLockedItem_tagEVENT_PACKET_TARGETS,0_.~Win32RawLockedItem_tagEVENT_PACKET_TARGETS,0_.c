/*
 * XREFs of ??1?$Win32RawLockedItem@UtagEVENT_PACKET_TARGETS@@$0A@@@QEAA@XZ
 * Callers:
 *     NtUserMsgWaitForMultipleObjectsEx
 *     xxxCreateDesktopEx
 *     xxxCsEvent
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>::~Win32RawLockedItem<tagEVENT_PACKET_TARGETS,0>(
        __int64 a1,
        __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v4; // rcx
  __int64 result; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  result = *(_QWORD *)a1;
  *(_QWORD *)(v4 + 376) = *(_QWORD *)a1;
  if ( *(_QWORD *)(a1 + 8) )
  {
    result = (*(__int64 (**)(void))(a1 + 16))();
  }
  *(_QWORD *)(a1 + 16) = -1LL;
  return result;
}
