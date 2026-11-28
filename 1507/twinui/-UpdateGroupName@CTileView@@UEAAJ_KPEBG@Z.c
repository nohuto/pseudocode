/*
 * XREFs of ?UpdateGroupName@CTileView@@UEAAJ_KPEBG@Z @ 0x1802D2DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 *     ?SetGroupName@CGridGroup@@QEAAJPEBG@Z @ 0x1802E8184 (-SetGroupName@CGridGroup@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CTileView::UpdateGroupName(CTileView *this, __int64 a2, const WCHAR *a3)
{
  CTileView *v3; // rdi
  CGridGroup *v4; // rbx
  struct CGridContent *CurrentContent; // rax
  __int64 result; // rax
  CGridGroup *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a2;
  v3 = (CTileView *)((char *)this - 8);
  v4 = 0LL;
  v8 = 0LL;
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
  {
    CurrentContent = CTileView::_GetCurrentContent(v3);
    result = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
               (__int64)CurrentContent + 192,
               (__int64)&v9,
               &v8);
    v4 = v8;
  }
  else
  {
    result = 2147942414LL;
  }
  if ( (int)result >= 0 )
    return CGridGroup::SetGroupName(v4, a3);
  return result;
}
