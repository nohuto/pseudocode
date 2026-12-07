/*
 * XREFs of ?TdrHistoryIsLimitExhausted@@YA_NPEBU_TDR_HISTORY@@PEBU_TDR_RECOVERY_CONTEXT@@_N@Z
 * Callers:
 *     ?TdrIsRecoveryRequired@@YA_NPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall TdrHistoryIsLimitExhausted(
        const struct _TDR_HISTORY *a1,
        const struct _TDR_RECOVERY_CONTEXT *a2,
        char a3)
{
  unsigned int v3; // r9d
  unsigned int v5; // edx
  __int64 v6; // rax
  bool v7; // cf

  v3 = 0;
  v5 = *((_DWORD *)a1 + 5) & 0x3F;
  do
  {
    v6 = *((_QWORD *)a1 + 5 * v5 + 3);
    if ( !v6 )
    {
      break;
    }
    if ( (unsigned __int64)*((unsigned int *)a1 + 4) * (*((_QWORD *)a2 + 15) - v6) > 10000000
                                                                                   * (unsigned __int64)(unsigned int)dword_14016ABDC )
    {
      break;
    }
    ++v3;
    v5 = ((_BYTE)v5 - 1) & 0x3F;
  }
  while ( v5 != (*((_DWORD *)a1 + 5) & 0x3F) );
  if ( a3 )
  {
    v7 = v3 + 1 < dword_14016ABD8;
  }
  else
  {
    v7 = v3 < dword_14016ABD8;
  }
  return !v7;
}
