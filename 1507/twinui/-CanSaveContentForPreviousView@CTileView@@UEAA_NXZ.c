/*
 * XREFs of ?CanSaveContentForPreviousView@CTileView@@UEAA_NXZ @ 0x1802CD830
 * Callers:
 *     <none>
 * Callees:
 *     ??$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z @ 0x18011D704 (--$element_cast@VCGridContent@@@@YAPEAVCGridContent@@PEAVElement@DirectUI@@@Z.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_@@@Z @ 0x1802CB67C (--$Enumerate@_KPEAVCGridGroup@@V_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_@@@SimpleHashTableHelpe.c)
 */

char __fastcall CTileView::CanSaveContentForPreviousView(CTileView *this)
{
  char v1; // bl
  bool v3; // zf
  CGridContent *v4; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v3 = *((_DWORD *)this + 252) == 0;
  v6 = 0;
  if ( element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + 2 * v3 + 39) + 216LL)) )
  {
    v3 = *((_DWORD *)this + 252) == 0;
    v7 = &v6;
    v4 = element_cast<CGridContent>(*(CGridContent **)(*((_QWORD *)this + 2 * v3 + 39) + 216LL));
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_da65ff5e03d721a3882bc9fdd08f1fcf_>(
      (__int64)v4 + 192,
      (__int64)&v7);
  }
  if ( !v6 && *(_BYTE *)(*((_QWORD *)this + 2 * (*((_DWORD *)this + 252) == 0) + 39) + 668LL) )
    return 1;
  return v1;
}
