/*
 * XREFs of NtKSTWait
 * Callers:
 *     <none>
 * Callees:
 *     IsKSTThread
 *     UserKSTWait
 *     UserSetLastError
 */

__int64 __fastcall NtKSTWait(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( IsKSTThread(a1, a2, a3) )
  {
    return (unsigned int)UserKSTWait();
  }
  else
  {
    UserSetLastError(5);
  }
  return v3;
}
