/*
 * XREFs of ValidateHmenu
 * Callers:
 *     <none>
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     HMValidateHandleWithDescriptor
 *     UserSetLastError
 */

__int64 __fastcall ValidateHmenu(__int64 a1, unsigned int a2)
{
  struct tagTHREADINFO *v4; // rsi
  __int64 result; // rax

  v4 = PtiCurrent();
  result = HMValidateHandleWithDescriptor(a1, 2u, a2);
  if ( result )
  {
    if ( *(_QWORD *)(result + 24) != *((_QWORD *)v4 + 61) )
    {
      UserSetLastError(1401);
      return 0LL;
    }
  }
  return result;
}
