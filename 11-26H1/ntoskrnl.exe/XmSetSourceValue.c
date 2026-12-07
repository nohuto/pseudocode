/*
 * XREFs of XmSetSourceValue
 * Callers:
 *     XmAccumRegister
 *     XmBitScanGeneral
 *     XmBoundOp
 *     XmCmpsOp
 *     XmFlagsRegister
 *     XmGeneralBitOffset
 *     XmGeneralRegister
 *     XmGroup1General
 *     XmGroup3General
 *     XmGroup45General
 *     XmLoadSegment
 *     XmLodsOp
 *     XmMoveGeneral
 *     XmMoveSegment
 *     XmMoveXxGeneral
 *     XmMovsOp
 *     XmOpcodeRegister
 *     XmOutOp
 *     XmOutsOp
 *     XmPopStack
 *     XmPushaOp
 *     XmPushPopSegment
 *     XmScasOp
 *     XmSegmentOffset
 *     XmShiftDouble
 *     XmStosOp
 *     XmXlatOpcode
 * Callees:
 *     <none>
 */

__int64 __fastcall XmSetSourceValue(__int64 a1, unsigned __int16 *a2)
{
  int v2; // eax
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 120);
  *(_QWORD *)(a1 + 96) = a2;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      result = *a2;
    }
    else
    {
      result = *(unsigned int *)a2;
    }
  }
  else
  {
    result = *(unsigned __int8 *)a2;
  }
  *(_DWORD *)(a1 + 108) = result;
  return result;
}
