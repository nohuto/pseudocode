/*
 * XREFs of SmmIoMmuReferencePages
 * Callers:
 *     SmmIommuMapStagingArray
 *     SmmIoMmuUnmapStagingArray
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     SmmIoMmuUpdatePfn
 */

__int64 __fastcall SmmIoMmuReferencePages(__int64 a1, __int64 a2, char a3)
{
  unsigned int v3; // edi
  unsigned int v6; // ebp
  __int64 v7; // rsi
  KIRQL v8; // r13
  __int64 v9; // r14
  int updated; // eax
  unsigned int i; // esi

  v3 = *(_DWORD *)(a2 + 24);
  v6 = 0;
  v7 = 0LL;
  v8 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 8));
  if ( v3 != *(_DWORD *)(a2 + 16) )
  {
    do
    {
      v9 = *(_QWORD *)(*(_QWORD *)a2 + 8LL * v3);
      updated = SmmIoMmuUpdatePfn(a1, v9, a3);
      v6 = updated;
      if ( updated == -1073741801 )
      {
        goto LABEL_7;
      }
      ++v3;
      if ( updated == 259 )
      {
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 8 * v7) = v9;
        v7 = (unsigned int)(v7 + 1);
        if ( (_DWORD)v7 == *(_DWORD *)(a2 + 20) )
        {
          goto LABEL_11;
        }
      }
    }
    while ( v3 != *(_DWORD *)(a2 + 16) );
    if ( updated < 0 )
    {
LABEL_7:
      for ( i = *(_DWORD *)(a2 + 24); i < v3; ++i )
      {
        SmmIoMmuUpdatePfn(a1, *(_QWORD *)(*(_QWORD *)a2 + 8LL * i), 0);
      }
      goto LABEL_15;
    }
LABEL_11:
    if ( v3 != *(_DWORD *)(a2 + 16) && *(_DWORD *)(a2 + 20) != (_DWORD)v7 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 654;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pArgs->OutputSize == OutputIndex",
        654LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  *(_DWORD *)(a2 + 28) = v7;
  *(_DWORD *)(a2 + 24) = v3;
LABEL_15:
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 8), v8);
  return v6;
}
