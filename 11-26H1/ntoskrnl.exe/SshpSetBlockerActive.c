/*
 * XREFs of SshpSetBlockerActive
 * Callers:
 *     SleepstudyHelper_ComponentActiveLocked
 *     SleepstudyHelper_ComponentInactive
 *     SshpBlockerActiveReferenceOperationCallback
 * Callees:
 *     SshpTracingWriteBlockerStateChange
 */

__int64 __fastcall SshpSetBlockerActive(__int64 a1, char a2)
{
  int v3; // ecx
  BOOL v4; // edi
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r10
  unsigned __int64 v7; // r9
  __int64 i; // r8
  __int64 result; // rax

  v3 = *(_DWORD *)(a1 + 8);
  v4 = a2 != 0;
  if ( v4 != (v3 & 1) && (v3 & 2) != 0 )
  {
    v5 = *(_QWORD *)(a1 + 32);
    if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart >= v5 )
    {
      v6 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5;
      v7 = a1 + ((unsigned __int64)!(*(_BYTE *)(a1 + 8) & 1) << 7);
      *(_QWORD *)(v7 + 40) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - v5;
      for ( i = 0LL; (unsigned int)i < 5; i = (unsigned int)(i + 1) )
      {
        if ( v6 >= PopFxAccountingBucketLimits[i] && v6 < PopFxAccountingBucketLimits[(unsigned int)(i + 1)] )
        {
          ++*(_DWORD *)(v7 + 4 * i + 128);
          *(_QWORD *)(v7 + 8 * i + 48) += v6;
          break;
        }
      }
    }
    *(_QWORD *)(a1 + 32) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  }
  if ( v4 != (*(_DWORD *)(a1 + 8) & 1) )
  {
    SshpTracingWriteBlockerStateChange(a1, a2);
  }
  result = v4 | *(_DWORD *)(a1 + 8) & 0xFFFFFFFE;
  *(_DWORD *)(a1 + 8) = result;
  return result;
}
