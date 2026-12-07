/*
 * XREFs of ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 * Callers:
 *     EditionResetIMELayout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ClientImmLoadLayout
 *     PopAndFreeW32ThreadLock
 */

struct tagIMEINFOEX *__fastcall xxxImmLoadLayout(__int64 a1, int a2, __int64 a3)
{
  ULONG_PTR v4; // rbx
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-28h] BYREF
  void (*v10)(void *); // [rsp+40h] [rbp-18h]

  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2, a3) + 21040) & 4) == 0 && (WORD1(a1) & 0xF000) != 0xE000 )
  {
    return 0LL;
  }
  v4 = Win32AllocPoolZInit(352LL, 1835627349LL);
  if ( !v4 )
  {
    return 0LL;
  }
  PtiCurrent();
  v5 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v5 + 47);
  *((_QWORD *)v5 + 47) = BugCheckParameter2;
  v10 = Win32FreePool;
  BugCheckParameter2[1] = v4;
  if ( !(unsigned int)ClientImmLoadLayout(a1, v4) )
  {
    if ( v10 != (void (*)(void *))-1LL )
    {
      PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v6);
    }
    return 0LL;
  }
  if ( v10 == (void (*)(void *))-1LL )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
  return (struct tagIMEINFOEX *)v4;
}
