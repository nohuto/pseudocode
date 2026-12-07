/*
 * XREFs of PopDiagGetDriverName
 * Callers:
 *     PopDiagTraceDIrpAfterSx
 *     PopDiagTraceDriverVeto
 *     PopDiagTraceIrpFinish
 *     PopDiagTraceIrpFinishTelemetry
 *     PopRecordPoIrpBlackboxInformation
 * Callees:
 *     <none>
 */

__int64 __fastcall PopDiagGetDriverName(__int64 a1, _WORD *a2)
{
  __int64 v3; // rdx
  _WORD *v4; // rcx
  unsigned __int64 v5; // r8
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  _WORD *v8; // rcx
  __int64 result; // rax

  if ( !a1 )
  {
    return 3221225473LL;
  }
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(_WORD **)(v3 + 64);
  if ( !v4 )
  {
    return 3221225473LL;
  }
  v5 = *(unsigned __int16 *)(v3 + 56);
  if ( !(_WORD)v5 )
  {
    return 3221225473LL;
  }
  v6 = v5 >> 1;
  v7 = 64LL;
  do
  {
    if ( !v6 )
    {
      break;
    }
    if ( !*v4 )
    {
      break;
    }
    *a2++ = *v4++;
    --v6;
    --v7;
  }
  while ( v7 );
  v8 = a2 - 1;
  if ( v7 )
  {
    v8 = a2;
  }
  result = v7 == 0 ? 0x80000005 : 0;
  *v8 = 0;
  return result;
}
