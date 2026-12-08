/*
 * XREFs of ?xxxGetDummyBitmap@@YAPEAXPEAUtagWINDOWSTATION@@PEAUtagGETCLIPBDATA@@@Z
 * Callers:
 *     xxxGetClipboardData
 * Callees:
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?FindClipFormat@@YAPEAUtagCLIP@@PEAUtagWINDOWSTATION@@IK@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?UT_FreeCBFormat@@YAXPEAUtagCLIP@@@Z
 *     ?xxxDIBtoBMP@@YAPEAUHBITMAP__@@PEAUtagBITMAPINFOHEADER@@PEAUHPALETTE__@@K@Z
 *     HMValidateHandleNoRip
 *     xxxGetClipboardData
 */

void *__fastcall xxxGetDummyBitmap(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2)
{
  void *v4; // rbx
  void *ClipboardData; // rbp
  struct tagCLIP *ClipFormat; // rax
  void *result; // rax
  struct tagCLIP *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  void *v13; // rbx
  struct tagCLIP *v14; // rax
  struct tagCLIP *v15; // rsi
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v4 = 0LL;
  ClipboardData = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2) + 21040) + 7004LL) & 1) != 0 )
  {
    ClipboardData = xxxGetClipboardData((struct tagTHREADINFO **)a1, 9u, (__int64)a2);
  }
  ClipFormat = FindClipFormat(a1, 0x11u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      result = xxxGetClipboardData((struct tagTHREADINFO **)a1, 0x11u, (__int64)a2);
      v4 = result;
      if ( result )
      {
        *(_DWORD *)a2 = 17;
        *((_QWORD *)a2 + 1) = ClipboardData;
        return result;
      }
    }
  }
  v8 = FindClipFormat(a1, 8u, 1);
  if ( v8 && *((_QWORD *)v8 + 1) != 2LL )
  {
    v4 = xxxGetClipboardData((struct tagTHREADINFO **)a1, 8u, (__int64)a2);
  }
  if ( !v4 )
  {
    return 0LL;
  }
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v10 = HMValidateHandleNoRip((__int64)v4, 6);
  if ( !v10 )
  {
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v9);
    return 0LL;
  }
  v11 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v11, v10, (__int64 *)BugCheckParameter3);
  v13 = (void *)xxxDIBtoBMP((struct tagBITMAPINFO *)(v10 + 20), (__int64)ClipboardData, *(_DWORD *)(v10 + 16));
  if ( v13 )
  {
    v14 = FindClipFormat(a1, 2u, 1);
    v15 = v14;
    if ( v14 )
    {
      UT_FreeCBFormat(v14);
      *((_QWORD *)v15 + 1) = v13;
      GreSetBitmapOwner((__int64)v13, 0LL);
      *(_DWORD *)a2 = 2;
    }
    else
    {
      GreDeleteObject((__int64)v13);
      v13 = 0LL;
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v12);
  return v13;
}
