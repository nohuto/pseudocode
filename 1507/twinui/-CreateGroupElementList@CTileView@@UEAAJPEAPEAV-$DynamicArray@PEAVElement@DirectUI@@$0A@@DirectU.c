/*
 * XREFs of ?CreateGroupElementList@CTileView@@UEAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x1802CDA10
 * Callers:
 *     ?CreateGroupElementList@CTileView@@WFA@EAAJPEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@@Z @ 0x180153950 (-CreateGroupElementList@CTileView@@WFA@EAAJPEAPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@Dire.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ??$Enumerate@_KPEAVCGridGroup@@V_lambda_9c7f7d0c6eecb88d6910410936917d83_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_9c7f7d0c6eecb88d6910410936917d83_@@@Z @ 0x1802CB3D4 (--$Enumerate@_KPEAVCGridGroup@@V_lambda_9c7f7d0c6eecb88d6910410936917d83_@@@SimpleHashTableHelpe.c)
 */

__int64 __fastcall CTileView::CreateGroupElementList(__int64 a1, _QWORD *a2)
{
  CTileView *v2; // rdi
  struct CGridContent *CurrentContent; // rax
  int v5; // ebx
  struct CGridContent *v6; // rax
  DirectUI *v8; // [rsp+30h] [rbp+8h] BYREF
  DirectUI **v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v2 = (CTileView *)(a1 - 32);
  v8 = 0LL;
  if ( CTileView::_GetCurrentContent((CTileView *)(a1 - 32)) )
  {
    CurrentContent = CTileView::_GetCurrentContent(v2);
    v5 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(*((_DWORD *)CurrentContent + 48), 0, &v8);
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v5 >= 0 )
  {
    v9 = &v8;
    v6 = CTileView::_GetCurrentContent(v2);
    SimpleHashTableHelpers::Enumerate<unsigned __int64,CGridGroup *,_lambda_9c7f7d0c6eecb88d6910410936917d83_>(
      (__int64)v6 + 192,
      (__int64)&v9);
    *a2 = v8;
  }
  return (unsigned int)v5;
}
