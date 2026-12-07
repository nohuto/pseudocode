/*
 * XREFs of NtfsProcessPseudoCorruption
 * Callers:
 *     NtfsForceFullChkdsk
 *     NtfsForceProactiveScan
 *     NtfsSpotFixCorruption
 *     NtfsVerifyCorruption
 * Callees:
 *     NtfsDecideCorruption
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 */

__int64 __fastcall NtfsProcessPseudoCorruption(__int64 a1, __int64 a2, __int64 *a3, int a4, char *a5)
{
  unsigned int v9; // ebx
  char v10; // cl
  int v11; // edx
  __int64 v12; // rdx
  int v13; // ecx
  unsigned int v14; // eax

  v9 = 0;
  v10 = 0;
  v11 = *(unsigned __int16 *)(*a3 + 24);
  if ( !(_WORD)v11 || (unsigned __int16)(v11 - 1) <= 1u )
  {
    if ( v11 == 1 )
    {
      v12 = a2;
      v13 = a1;
    }
    else
    {
      if ( v11 != 2 )
      {
LABEL_10:
        NtfsDecideCorruption(a1, a2, a3, 15, a4, 0LL, 0);
        v10 = 1;
        goto LABEL_11;
      }
      v12 = a2;
      v13 = a1;
      if ( !_bittest16((const signed __int16 *)(*a3 + 2), 8u) )
      {
        v14 = NtfsTriggerProactiveScan(a1, a2, 0LL);
LABEL_9:
        v9 = v14;
        goto LABEL_10;
      }
    }
    v14 = NtfsTriggerFullChkdsk(v13, v12);
    goto LABEL_9;
  }
LABEL_11:
  if ( a5 )
  {
    *a5 = v10;
  }
  return v9;
}
