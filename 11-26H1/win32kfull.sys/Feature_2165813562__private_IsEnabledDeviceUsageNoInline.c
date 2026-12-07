/*
 * XREFs of Feature_2165813562__private_IsEnabledDeviceUsageNoInline
 * Callers:
 *     ?bBitBlt@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0K@Z
 *     ?bOrderAmnesia@BLTRECORD@@QEBAHPEAVERECTL@@@Z
 *     ?bOrderStupid@BLTRECORD@@QEAAHPEAVERECTL@@@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@0KE@Z
 *     ?bRotate@BLTRECORD@@QEAAHAEAVPROXYDCOBJ@1@AEAVSURFMEM@@1KK@Z
 *     ?bStretch@BLTRECORD@@QEAAHAEAVXDCOBJ@@AEAVPROXYDCOBJ@1@KE@Z
 *     ?EPATHOBJ_bStrokeAndOrFill@@YAHPEAVEPATHOBJ@@AEAVXDCOBJ@@PEAU_LINEATTRS@@PEAVEXFORMOBJ@@K@Z
 *     ?GrepBitBltImpl@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHKKK@Z
 *     ?GrepInvertRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@@Z
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     GreFillRgn
 *     GreFrameRgn
 * Callees:
 *     Feature_2165813562__private_IsEnabledFallback
 */

__int64 Feature_2165813562__private_IsEnabledDeviceUsageNoInline()
{
  if ( (Feature_2165813562__private_featureState & 0x10) != 0 )
  {
    return Feature_2165813562__private_featureState & 1;
  }
  else
  {
    return Feature_2165813562__private_IsEnabledFallback((unsigned int)Feature_2165813562__private_featureState, 3);
  }
}
