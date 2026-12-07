/*
 * XREFs of UpdateMonitorForWindowAndChildren
 * Callers:
 *     ?xxxImmersiveZBandDpiChange@CRecalcState@@QEAAXPEAUtagWND@@@Z
 *     ?xxxProcessPreemptiveDpiChange@@YAXPEAUtagWND@@PEAUtagCVR@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     NtUserUpdateLayeredWindow
 * Callees:
 *     ?BuildWindowListWithDpiBoundaryInfo@@YAPEAUtagWLDBI@@PEAUtagWND@@0PEAUtagBWL@@PEAH@Z
 *     ?FreeListFree@@YAXPEAUtagFREELIST@@@Z
 *     ?UpdateWindowPositionsForDpiBoundaryChange@@YAXPEAUtagWLDBI@@@Z
 *     _IsTopLevelWindow
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateCatHandleNoSecure
 *     UpdateWindowMonitor
 */

__int64 __fastcall UpdateMonitorForWindowAndChildren(struct tagWND **a1, struct tagMONITOR *a2, _QWORD *a3, int a4)
{
  __int64 result; // rax
  _QWORD *v9; // rdi
  __int64 v10; // rdx
  struct tagWLDBI *v11; // rsi
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD *i; // r14
  __int64 v15; // rbx
  __int64 v16; // rcx

  result = (__int64)BuildHwndList((struct tagWND *)a1, 1LL, 0LL, 1LL);
  v9 = (_QWORD *)result;
  if ( result )
  {
    v11 = BuildWindowListWithDpiBoundaryInfo((struct tagWND *)a1, a1[13], (struct tagBWL *)result, 0LL);
    for ( i = v9 + 4; *i != 1LL; ++i )
    {
      v15 = HMValidateCatHandleNoSecure(*i);
      UpdateWindowMonitor((struct tagWND *)v15, a2);
      if ( a4 )
      {
        if ( !IsTopLevelWindow(v15)
          || (v16 = *(_QWORD *)(v15 + 40), (*(_DWORD *)(v16 + 232) & 0x400) != 0) && (*(_BYTE *)(v16 + 16) & 0xF) != 0 )
        {
          *(_DWORD *)(v15 + 380) |= 0x40000u;
        }
      }
    }
    if ( v11 )
    {
      UpdateWindowPositionsForDpiBoundaryChange(v11);
      FreeListFree(v11);
    }
    if ( a3 )
    {
      *a3 = v9;
    }
    else
    {
      FreeHwndList(v9, v10, v12, v13);
    }
    return 1LL;
  }
  return result;
}
