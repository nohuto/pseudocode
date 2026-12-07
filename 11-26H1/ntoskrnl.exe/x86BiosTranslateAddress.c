/*
 * XREFs of x86BiosTranslateAddress
 * Callers:
 *     HalInitializeBios
 *     x86BiosReadMemory
 *     x86BiosWriteMemory
 *     XmEmulateInterrupt
 *     XmEvaluateAddressSpecifier
 *     XmGetCodeByte
 *     XmGetLongImmediate
 *     XmGetOffsetAddress
 *     XmGetStringAddress
 *     XmGetStringAddressRange
 *     XmGetWordImmediate
 *     XmInitializeEmulator
 *     XmIntOp
 *     XmPopStack
 *     XmPushStack
 * Callees:
 *     <none>
 */

int *__fastcall x86BiosTranslateAddress(unsigned __int16 a1, unsigned __int16 a2)
{
  int v2; // edx
  unsigned int v3; // ecx
  unsigned int v5; // ecx
  __int64 v6; // rax
  unsigned int v7; // ecx

  _mm_lfence();
  v2 = 16 * a1 + a2;
  v3 = v2 & 0xFFFFF;
  if ( (v2 & 0xFFFFFu) > 0x8FFFF && v3 - 655360 > 0x1FFFF )
  {
    return (int *)(x86BiosIoMemory + v3);
  }
  if ( v3 >= 0xA0000 )
  {
    v6 = x86BiosFrameBuffer;
    if ( !x86BiosFrameBuffer )
    {
      v6 = x86BiosIoMemory;
    }
    return (int *)(v3 + v6);
  }
  else
  {
    v5 = HIWORD(v3);
    if ( !v5 )
    {
      if ( (unsigned __int16)v2 <= 0x800u )
      {
        return (int *)((char *)&x86BiosLowMemory + (unsigned __int16)v2);
      }
      goto LABEL_13;
    }
    v7 = v5 - 1;
    if ( !v7 || v7 - 1 >= 2 || (unsigned __int16)v2 >= (unsigned int)x86BiosTransferLength )
    {
LABEL_13:
      x86BiosScratchMemory = 0;
      return &x86BiosScratchMemory;
    }
    return (int *)(x86BiosTransferMemory + (unsigned __int16)v2);
  }
}
