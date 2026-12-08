/*
 * XREFs of PpmHeteroReinitializeHgsSupport
 * Callers:
 *     PpmCheckResumePpmEngineFromSx
 * Callees:
 *     Feature_WpsInitTableDelivery__private_IsEnabledDeviceUsageNoInline
 */

void PpmHeteroReinitializeHgsSupport()
{
  int v0; // ebx
  unsigned __int64 v1; // [rsp+30h] [rbp+8h]

  if ( PpmHeteroHgsEnabled && PpmHeteroHgsVendor == 2 )
  {
    v0 = 1;
    __writemsr(0x17D0u, (*(_QWORD *)(PpmHeteroHgsTableMdl + 48) << 12) | 1LL);
    v1 = 1LL;
    if ( (unsigned int)Feature_WpsInitTableDelivery__private_IsEnabledDeviceUsageNoInline()
      && PpmHeteroCheckInitTableBit )
    {
      v0 = 9;
      LODWORD(v1) = 9;
    }
    if ( PpmHeteroHgsThreadEnabled )
    {
      LODWORD(v1) = v0 | 2;
    }
    __writemsr(0x17D1u, v1);
  }
}
