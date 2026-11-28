/*
 * XREFs of RtlUShortAdd @ 0x140075070
 * Callers:
 *     SegLibPvtUsoInitialize @ 0x140074A98 (SegLibPvtUsoInitialize.c)
 *     SegLibPvtGetTcpDataOffset @ 0x140074F58 (SegLibPvtGetTcpDataOffset.c)
 *     GetEnterpriseContext @ 0x1400DFF80 (GetEnterpriseContext.c)
 *     CreateFqbnString @ 0x1401BB8B0 (CreateFqbnString.c)
 *     GetAttribute @ 0x1401BBAEC (GetAttribute.c)
 *     CalcStringContiguousBufferSizeFromLength @ 0x1401BC190 (CalcStringContiguousBufferSizeFromLength.c)
 * Callees:
 *     <none>
 */

NTSTATUS __stdcall RtlUShortAdd(USHORT usAugend, USHORT usAddend, USHORT *pusResult)
{
  bool v3; // cf
  USHORT v4; // dx

  v3 = (unsigned __int16)(usAddend + usAugend) < usAugend;
  if ( (unsigned __int16)(usAddend + usAugend) < usAugend )
    v4 = -1;
  else
    v4 = usAddend + usAugend;
  *pusResult = v4;
  return v3 ? 0xC0000095 : 0;
}
