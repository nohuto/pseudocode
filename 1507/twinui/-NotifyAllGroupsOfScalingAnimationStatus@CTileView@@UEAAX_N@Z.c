/*
 * XREFs of ?NotifyAllGroupsOfScalingAnimationStatus@CTileView@@UEAAX_N@Z @ 0x1802CF550
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@Z @ 0x1802CB34C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_@@@SimpleHashTableHelpe.c)
 */

void __fastcall CTileView::NotifyAllGroupsOfScalingAnimationStatus(CTileView *this, char a2)
{
  CTileView *v2; // rbx
  struct CGridContent *CurrentContent; // rax
  char *v4; // [rsp+30h] [rbp+8h] BYREF
  char v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (CTileView *)((char *)this - 112);
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 112)) )
  {
    v4 = &v5;
    CurrentContent = CTileView::_GetCurrentContent(v2);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_51d71bad04b8fd4e3a831f0dbb4786d5_>(
      (__int64)CurrentContent + 192,
      (__int64)&v4);
  }
}
