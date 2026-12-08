/*
 * XREFs of IoSetIoPriorityHintIntoFileObject
 * Callers:
 *     <none>
 * Callees:
 *     IopAllocateFileObjectExtension
 */

__int64 __fastcall IoSetIoPriorityHintIntoFileObject(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  __int64 *v4; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0LL;
  if ( a2 >= 5 )
  {
    return 3221225485LL;
  }
  result = IopAllocateFileObjectExtension((PFILE_OBJECT)a1, &v4, 0);
  if ( (int)result >= 0 )
  {
    *((_DWORD *)v4 + 22) = a2 + 1;
  }
  return result;
}
