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
  unsigned __int64 v4; // rdi
  __int64 v5; // rbx

  v2 = PtiCurrent();
  v3 = *((_QWORD *)PtiCurrent() + 58);
  if ( (*(_DWORD *)(v3 + 556) & 0x100000) == 0
    && (!a1 || *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) == v3)
    && ((v4 = *(_QWORD *)(v3 + 128)) != 0 ? (v5 = *(_QWORD *)v4) : (v5 = 0LL), xxxCapture(v2, a1, 2), v5) )
  {
    return v4 & -(__int64)(HMValidateHandleNoSecure(v5, 1) != 0);
  }
  else
  {
    return 0LL;
  }
}
