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
  unsigned __int64 v1; // rax
  unsigned __int64 v2; // [rsp+30h] [rbp+8h]

  if ( PpmHeteroHgsEnabled && PpmHeteroHgsVendor == 2 )
  {
    v0 = 1;
    v1 = (*(_QWORD *)(PpmHeteroHgsTableMdl + 48) << 12) | 1LL;
    __writemsr(0x17D0u, v1);
    v2 = 1LL;
    if ( (unsigned int)Feature_WpsInitTableDelivery__private_IsEnabledDeviceUsageNoInline(6096LL, HIDWORD(v1))
      && PpmHeteroCheckInitTableBit )
    {
      v0 = 9;
      LODWORD(v2) = 9;
    }
    if ( PpmHeteroHgsThreadEnabled )
    {
      LODWORD(v2) = v0 | 2;
    }
    __writemsr(0x17D1u, v2);
  }
}
