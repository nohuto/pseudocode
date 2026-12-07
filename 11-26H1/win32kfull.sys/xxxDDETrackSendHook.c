/*
 * XREFs of xxxDDETrackSendHook
 * Callers:
 *     xxxSendTransformableMessageTimeout
 * Callees:
 *     ?AnticipatePost@@YAPEAXPEAUtagDDECONV@@P6AKPEAKPEA_J0@ZPEAX4PEAUtagINTDDEINFO@@K@Z
 *     ?FindDdeConv@@YAPEAUtagDDECONV@@PEAUtagWND@@0@Z
 *     ?NewConversation@@YAHPEAPEAUtagDDECONV@@0PEAUtagWND@@1@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _PostMessage
 *     xxxMessageEvent
 */

__int64 __fastcall xxxDDETrackSendHook(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  int v7; // edi
  struct tagWND *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  struct tagWND *v13; // rdi
  struct tagDDECONV *DdeConv; // rax
  struct tagDDECONV *v15; // [rsp+30h] [rbp-78h] BYREF
  struct tagDDECONV *v16; // [rsp+38h] [rbp-70h] BYREF
  _QWORD v17[2]; // [rsp+40h] [rbp-68h] BYREF
  __int128 v18; // [rsp+50h] [rbp-58h]
  __int128 v19; // [rsp+60h] [rbp-48h]
  __int64 v20; // [rsp+70h] [rbp-38h]

  v4 = 0;
  v16 = 0LL;
  v7 = a2;
  if ( (*(_DWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 68032) & 0x2000000) != 0 )
  {
    v20 = 0LL;
    v17[0] = (unsigned __int16)a4;
    v17[1] = WORD1(a4);
    v18 = 0LL;
    v19 = 0LL;
    xxxMessageEvent((__int64 *)a1, v7, a3, a4, 0x2000000, (__int64)v17);
  }
  if ( *((_QWORD *)PtiCurrent() + 57) == *(_QWORD *)(*((_QWORD *)a1 + 2) + 456LL) )
  {
    return 1LL;
  }
  if ( v7 != 996 )
  {
    return v7 == 992;
  }
  v10 = (struct tagWND *)ValidateHwnd(a3);
  v13 = v10;
  if ( !v10 )
  {
    return 0LL;
  }
  DdeConv = FindDdeConv(v10, a1, v11, v12);
  v15 = DdeConv;
  if ( DdeConv )
  {
    AnticipatePost(DdeConv, xxxDupConvTerminate, 0LL, 0LL, 0LL, 0);
    PostMessage(v13, 0x3E1u, *(_QWORD *)a1, 0LL);
    return 0LL;
  }
  LOBYTE(v4) = (unsigned int)NewConversation(&v16, &v15, a1, v13) != 0;
  return v4;
}
