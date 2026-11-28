/*
 * XREFs of NtfsProcessPseudoCorruption @ 0x1400B9740
 * Callers:
 *     NtfsForceFullChkdsk @ 0x1400C9F04 (NtfsForceFullChkdsk.c)
 *     NtfsSpotFixCorruption @ 0x1400CB0E0 (NtfsSpotFixCorruption.c)
 *     NtfsForceProactiveScan @ 0x140262164 (NtfsForceProactiveScan.c)
 *     NtfsVerifyCorruption @ 0x1402873C0 (NtfsVerifyCorruption.c)
 * Callees:
 *     NtfsDecideCorruption @ 0x1400BA7C0 (NtfsDecideCorruption.c)
 *     NtfsTriggerProactiveScan @ 0x14026263C (NtfsTriggerProactiveScan.c)
 *     NtfsTriggerFullChkdsk @ 0x140262D0C (NtfsTriggerFullChkdsk.c)
 */

__int64 __fastcall NtfsProcessPseudoCorruption(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5)
{
  int v8; // r14d
  unsigned int v9; // ebx
  char v10; // cl
  int v11; // edx
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned int v14; // eax

  v8 = a3;
  v9 = 0;
  v10 = 0;
  v11 = *(unsigned __int16 *)(*(_QWORD *)a3 + 24LL);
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
        NtfsDecideCorruption(a1, a2, v8, 15, a4, 0LL, 0);
        v10 = 1;
        goto LABEL_11;
      }
      v12 = a2;
      v13 = a1;
      if ( !_bittest16((const signed __int16 *)(*(_QWORD *)a3 + 2LL), 8u) )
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
    *a5 = v10;
  return v9;
}
