/*
 * XREFs of DereferenceW32ProcessEx
 * Callers:
 *     <none>
 * Callees:
 *     GreDeleteFastMutex
 *     UserDeleteW32Process
 */

LONG_PTR __fastcall DereferenceW32ProcessEx(__int64 Buffer, int a2)
{
  void *v2; // rdi

  v2 = *(void **)Buffer;
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(Buffer + 8), 0xFFFFFFFF) == 1 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        UserDeleteW32Process((RTL_BITMAP *)Buffer);
      }
    }
    else
    {
      PsSetProcessWin32Process(*(_QWORD *)Buffer, 0LL, Buffer);
      GreDeleteFastMutex((char *)Buffer);
    }
  }
  return ObfDereferenceObject(v2);
}
