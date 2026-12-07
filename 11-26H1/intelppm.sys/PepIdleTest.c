/*
 * XREFs of PepIdleTest
 * Callers:
 *     PepIdleVmTest
 * Callees:
 *     __security_check_cookie
 */

__int64 __fastcall PepIdleTest(__int64 *BugCheckParameter4, unsigned int a2, int a3)
{
  __int64 v5; // rcx
  ULONG_PTR BugCheckParameter3; // [rsp+30h] [rbp-28h] BYREF
  unsigned int v7; // [rsp+38h] [rbp-20h]

  if ( Context || a3 == -1 && BYTE1(BugCheckParameter4[11 * a2 + 17]) )
  {
    return 0LL;
  }
  v5 = *BugCheckParameter4;
  LODWORD(BugCheckParameter3) = a2;
  HIDWORD(BugCheckParameter3) = a3;
  v7 = 0;
  if ( (int)PoFxProcessorNotification(v5, 20LL, (__int64)&BugCheckParameter3) < 0 )
  {
    KeBugCheckEx((ULONG)323, 1uLL, 0x14uLL, (ULONG_PTR)&BugCheckParameter3, (ULONG_PTR)BugCheckParameter4);
  }
  return v7;
}
