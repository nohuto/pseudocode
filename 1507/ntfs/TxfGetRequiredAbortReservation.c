/*
 * XREFs of TxfGetRequiredAbortReservation @ 0x1C0048228
 * Callers:
 *     TxfTransDoNextUndo @ 0x1C01D7CCC (TxfTransDoNextUndo.c)
 *     TxfTransWriteLogArray @ 0x1C01DAD88 (TxfTransWriteLogArray.c)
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
    case 3:
      *a2 = 68LL;
      break;
    case 6:
      result = *(unsigned int *)(a1 + 120);
      if ( (result & 2) != 0 )
      {
        result = *(unsigned int *)(a1 + 160);
LABEL_9:
        *a2 = result;
      }
      break;
    case 9:
      result = *(_QWORD *)(a1 + 120);
      v3 = *(_QWORD *)(a1 + 136);
      if ( result > v3 )
      {
        if ( !v3 )
        {
LABEL_5:
          *a2 = 1024LL;
          return result;
        }
        result -= v3;
        goto LABEL_9;
      }
      break;
    case 0xF:
      goto LABEL_5;
    default:
      return result;
  }
  return result;
}
