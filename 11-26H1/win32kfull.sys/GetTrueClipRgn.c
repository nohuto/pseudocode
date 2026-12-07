/*
 * XREFs of ?GetTrueClipRgn@@YAHPEAUHDC__@@PEAUHRGN__@@@Z
 * Callers:
 *     ?InternalScrollDC@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAUtagRECT@@2PEAUHRGN__@@32H@Z
 * Callees:
 *     GreGetRandomRgn
 */

__int64 __fastcall GetTrueClipRgn(Gre::Base *a1, __int64 a2, __int64 a3)
{
  __int64 EmptyRgn; // rbx
  unsigned int v6; // ebp
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  EmptyRgn = CreateEmptyRgn(a1, a2, a3);
  v6 = GreCopyVisRgn((__int64)a1, a2);
  if ( !(unsigned int)GreGetDCOrg((__int64)a1, (__int64)&v8) )
  {
    return 0LL;
  }
  if ( (unsigned int)GreGetRandomRgn(a1, EmptyRgn, 1) )
  {
    GreOffsetRgn(EmptyRgn, (unsigned int)v8, HIDWORD(v8));
    v6 = GreCombineRgn(a2, a2, EmptyRgn, 1LL);
  }
  GreOffsetRgn(a2, (unsigned int)-(int)v8, (unsigned int)-HIDWORD(v8));
  GreDeleteObject(EmptyRgn);
  return v6;
}
