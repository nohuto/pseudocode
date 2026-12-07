/*
 * XREFs of HsaEnableInterrupt
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HsaEnableInterrupt(__int64 *a1)
{
  __int64 result; // rax
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  if ( *a1 )
  {
    result = *a1;
    *(_QWORD *)(*a1 + 24) |= 0x4000uLL;
    _InterlockedOr((volatile signed __int32 *)&retaddr, 0);
  }
  return result;
}
