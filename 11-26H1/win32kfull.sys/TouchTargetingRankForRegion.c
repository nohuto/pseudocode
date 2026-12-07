/*
 * XREFs of TouchTargetingRankForRegion
 * Callers:
 *     ?BasicTargetingHitTest@@YAHPEAUtagWND@@PEAUtagTOUCHTARGETINGCONTACT@@UtagPOINT@@PEAGPEAU3@HPEAUtagRECT@@W4tagTARGETING_PROPERTY@@HKH@Z
 * Callees:
 *     TouchTargetingRankForRect
 */

__int64 __fastcall TouchTargetingRankForRegion(__int64 a1, RECT *a2, const RECT *a3, __int64 *a4, unsigned int a5)
{
  unsigned __int16 v9; // bp
  int RegionData; // eax
  unsigned int v11; // edi
  __int64 v12; // rax
  RECT *v13; // rbx
  int right; // eax
  RECT *v15; // rdi
  __int64 v16; // rsi
  RECT v17; // xmm1
  unsigned __int16 v18; // cx
  __int64 v20; // [rsp+30h] [rbp-58h] BYREF
  RECT rcSrc1; // [rsp+40h] [rbp-48h] BYREF
  RECT rcSrc2; // [rsp+50h] [rbp-38h] BYREF

  v20 = 0LL;
  v9 = 4094;
  RegionData = GreGetRegionData(a1, 0LL, 0LL);
  v11 = RegionData;
  if ( RegionData )
  {
    v12 = Win32AllocPoolZInit(RegionData, 1920103253LL);
    v13 = (RECT *)v12;
    if ( v12 )
    {
      if ( (unsigned int)GreGetRegionData(a1, v11, v12) )
      {
        right = v13->right;
        v15 = v13 + 2;
        if ( right > 0 )
        {
          v16 = (unsigned int)right;
          do
          {
            v17 = *v15;
            rcSrc1 = *a2;
            rcSrc2 = v17;
            v18 = TouchTargetingRankForRect(&rcSrc2, &rcSrc1, a3, 0LL, (__int64)&v20, a5);
            if ( v18 < v9 )
            {
              v9 = v18;
              *a4 = v20;
            }
            ++v15;
            --v16;
          }
          while ( v16 );
        }
      }
      Win32FreePool(v13);
    }
  }
  return v9;
}
