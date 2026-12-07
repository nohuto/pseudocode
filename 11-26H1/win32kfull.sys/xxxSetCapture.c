/*
 * XREFs of xxxSetCapture
 * Callers:
 *     NtUserSetCapture
 *     xxxDCETrackCaptionButton
 *     xxxDragObject
 *     xxxIsDragging
 *     xxxRealDefWindowProc
 *     xxxTrackCaptionButton
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxCapture@@YAXPEAUtagTHREADINFO@@PEAUtagWND@@I@Z
 *     HMValidateHandleNoSecure
 */

__int64 __fastcall xxxSetCapture(struct tagWND *a1)
{
  struct tagTHREADINFO *v2; // rbp
  __int64 v3; // rdi
  __int64 v4; // r9
  unsigned __int64 v5; // rdi
  __int64 v6; // rbx

  v2 = PtiCurrent();
  v3 = *((_QWORD *)PtiCurrent() + 58);
  if ( (*(_DWORD *)(v3 + 556) & 0x100000) == 0
    && (!a1 || *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == v3)
    && ((v5 = *(_QWORD *)(v3 + 128)) != 0 ? (v6 = *(_QWORD *)v5) : (v6 = 0LL), xxxCapture(v2, a1, 2LL, v4), v6) )
  {
    return v5 & -(__int64)(HMValidateHandleNoSecure(v6, 1) != 0);
  }
  else
  {
    return 0LL;
  }
}
