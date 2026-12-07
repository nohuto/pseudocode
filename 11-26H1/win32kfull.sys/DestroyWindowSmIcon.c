/*
 * XREFs of DestroyWindowSmIcon
 * Callers:
 *     ?xxxFreeWindow_Phase2@@YAXPEAUtagWND@@PEAUtagTHREADINFO@@@Z
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     xxxRecreateSmallIcons
 * Callees:
 *     ?_DestroyCursor@@YA_NPEAUtagCURSOR@@K@Z
 *     HMValidateHandleNoRip
 *     SetOrClrWF
 */

__int64 __fastcall DestroyWindowSmIcon(struct tagWND *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  struct tagCURSOR *v4; // rbx
  __int64 v6; // r8
  __int64 v7; // r9

  v2 = *(_QWORD *)(*((_QWORD *)a1 + 5) + 264LL);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = HMValidateHandleNoRip(v2, 3);
  v4 = (struct tagCURSOR *)v3;
  if ( !v3 || (*(_DWORD *)(v3 + 80) & 0x80u) == 0 )
  {
    return 0LL;
  }
  SetOrClrWF(0, a1, 0x720u, 1);
  *(_QWORD *)(*((_QWORD *)a1 + 5) + 264LL) = 0LL;
  _DestroyCursor(v4, 0LL, v6, v7);
  return 1LL;
}
