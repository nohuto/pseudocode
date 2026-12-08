/*
 * XREFs of xxxSetClassIcon
 * Callers:
 *     ?xxxSetClassCursor@@YA_KPEAUtagWND@@PEAUtagCLS@@K_K@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?LockPointer@@YA?AU_LOCKASSIGNPAIR@@PEAV?$SharedUserObjPoolPointerFieldspicnSm@UtagCURSOR@@@tagCLS@@PEAU_HEAD@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetClassIconEnum@@YAHPEAUtagWND@@_J@Z
 *     DestroyClassSmIcon
 *     HMValidateHandleNoRip
 *     xxxCreateClassSmIcon
 *     xxxInternalEnumWindow
 */

__int64 *__fastcall xxxSetClassIcon(struct tagWND *hWnd, __int64 **a2, __int64 *a3, int a4)
{
  struct tagTHREADINFO *v8; // r13
  __int64 *result; // rax
  BOOL v10; // esi
  __int64 v11; // rdi
  __int64 *v12; // rax
  int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rdx
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-38h] BYREF
  _QWORD v17[5]; // [rsp+30h] [rbp-28h] BYREF

  v8 = PtiCurrent();
  if ( a4 == -14 )
  {
    result = *(__int64 **)(**a2 + 80);
  }
  else
  {
    result = *(__int64 **)(**a2 + 112);
  }
  if ( result != a3 )
  {
    v10 = 1;
    if ( result )
    {
      v11 = *result;
    }
    else
    {
      v11 = 0LL;
    }
    if ( a4 == -14 )
    {
      if ( *(_QWORD *)(**a2 + 112) )
      {
        v10 = DestroyClassSmIcon(a2) != 0;
      }
      v12 = *a2;
      BugCheckParameter3[1] = (ULONG_PTR)a3;
      BugCheckParameter3[0] = *v12 + 80;
    }
    else
    {
      v13 = DestroyClassSmIcon(a2);
      v14 = 0LL;
      if ( !v13 )
      {
        v14 = v11;
      }
      v11 = v14;
      *(_OWORD *)BugCheckParameter3 = *(_OWORD *)LockPointer(v17, **a2 + 112, a3);
    }
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
    if ( *(_QWORD *)(**a2 + 80) && !*(_QWORD *)(**a2 + 112) )
    {
      xxxCreateClassSmIcon((__int64 *)a2);
    }
    if ( v10 )
    {
      if ( *(int *)(**a2 + 72) <= 1 )
      {
        xxxSetClassIconEnum(hWnd, **a2);
      }
      else
      {
        Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(
          BugCheckParameter3,
          *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 61) + 8LL) + 24LL) + 112LL));
        xxxInternalEnumWindow(
          *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v8 + 61) + 8LL) + 24LL) + 112LL),
          (__int64 (__fastcall *)(__int64, __int64))xxxSetClassIconEnum,
          **a2,
          2u);
        Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v15);
      }
    }
    if ( v11 )
    {
      return (__int64 *)HMValidateHandleNoRip(v11, 3);
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
