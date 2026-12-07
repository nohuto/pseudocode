/*
 * XREFs of ?GrepCreateCompatibleBitmapWithDIBits@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KIPEAX@Z
 * Callers:
 *     ?GreStretchDIBitsInternalImpl@@YAHPEAUHDC__@@HHHHHHHHAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@KKIPEAX@Z
 *     NtGdiCreateDIBitmapInternal
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?GrepCreateCompatibleBitmap@@YAPEAUHBITMAP__@@AEAVOPTAPIDCOBJ@@HHKPEAU_LUID@@PEAG@Z
 *     ?GrepSetDIBits@@YAHAEAVOPTAPIDCOBJ@@PEAUHBITMAP__@@IIAEAV?$umptr_r@E@@PEAUtagBITMAPINFO@@IIPEAX@Z
 *     __security_check_cookie
 */

__int64 __fastcall GrepCreateCompatibleBitmapWithDIBits(
        struct OPTAPIDCOBJ *this,
        unsigned int a2,
        int a3,
        char a4,
        _QWORD *a5,
        unsigned int *a6,
        unsigned int a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v12; // esi
  __int64 CompatibleBitmap; // rbx
  __int64 v14; // r8
  unsigned int v16; // eax
  __int64 v17; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[96]; // [rsp+60h] [rbp-A8h] BYREF

  if ( a7 <= 2 )
  {
    if ( !a6 || *a6 < 0x28 || (v16 = a6[4], v16 != 4) && v16 != 5 )
    {
      v12 = -a3;
      if ( a3 >= 0 )
      {
        v12 = a3;
      }
      ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v18);
      CompatibleBitmap = GrepCreateCompatibleBitmap(this, a2, v12, 0, 0LL, 0LL);
      if ( CompatibleBitmap )
      {
        if ( (a4 & 4) == 0
          || !*a5
          || !a6
          || (unsigned int)GrepSetDIBits(this, CompatibleBitmap, v14, v12, a5, a6, a7, a8, a9) )
        {
          goto LABEL_7;
        }
        SEMOBJSHARED<1>::SEMOBJSHARED<1>((Gre::Base *)&v17);
        GreDeleteObject(CompatibleBitmap);
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v17);
      }
      CompatibleBitmap = 0LL;
LABEL_7:
      ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v18);
      return CompatibleBitmap;
    }
  }
  EngSetLastError(0x57u);
  return 0LL;
}
