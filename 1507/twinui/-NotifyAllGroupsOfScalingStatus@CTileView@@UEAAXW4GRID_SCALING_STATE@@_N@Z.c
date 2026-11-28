/*
 * XREFs of ?NotifyAllGroupsOfScalingStatus@CTileView@@UEAAXW4GRID_SCALING_STATE@@_N@Z @ 0x1802CF5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_ba535e3bae3317b065ded94b20b15654_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_ba535e3bae3317b065ded94b20b15654_@@@Z @ 0x1802CB4E4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_ba535e3bae3317b065ded94b20b15654_@@@SimpleHashTableHelpe.c)
 */

char __fastcall CTileView::NotifyAllGroupsOfScalingStatus(__int64 a1, int a2, char a3)
{
  CTileView *v3; // rbx
  struct CGridContent *CurrentContent; // rax
  struct CGridContent *v5; // rax
  _QWORD v7[5]; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+58h] [rbp+10h] BYREF
  char v9; // [rsp+60h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a2;
  v3 = (CTileView *)(a1 - 112);
  CurrentContent = CTileView::_GetCurrentContent((CTileView *)(a1 - 112));
  if ( CurrentContent )
  {
    v7[1] = v3;
    v7[0] = &v8;
    v7[2] = &v9;
    v5 = CTileView::_GetCurrentContent(v3);
    LOBYTE(CurrentContent) = SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_ba535e3bae3317b065ded94b20b15654_>(
                               (__int64)v5 + 192,
                               (__int64)v7);
  }
  return (char)CurrentContent;
}
