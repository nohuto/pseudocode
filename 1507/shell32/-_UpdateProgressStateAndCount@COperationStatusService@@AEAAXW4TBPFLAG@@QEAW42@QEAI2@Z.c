/*
 * XREFs of ?_UpdateProgressStateAndCount@COperationStatusService@@AEAAXW4TBPFLAG@@QEAW42@QEAI2@Z @ 0x180343568
 * Callers:
 *     ?UpdateProgress@COperationStatusService@@UEAAJXZ @ 0x180337270 (-UpdateProgress@COperationStatusService@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall COperationStatusService::_UpdateProgressStateAndCount(
        COperationStatusService *this,
        enum TBPFLAG a2,
        enum TBPFLAG *const a3,
        unsigned int *const a4,
        unsigned int *const a5)
{
  int v5; // r10d
  bool v6; // zf

  v5 = *a3;
  if ( a2 == *a3 )
    goto LABEL_16;
  if ( a2 == TBPF_INDETERMINATE )
  {
    if ( ((v5 - 2) & 0xFFFFFFF9) == 0 && v5 != 6 )
      goto LABEL_17;
    goto LABEL_14;
  }
  if ( a2 == TBPF_NORMAL )
  {
    v6 = v5 == 4;
LABEL_7:
    if ( v6 )
      goto LABEL_8;
    goto LABEL_14;
  }
  if ( a2 != TBPF_ERROR )
  {
    if ( a2 != TBPF_PAUSED )
      goto LABEL_16;
    v6 = ((v5 - 2) & 0xFFFFFFFD) == 0;
    goto LABEL_7;
  }
LABEL_14:
  *a3 = a2;
  if ( a2 == TBPF_INDETERMINATE )
  {
LABEL_17:
    ++*a5;
    return;
  }
  *a4 = 0;
LABEL_16:
  if ( a2 == TBPF_INDETERMINATE )
    goto LABEL_17;
LABEL_8:
  if ( *a3 == a2 )
    ++*a4;
}
