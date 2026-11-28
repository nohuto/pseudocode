/*
 * XREFs of IppFindAnySubInterfaceOnInterfaceUnderLock @ 0x1C01596DC
 * Callers:
 *     IppGetForwardInjectionParameters @ 0x1C0159C54 (IppGetForwardInjectionParameters.c)
 *     IppInspectInjectReceive @ 0x1C015A520 (IppInspectInjectReceive.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppFindAnySubInterfaceOnInterfaceUnderLock(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = (_QWORD *)(a1 + 352);
  if ( (_QWORD *)*v1 == v1 )
    return 0LL;
  result = *v1 - 64LL;
  if ( *v1 == 64LL )
    return 0LL;
  _InterlockedIncrement((volatile signed __int32 *)(result + 4));
  return result;
}
