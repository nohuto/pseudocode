/*
 * XREFs of PoFxSetComponentResidency
 * Callers:
 *     DifPoFxSetComponentResidencyWrapper
 * Callees:
 *     PopDiagTraceFxComponentResidency
 *     PopPepComponentSetResidency
 */

void PoFxSetComponentResidency(POHANDLE Handle, ULONG Component, ULONGLONG Residency)
{
  PopDiagTraceFxComponentResidency(*((_QWORD *)Handle + 6), Component, Residency);
  PopPepComponentSetResidency(*((_QWORD *)Handle + 7), Component, Residency);
}
