/*
 * XREFs of ?IsHelpParent@@YAHPEAUtagWND@@@Z
 * Callers:
 *     ?EnumPwndDlgChildProc@@YAHPEAUtagWND@@_J@Z
 *     xxxHelpLoop
 * Callees:
 *     <none>
 */

__int64 __fastcall IsHelpParent(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v4; // ebx
  _BYTE *v7; // rcx

  v4 = 0;
  if ( !a1 )
  {
    return 0LL;
  }
  v7 = (_BYTE *)*((_QWORD *)a1 + 5);
  if ( (v7[26] & 1) != 0
    || (v7[18] & 1) != 0
    || (v7[28] & 0xF) == 7
    && *(_WORD *)(*(_QWORD *)(W32GetUserSessionState(v7, a2, a3, a4) + 21040) + 868LL) == *(_WORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 2LL) )
  {
    return 1;
  }
  return v4;
}
