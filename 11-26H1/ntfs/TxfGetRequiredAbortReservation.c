/*
 * XREFs of TxfGetRequiredAbortReservation @ 0x1402412B8
 * Callers:
 *     TxfTransWriteLogArray @ 0x140196C34 (TxfTransWriteLogArray.c)
 *     TxfTransDoNextUndo @ 0x14023F904 (TxfTransDoNextUndo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfGetRequiredAbortReservation(__int64 a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v3; // r8

  *a2 = 0LL;
  result = *(unsigned int *)(a1 + 4);
  switch ( (_DWORD)result )
  {
    case 9:
      v3 = *(_QWORD *)(a1 + 136);
      result = *(_QWORD *)(a1 + 120);
      if ( result <= v3 )
        return result;
      if ( !v3 )
        goto LABEL_8;
      result -= v3;
      goto LABEL_13;
    case 3:
      *a2 = 68LL;
      return result;
    case 6:
      result = *(unsigned int *)(a1 + 120);
      if ( (result & 2) == 0 )
        return result;
      result = *(unsigned int *)(a1 + 160);
LABEL_13:
      *a2 = result;
      return result;
    case 0xF:
LABEL_8:
      *a2 = 1024LL;
      break;
  }
  return result;
}
