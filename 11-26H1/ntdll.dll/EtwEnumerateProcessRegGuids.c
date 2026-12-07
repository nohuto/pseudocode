/*
 * XREFs of EtwEnumerateProcessRegGuids
 * Callers:
 *     <none>
 * Callees:
 *     EtwpGetNextRegistration
 *     RtlReleaseSRWLockShared
 */

ULONG EtwEnumerateProcessRegGuids(PVOID OutBuffer, ULONG OutBufferSize, PULONG ReturnLength)
{
  ULONG result; // eax
  ULONG v6; // edi
  ULONG v7; // ebx
  _RTL_SRWLOCK *NextRegistration; // rcx
  ULONG v9; // r9d
  ULONG i; // eax
  __int64 v11; // r8
  unsigned __int64 v12; // rdx

  if ( !OutBuffer && OutBufferSize )
  {
    return 87;
  }
  v6 = OutBufferSize >> 4;
  v7 = 0;
  NextRegistration = 0LL;
LABEL_5:
  while ( 1 )
  {
    NextRegistration = EtwpGetNextRegistration(NextRegistration);
    if ( !NextRegistration )
    {
      break;
    }
    v9 = v6;
    if ( v7 < v6 )
    {
      v9 = v7;
    }
    for ( i = 0; i < v9; ++i )
    {
      v11 = 16LL * i;
      v12 = NextRegistration[4].Value - *(_QWORD *)((char *)OutBuffer + v11);
      if ( !v12 )
      {
        v12 = NextRegistration[5].Value - *(_QWORD *)((char *)OutBuffer + v11 + 8);
      }
      if ( !v12 )
      {
        goto LABEL_5;
      }
    }
    if ( v7 < v6 )
    {
      *((_OWORD *)OutBuffer + v7) = *(_OWORD *)&NextRegistration[4].0;
    }
    ++v7;
  }
  result = v6 < v7 ? 0x7A : 0;
  *ReturnLength = 16 * v7;
  return result;
}
