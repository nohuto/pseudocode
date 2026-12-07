/*
 * XREFs of KiIntSteerSetDestination
 * Callers:
 *     KiIntSteerConnect
 *     KiIntSteerDistributeInterrupts
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KiIntSteerVerifyDestination
 */

__int64 __fastcall KiIntSteerSetDestination(__int64 a1, __int64 a2)
{
  ULONG_PTR BugCheckParameter4; // rdx
  ULONG_PTR v3; // r9
  int v4; // ecx
  __int64 result; // rax
  ULONG_PTR v6; // r8
  __int64 v7; // rcx

  if ( (int)KiIntSteerVerifyDestination(a1, a2) < 0 )
  {
    KeBugCheckEx(0xA0u, 0x4001uLL, 0x101uLL, v3, BugCheckParameter4);
  }
  v4 = *(_DWORD *)(v3 + 128);
  result = (unsigned int)(v4 - 1);
  if ( (result & 0xFFFFFFFD) != 0 )
  {
    if ( v4 == 2 )
    {
      v7 = *(_QWORD *)(v3 + 200);
      *(_WORD *)(v7 + 8) = *(_WORD *)(BugCheckParameter4 + 8);
      result = *(_QWORD *)BugCheckParameter4;
      *(_QWORD *)v7 = *(_QWORD *)BugCheckParameter4;
    }
  }
  else
  {
    v6 = 0LL;
    if ( *(_DWORD *)(v3 + 32) != -1 )
    {
      v6 = v3 + 32;
    }
    return guard_dispatch_icall_no_overrides(v3 + 40, BugCheckParameter4, v6);
  }
  return result;
}
