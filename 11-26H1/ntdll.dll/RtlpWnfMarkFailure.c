/*
 * XREFs of RtlpWnfMarkFailure
 * Callers:
 *     RtlpWnfWalkUserSubscriptionList
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpWnfMarkFailure(__int64 a1, int a2, unsigned int a3)
{
  int v4; // eax
  unsigned int v5; // ecx
  bool v6; // zf
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 result; // rax

  if ( *(_DWORD *)(a1 + 132) >= a3 )
  {
    v4 = *(_DWORD *)(a1 + 124);
  }
  else
  {
    *(_DWORD *)(a1 + 124) = 0;
    v4 = 0;
    *(_DWORD *)(a1 + 132) = a3;
  }
  if ( a2 == -1073741801 )
  {
    v6 = v4 == 0;
    v7 = qword_1801C4200;
    if ( v6 )
    {
      v5 = *(_DWORD *)(qword_1801C4200 + 56);
      goto LABEL_10;
    }
    *(_DWORD *)(a1 + 128) *= 2;
    v5 = *(_DWORD *)(v7 + 64);
    if ( *(_DWORD *)(a1 + 128) > v5 )
    {
      goto LABEL_10;
    }
  }
  else if ( a2 == -1073741267 )
  {
    v5 = *(_DWORD *)(qword_1801C4200 + 60);
LABEL_10:
    *(_DWORD *)(a1 + 128) = v5;
  }
  v8 = RtlpFreezeTimeBias;
  result = *(unsigned int *)(a1 + 128);
  ++*(_DWORD *)(a1 + 124);
  *(_DWORD *)(a1 + 120) = 1;
  *(_QWORD *)(a1 + 112) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                        - v8
                        - SharedUserData.InterruptTimeBias
                        + 10000 * result;
  return result;
}
