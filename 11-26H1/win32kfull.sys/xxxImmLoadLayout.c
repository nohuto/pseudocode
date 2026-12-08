/*
 * XREFs of ?xxxImmLoadLayout@@YAPEAUtagIMEINFOEX@@PEAUHKL__@@@Z
 * Callers:
 *     EditionResetIMELayout
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ClientImmLoadLayout
 *     PopAndFreeW32ThreadLock
 */

struct tagIMEINFOEX *__fastcall xxxImmLoadLayout(__int64 a1, __int64 a2)
{
  struct tagIMEINFOEX *v3; // rbx
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  struct tagTHREADINFO *BugCheckParameter4; // rax
  ULONG_PTR BugCheckParameter2[2]; // [rsp+30h] [rbp-28h] BYREF
  void (*v9)(void *); // [rsp+40h] [rbp-18h]

  if ( (**(_DWORD **)(W32GetUserSessionState(a1, a2) + 21040) & 4) == 0 && (WORD1(a1) & 0xF000) != 0xE000 )
  {
    return 0LL;
  }
  v3 = (struct tagIMEINFOEX *)Win32AllocPoolZInit(352LL, 1835627349LL);
  if ( !v3 )
  {
    return 0LL;
  }
  PtiCurrent();
  v4 = PtiCurrent();
  BugCheckParameter2[0] = *((_QWORD *)v4 + 47);
  *((_QWORD *)v4 + 47) = BugCheckParameter2;
  v9 = Win32FreePool;
  BugCheckParameter2[1] = (ULONG_PTR)v3;
  if ( !(unsigned int)ClientImmLoadLayout(a1, v3) )
  {
    if ( v9 != (void (*)(void *))-1LL )
    {
      PopAndFreeW32ThreadLock((__int64)BugCheckParameter2, v5);
    }
    return 0LL;
  }
  if ( v9 == (void (*)(void *))-1LL )
  {
    BugCheckParameter4 = PtiCurrent();
    KeBugCheckEx(0x164u, 0x12uLL, (ULONG_PTR)BugCheckParameter2, 0LL, (ULONG_PTR)BugCheckParameter4);
  }
  *((_QWORD *)PtiCurrent() + 47) = BugCheckParameter2[0];
  return v3;
}
