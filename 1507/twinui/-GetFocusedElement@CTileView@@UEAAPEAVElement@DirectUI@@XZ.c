/*
 * XREFs of ?GetFocusedElement@CTileView@@UEAAPEAVElement@DirectUI@@XZ @ 0x1802CE2A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVElement@DirectUI@@@Z @ 0x1801346A8 (-GetItem@-$CSimpleHashTable@IPEAVElement@DirectUI@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompar.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetItem@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAPEAVCGridGroup@@@Z @ 0x1802CE628 (-GetItem@-$CSimpleHashTable@_KPEAVCGridGroup@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@_K.c)
 */

struct DirectUI::Element *__fastcall CTileView::GetFocusedElement(CTileView *this)
{
  __int64 v1; // rsi
  unsigned int *v2; // r15
  bool v3; // zf
  CTileView *v5; // r12
  __int64 v6; // rdi
  struct CGridContent *v7; // rax
  struct CGridContent *CurrentContent; // rax
  int v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD v11[2]; // [rsp+38h] [rbp-38h] BYREF
  int v12; // [rsp+48h] [rbp-28h]
  int v13; // [rsp+4Ch] [rbp-24h]
  int v14; // [rsp+50h] [rbp-20h]
  int v15; // [rsp+54h] [rbp-1Ch]
  int v16; // [rsp+58h] [rbp-18h]
  int v17; // [rsp+5Ch] [rbp-14h]
  __int64 v18; // [rsp+60h] [rbp-10h]
  __int64 v19; // [rsp+A0h] [rbp+30h] BYREF

  v1 = 0LL;
  v2 = (unsigned int *)((char *)this + 348);
  v3 = *((_DWORD *)this + 87) == -1;
  v19 = 0LL;
  if ( !v3 )
  {
    v5 = (CTileView *)((char *)this - 32);
    if ( CTileView::_GetCurrentContent((CTileView *)((char *)this - 32)) )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this - 3) + 352LL))((char *)this - 24) )
      {
        CurrentContent = CTileView::_GetCurrentContent(v5);
        CSimpleHashTable<unsigned int,DirectUI::Element *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
          (__int64)CurrentContent + 216,
          (__int64)v2,
          &v19);
        return (struct DirectUI::Element *)v19;
      }
      v6 = *((_QWORD *)this + 27);
      v14 = -1;
      v15 = -1;
      v13 = 1;
      v17 = 1;
      v10 = 0;
      v11[0] = 0LL;
      v11[1] = 0LL;
      v12 = 0;
      v16 = 0;
      v18 = 0LL;
      if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD, int *, _QWORD, _QWORD))(*(_QWORD *)v6 + 32LL))(
             v6,
             *v2,
             0LL,
             &v10,
             0LL,
             0LL) >= 0 )
      {
        v7 = CTileView::_GetCurrentContent(v5);
        if ( (int)CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
                    (char *)v7 + 192,
                    v11,
                    &v19) >= 0 )
          return (struct DirectUI::Element *)v19;
      }
    }
  }
  return (struct DirectUI::Element *)v1;
}
