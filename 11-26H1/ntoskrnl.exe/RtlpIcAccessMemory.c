/*
 * XREFs of RtlpIcAccessMemory
 * Callers:
 *     RtlpIcEmulateBitTest
 *     RtlpIcEmulateCmovcc
 *     RtlpIcEmulateGroup11Instruction
 *     RtlpIcEmulateGroup5Instruction
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulateMov
 *     RtlpIcEmulateMovModRm
 *     RtlpIcEmulateMovWithExtension
 *     RtlpIcEmulatePopModRm
 *     RtlpIcEmulatePush2Pop2
 *     RtlpIcEmulateRegisterPushPop
 *     RtlpIcEmulateSetcc
 *     RtlpIcEmulateSseLogical
 *     RtlpIcEmulateXchgModRm
 *     RtlpIcReadOperandValue
 *     RtlpIcWriteBackResult
 * Callees:
 *     ProbeForRead
 *     ProbeForWrite
 */

__int64 __fastcall RtlpIcAccessMemory(
        __int64 a1,
        _BYTE *a2,
        volatile void *a3,
        char a4,
        char a5,
        unsigned __int8 a6,
        char a7)
{
  _BYTE *v9; // rcx
  __int64 v10; // rax

  if ( a4 == 1 )
  {
    if ( a7 )
    {
      ProbeForWrite(a3, a6, 1u);
    }
    else
    {
      ProbeForRead(a3, a6, 1u);
    }
  }
  v9 = a3;
  if ( !a7 )
  {
    v9 = a2;
    a2 = a3;
  }
  switch ( a6 )
  {
    case 1u:
      *v9 = *a2;
      return 0LL;
    case 2u:
      *(_WORD *)v9 = *(_WORD *)a2;
      return 0LL;
    case 4u:
      if ( !a7 || !a5 )
      {
        *(_DWORD *)v9 = *(_DWORD *)a2;
        return 0LL;
      }
      v10 = *(unsigned int *)a2;
      break;
    default:
      v10 = *(_QWORD *)a2;
      break;
  }
  *(_QWORD *)v9 = v10;
  return 0LL;
}
