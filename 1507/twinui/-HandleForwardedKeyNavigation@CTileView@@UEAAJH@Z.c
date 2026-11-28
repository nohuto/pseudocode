/*
 * XREFs of ?HandleForwardedKeyNavigation@CTileView@@UEAAJH@Z @ 0x1802CEE20
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 */

__int64 __fastcall CTileView::HandleForwardedKeyNavigation(CTileView *this, int a2)
{
  _DWORD *v2; // rsi
  int v4; // ebp
  unsigned int v5; // edi
  struct CGridContent *CurrentContent; // rax
  DirectUI::Element *v9; // [rsp+20h] [rbp-48h] BYREF
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+40h] [rbp-28h]
  char v12; // [rsp+44h] [rbp-24h]
  __int64 v13; // [rsp+70h] [rbp+8h] BYREF

  v2 = (_DWORD *)((char *)this + 372);
  v4 = *((_DWORD *)this + 93);
  v5 = 0;
  v10 = 0LL;
  v10 = *(_QWORD *)DirectUI::Element::KeyboardNavigate(&v13);
  if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 8)) )
  {
    CurrentContent = CTileView::_GetCurrentContent((CTileView *)((char *)this - 8));
    if ( (int)CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                (__int64)CurrentContent + 216,
                (__int64)v2,
                &v9) >= 0 )
    {
      if ( v9 )
      {
        v11 = a2;
        v12 = 0;
        DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)&v9, 1, 0);
      }
    }
  }
  LOBYTE(v5) = v4 == *v2;
  return v5;
}
