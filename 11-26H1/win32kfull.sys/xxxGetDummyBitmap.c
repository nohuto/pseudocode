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

void *__fastcall xxxGetDummyBitmap(struct tagWINDOWSTATION *a1, struct tagGETCLIPBDATA *a2, __int64 a3)
{
  __int64 v5; // rbx
  __int64 ClipboardData; // rbp
  struct tagCLIP *ClipFormat; // rax
  void *result; // rax
  struct tagCLIP *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rbx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  struct tagCLIP *v15; // rax
  struct tagCLIP *v16; // rsi
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v5 = 0LL;
  ClipboardData = 0LL;
  if ( (*(_DWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3) + 21040) + 7004LL) & 1) != 0 )
  {
    ClipboardData = xxxGetClipboardData(a1, 9u);
  }
  ClipFormat = FindClipFormat(a1, 0x11u, 1);
  if ( ClipFormat )
  {
    if ( *((_QWORD *)ClipFormat + 1) != 2LL )
    {
      result = (void *)xxxGetClipboardData(a1, 0x11u);
      v5 = (__int64)result;
      if ( result )
      {
        *(_DWORD *)a2 = 17;
        *((_QWORD *)a2 + 1) = ClipboardData;
        return result;
      }
    }
  }
  v9 = FindClipFormat(a1, 8u, 1);
  if ( v9 && *((_QWORD *)v9 + 1) != 2LL )
  {
    v5 = xxxGetClipboardData(a1, 8u);
  }
  if ( !v5 )
  {
    return 0LL;
  }
  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  v11 = HMValidateHandleNoRip(v5, 6);
  if ( !v11 )
  {
    Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v10);
    return 0LL;
  }
  v12 = PtiCurrent();
  Win32HM_LockIntoThread<1>((__int64)v12, v11, (__int64 *)BugCheckParameter3);
  v14 = xxxDIBtoBMP((struct tagBITMAPINFO *)(v11 + 20), ClipboardData, *(_DWORD *)(v11 + 16));
  if ( v14 )
  {
    v15 = FindClipFormat(a1, 2u, 1);
    v16 = v15;
    if ( v15 )
    {
      UT_FreeCBFormat(v15);
      *((_QWORD *)v16 + 1) = v14;
      GreSetBitmapOwner(v14, 0LL);
      *(_DWORD *)a2 = 2;
    }
    else
    {
      GreDeleteObject(v14);
      v14 = 0LL;
    }
  }
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v13);
  return (void *)v14;
}
