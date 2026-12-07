/*
 * XREFs of KiIntSteerCallbackRecordTriageCallbackInterruptObject
 * Callers:
 *     KiIntSteerCallbackRecordTriageCallback
 * Callees:
 *     KiIntSteerComputeRelevanceForTriageDumps
 */

unsigned __int64 __fastcall KiIntSteerCallbackRecordTriageCallbackInterruptObject(__int64 a1, __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r11
  __int64 v7; // rdx
  unsigned int i; // r10d
  unsigned __int64 v9; // r9

  result = KiIntSteerComputeRelevanceForTriageDumps(a2);
  v5 = (unsigned int)result;
  if ( (_DWORD)result )
  {
    result = *(unsigned int *)(a1 + 8);
    if ( (unsigned int)result >= 8 )
    {
      v6 = *(unsigned int *)(a1 + 44);
      LODWORD(v7) = 0;
      for ( i = 1; i < 8; ++i )
      {
        result = i;
        v9 = *(unsigned int *)(a1 + 4LL * i + 44);
        if ( v9 >= v6 )
        {
          v9 = v6;
          result = (unsigned int)v7;
        }
        v7 = (unsigned int)result;
        v6 = v9;
      }
      if ( v5 > v9 )
      {
        result = *(_QWORD *)a1;
        *(_DWORD *)(a1 + 4 * v7 + 44) = v5;
        *(_QWORD *)(result + 8 * v7) = a2;
      }
    }
    else
    {
      *(_QWORD *)(*(_QWORD *)a1 + 8 * result) = a2;
      *(_DWORD *)(a1 + 4 * result + 44) = v5;
      ++*(_DWORD *)(a1 + 8);
    }
  }
  return result;
}
