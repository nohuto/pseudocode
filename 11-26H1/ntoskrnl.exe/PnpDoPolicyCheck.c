/*
 * XREFs of PnpDoPolicyCheck
 * Callers:
 *     PipInitializeDriverDependentDLLs
 *     PnpInitializeBootStartDriver
 * Callees:
 *     PnpDiagnosticTraceElamDecision
 */

char __fastcall PnpDoPolicyCheck(__int64 a1, char a2)
{
  int v3; // edx
  bool v4; // bl
  bool v5; // zf

  v3 = a1;
  if ( PnpBootDriverCallbackObject )
  {
    v4 = 0;
    if ( !(_DWORD)a1 )
    {
      v4 = (PnpDriverImageLoadPolicy & 1) != 0;
      goto LABEL_13;
    }
    a1 = (unsigned int)(a1 - 1);
    if ( (_DWORD)a1 )
    {
      a1 = (unsigned int)(a1 - 1);
      if ( (_DWORD)a1 )
      {
        if ( (_DWORD)a1 != 1 )
        {
LABEL_13:
          PnpDiagnosticTraceElamDecision(a1, v3, PnpDriverImageLoadPolicy, v4);
          return v4;
        }
        v5 = (PnpDriverImageLoadPolicy & 2) == 0;
      }
      else
      {
        v5 = (PnpDriverImageLoadPolicy & 4) == 0;
      }
      if ( v5 || !a2 )
      {
        goto LABEL_13;
      }
    }
    v4 = 1;
    goto LABEL_13;
  }
  return 1;
}
