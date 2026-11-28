/*
 * XREFs of NtfsIsFileStillValid @ 0x14016B040
 * Callers:
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsIsFileStillValid(__int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v2; // r8
  _QWORD *v3; // rdx
  __int64 v4; // rcx

  v1 = 0LL;
  v2 = (_QWORD *)(a1 + 64);
LABEL_2:
  if ( v1 )
    v3 = (_QWORD *)v1[21];
  else
    v3 = (_QWORD *)*v2;
  while ( v3 != v2 )
  {
    v4 = v3[45];
    v1 = v3 - 21;
    if ( !v4 || (*(_DWORD *)(v4 + 24) & 6) == 0 )
    {
      if ( v3 == (_QWORD *)168 )
        return 1;
      if ( (v1[64] & 0x40) != 0 && (v1[25] & 0x10) != 0 )
        return 0;
      goto LABEL_2;
    }
    v3 = (_QWORD *)*v3;
  }
  return 1;
}
