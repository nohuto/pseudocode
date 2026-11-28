/*
 * XREFs of RtlUShortAdd @ 0x14005898C
 * Callers:
 *     SrpCreateEnterpriseContext @ 0x140031148 (SrpCreateEnterpriseContext.c)
 *     DplWrapProtect @ 0x1400572D0 (DplWrapProtect.c)
 *     FsLibCopyUnicodeStringFromCountedString @ 0x14011CF54 (FsLibCopyUnicodeStringFromCountedString.c)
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
