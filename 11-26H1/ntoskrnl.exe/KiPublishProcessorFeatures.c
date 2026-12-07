/*
 * XREFs of KiPublishProcessorFeatures
 * Callers:
 *     KiSetProcessorSignature
 * Callees:
 *     <none>
 */

__int64 __fastcall KiPublishProcessorFeatures(__int64 a1)
{
  int v1; // r8d
  __int64 result; // rax
  unsigned __int8 v3; // cf

  v1 = KeFeatureBits2;
  qword_140FC2620 = (__int64)&KeProcessorFeaturesBuffer;
  KeProcessorFeaturesBitMap = 128LL;
  KeProcessorFeaturesBuffer = 0LL;
  *(_BYTE *)(MmWriteableSharedUserData + 661) = (KeFeatureBits2 & 2) != 0;
  if ( !_bittest((const signed __int32 *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 132LL), 0xDu) )
  {
    if ( (v1 & 0x2000) != 0 )
    {
      *(_BYTE *)(MmWriteableSharedUserData + 663) = 1;
    }
    if ( (*(_QWORD *)&v1 & 0x800000LL) != 0 )
    {
      *(_BYTE *)(qword_140FC2620 + 3) |= 2u;
    }
  }
  result = KeLoaderBlock_0;
  if ( (*(_DWORD *)(*(_QWORD *)(KeLoaderBlock_0 + 240) + 132LL) & 0x8000) == 0 )
  {
    v3 = _bittest64((const signed __int64 *)(a1 + 36960), 0x21u);
    result = v3;
    KeSmapEnabled = v3;
  }
  return result;
}
