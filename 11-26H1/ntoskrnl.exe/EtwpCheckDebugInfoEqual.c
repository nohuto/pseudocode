/*
 * XREFs of EtwpCheckDebugInfoEqual
 * Callers:
 *     EtwpCovSampContextGetModule
 * Callees:
 *     <none>
 */

__int64 __fastcall EtwpCheckDebugInfoEqual(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  bool v4; // zf

  v2 = a1;
  if ( !a1 )
  {
    v4 = a2 == 0;
LABEL_7:
    LOBYTE(a1) = v4;
    return (unsigned int)a1;
  }
  LODWORD(a1) = 0;
  if ( a2 && *(_DWORD *)(v2 + 20) == *(_DWORD *)(a2 + 20) )
  {
    v3 = *(_QWORD *)(v2 + 4) - *(_QWORD *)(a2 + 4);
    if ( !v3 )
    {
      v3 = *(_QWORD *)(v2 + 12) - *(_QWORD *)(a2 + 12);
    }
    v4 = v3 == 0;
    goto LABEL_7;
  }
  return (unsigned int)a1;
}
