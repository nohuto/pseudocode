/*
 * XREFs of ?MoveDragRect@@YA_NPEBUMOVESIZEDATA@@UtagPOINT@@_NPEAUtagRECT@@@Z
 * Callers:
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     ?RectInClipRegion@MOVESIZEDATA@@QEBA_NAEBUtagRECT@@@Z
 *     WPP_RECORDER_AND_TRACE_SF_sdddddd
 */

char __fastcall MoveDragRect(const struct MOVESIZEDATA *this, struct tagPOINT a2, __int64 a3, struct tagRECT *a4)
{
  char v4; // bl
  char v6; // r15
  int v8; // r10d
  LONG left; // eax
  __int64 v10; // rdx
  LONG v11; // r13d
  LONG v12; // r12d
  LONG v13; // eax
  char v14; // bp
  char v15; // si
  __int64 UserSessionState; // rax
  const char *v18; // r10
  LONG v19; // [rsp+C0h] [rbp+8h]
  LONG v20; // [rsp+D0h] [rbp+18h]

  v4 = 0;
  v6 = a3;
  if ( (_BYTE)a3 )
  {
    v8 = 0;
  }
  else
  {
    v8 = a2.y - a4->top;
  }
  left = a4->left;
  v10 = (unsigned int)(a2.x - a4->left);
  v11 = v10 + a4->right;
  a4->right = v11;
  v12 = v10 + left;
  v13 = v8 + a4->bottom;
  a4->left = v12;
  v20 = v13;
  a4->bottom = v13;
  v19 = v8 + a4->top;
  a4->top = v19;
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
    || (v14 = 1, WPP_GLOBAL_Control->Level < 5u) )
  {
    v14 = 0;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED
    || (v15 = 1, !WPP_GLOBAL_Control->AutoLogVerboseEnabled) )
  {
    v15 = 0;
  }
  if ( v14 || v15 )
  {
    UserSessionState = W32GetUserSessionState(WPP_GLOBAL_Control, v10, a3, a4);
    v18 = " side move, ";
    if ( !v6 )
    {
      v18 = " ";
    }
    WPP_RECORDER_AND_TRACE_SF_sdddddd(
      WPP_GLOBAL_Control->Logger,
      v14,
      v15,
      *(void **)(UserSessionState + 70528),
      5u,
      1u,
      0x2Cu,
      (GUID *)&WPP_a5b1b879c6cc3918d091e22d02e385cd_Traceguids,
      v18,
      v12,
      v19,
      v11,
      v20,
      v11 - v12,
      v20 - v19);
  }
  if ( (*((_DWORD *)this + 50) & 0x40) != 0 || MOVESIZEDATA::RectInClipRegion(this, a4) )
  {
    return 1;
  }
  return v4;
}
