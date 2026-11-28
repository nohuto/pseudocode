/*
 * XREFs of ?SortContent@CGridContent@@QEAAXXZ @ 0x1802DE5B8
 * Callers:
 *     ?EndUpdate@CTileView@@UEAAXPEBK@Z @ 0x180119860 (-EndUpdate@CTileView@@UEAAXPEBK@Z.c)
 *     ?UpdateGroupID@CTileView@@UEAAJ_K0@Z @ 0x1802D2C70 (-UpdateGroupID@CTileView@@UEAAJ_K0@Z.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_6638592d165c4cddfd5084f18e694c13_@@@?$CSimpleHashTable@_KPEAVCGridGroup@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_6638592d165c4cddfd5084f18e694c13_@@AEB_KAEAPEAVCGridGroup@@@Z @ 0x1802DDFD0 (--$s_EnumAdaptor@V_lambda_6638592d165c4cddfd5084f18e694c13_@@@-$CSimpleHashTable@_KPEAVCGridGrou.c)
 */

void __fastcall CGridContent::SortContent(CGridContent *this)
{
  bool v2; // zf
  int v3; // edx
  __int64 v4; // rdi
  __int64 v5; // rax
  char v6; // [rsp+30h] [rbp+8h] BYREF
  char *v7; // [rsp+38h] [rbp+10h] BYREF
  char **v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !*((_BYTE *)this + 240) )
  {
    DirectUI::Element::SortChildren(this, (int (*)(const void *, const void *))SortByGroupID);
    *((_BYTE *)this + 240) = 1;
  }
  v2 = *((_QWORD *)this + 26) == 0LL;
  v7 = &v6;
  v3 = 1;
  v8 = &v7;
  if ( !v2 )
  {
    v4 = 0LL;
    do
    {
      if ( (unsigned int)v4 >= *((_DWORD *)this + 49) )
        break;
      v5 = *((_QWORD *)this + 26);
      if ( *(_DWORD *)(v5 + 24 * v4) == 1 )
        v3 = CSimpleHashTable<unsigned __int64,CGridGroup *,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_6638592d165c4cddfd5084f18e694c13_>(
               (__int64)&v8,
               v5 + 8 + 24 * v4,
               (CGridGroup **)(v5 + 16 + 24 * v4));
      v4 = (unsigned int)(v4 + 1);
    }
    while ( v3 );
  }
}
