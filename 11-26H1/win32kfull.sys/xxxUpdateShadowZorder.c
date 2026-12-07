/*
 * XREFs of xxxUpdateShadowZorder
 * Callers:
 *     ?xxxSendChangedMsgs@@YAXPEAUtagSMWP@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?FindShadow@@YAPEAUtagSHADOW@@PEAUtagWND@@@Z
 *     SetOrClrWF
 *     SetWindowGroupBand
 *     xxxSetWindowPos
 */

struct tagSHADOW *__fastcall xxxUpdateShadowZorder(struct tagWND *a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct tagSHADOW *result; // rax
  struct tagWND *v6; // rbx
  __int64 v7; // rdx
  int v8; // ecx
  unsigned int v9; // edx
  __int64 v10; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+40h] [rbp-18h] BYREF

  result = FindShadow(a1, a2, a3, a4);
  if ( !result )
  {
    return result;
  }
  v6 = (struct tagWND *)*((_QWORD *)result + 1);
  v7 = *((_QWORD *)v6 + 5);
  if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 24LL) & 8) != 0 )
  {
    if ( (*(_BYTE *)(v7 + 24) & 8) == 0 )
    {
      v8 = 1;
LABEL_7:
      SetOrClrWF(v8, v6, 0x808u, 1);
    }
  }
  else if ( (*(_BYTE *)(v7 + 24) & 8) != 0 )
  {
    v8 = 0;
    goto LABEL_7;
  }
  v9 = *(_DWORD *)(*((_QWORD *)a1 + 5) + 236LL);
  if ( *(_DWORD *)(*((_QWORD *)v6 + 5) + 236LL) != v9 )
  {
    SetWindowGroupBand(v6, v9, 0);
  }
  Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)v6);
  xxxSetWindowPos(v6, 0, 0, 19);
  return (struct tagSHADOW *)Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>(
                               (__int64 *)BugCheckParameter3,
                               v10);
}
