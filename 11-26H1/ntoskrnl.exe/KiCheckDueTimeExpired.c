/*
 * XREFs of KiCheckDueTimeExpired
 * Callers:
 *     KeWaitForMultipleObjects
 *     KiWaitForAllObjects
 * Callees:
 *     <none>
 */

__int64 __fastcall KiCheckDueTimeExpired(__int64 a1, int a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rdx
  __int64 v5; // rax

  if ( a2 == 2 )
  {
    v3 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 248) - SharedUserData.InterruptTimeBias;
    v5 = *(unsigned int *)(a1 + 952);
    if ( !*(_BYTE *)(a1 + 391) || *(_DWORD *)(a1 + 484) || *(_BYTE *)(a1 + 390) || *(_BYTE *)(a1 + 192) || !(_DWORD)v5 )
    {
      return v3 > a3;
    }
    return v3 > v5 + a3;
  }
  else if ( a2 )
  {
    if ( a3 )
    {
      v3 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
      return v3 > a3;
    }
    return 1LL;
  }
  else
  {
    return 0LL;
  }
}
