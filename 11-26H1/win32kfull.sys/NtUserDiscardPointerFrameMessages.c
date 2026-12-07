/*
 * XREFs of NtUserDiscardPointerFrameMessages
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     UserSetLastError
 *     xxxDiscardPointerFrameMessagesInternal
 */

__int64 __fastcall NtUserDiscardPointerFrameMessages(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  int v4; // ebx
  struct tagTHREADINFO *v5; // rcx
  int v6; // ecx
  _DWORD *v8; // rax

  EnterCrit(0LL, 0LL);
  if ( !a1 || HIWORD(a1) )
  {
    v6 = 87;
    goto LABEL_8;
  }
  v2 = PtiCurrent();
  v4 = 1;
  v5 = v2;
  if ( (unsigned __int16)a1 != 1 )
  {
    if ( (*((_QWORD *)v2 + 170) & 0x1000000100LL) == 0 && *(struct tagTHREADINFO **)(*((_QWORD *)v2 + 58) + 88LL) == v2 )
    {
      v4 = xxxDiscardPointerFrameMessagesInternal(a1);
      goto LABEL_9;
    }
    goto LABEL_6;
  }
  v8 = (_DWORD *)*((_QWORD *)v2 + 192);
  if ( !v8 || (*v8 & 1) == 0 )
  {
LABEL_6:
    v6 = 5;
LABEL_8:
    v4 = 0;
    UserSetLastError(v6);
  }
LABEL_9:
  UserSessionSwitchLeaveCrit(v5, v3);
  return v4;
}
