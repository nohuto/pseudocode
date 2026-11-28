/*
 * XREFs of ?_UpdateLayeredZOrderOfTowers@CGridGroup@@AEAAXPEAUGTRANS_DESC@@PEAH@Z @ 0x1802EA5B8
 * Callers:
 *     ?_UpdateLayeredZOrderOfGroupParts@CGridGroup@@AEAAXXZ @ 0x1802EA528 (-_UpdateLayeredZOrderOfGroupParts@CGridGroup@@AEAAXXZ.c)
 * Callees:
 *     ??$s_EnumAdaptor@V_lambda_54e60e57c2517ca530b2b18676e9a031_@@@?$CSimpleHashTable@IPEAVCGridTower@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_54e60e57c2517ca530b2b18676e9a031_@@AEBIAEAPEAVCGridTower@@@Z @ 0x1802E52B0 (--$s_EnumAdaptor@V_lambda_54e60e57c2517ca530b2b18676e9a031_@@@-$CSimpleHashTable@IPEAVCGridTower.c)
 */

void __fastcall CGridGroup::_UpdateLayeredZOrderOfTowers(CGridGroup *this, struct GTRANS_DESC *a2, int *a3)
{
  bool v3; // zf
  int v5; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  struct HGADGET__ *DisplayNode; // rax
  struct GTRANS_DESC *v9; // rcx
  __int64 v10; // rdx
  DirectUI::Element *v11; // rcx
  struct HGADGET__ *v12; // rbx
  struct GTRANS_DESC *v13; // rax
  __int64 v14; // rdx
  __int128 v15; // [rsp+20h] [rbp-40h]
  __int128 v16; // [rsp+40h] [rbp-20h] BYREF
  int **v17; // [rsp+50h] [rbp-10h]
  struct GTRANS_DESC *v18; // [rsp+78h] [rbp+18h] BYREF
  int *v19; // [rsp+80h] [rbp+20h] BYREF

  v19 = a3;
  v18 = a2;
  v3 = *((_QWORD *)this + 29) == 0LL;
  *((_QWORD *)&v15 + 1) = &v18;
  *(_QWORD *)&v15 = this;
  v5 = 1;
  v17 = &v19;
  v16 = v15;
  if ( !v3 )
  {
    v6 = 0;
    do
    {
      if ( v6 >= *((_DWORD *)this + 55) )
        break;
      v7 = *((_QWORD *)this + 29) + 16LL * v6;
      if ( *(_DWORD *)v7 == 1 )
        v5 = CSimpleHashTable<unsigned int,CGridTower *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_54e60e57c2517ca530b2b18676e9a031_>(
               (__int64)&v16,
               v7 + 4,
               (DirectUI::Element **)(v7 + 8));
      ++v6;
    }
    while ( v5 );
    a3 = v19;
  }
  if ( *((_QWORD *)this + 71) )
  {
    ++*a3;
    DisplayNode = DirectUI::Element::GetDisplayNode(*((DirectUI::Element **)this + 71));
    v9 = v18;
    v10 = (__int64)*v19 << 7;
    *(_DWORD *)((char *)v18 + v10 + 16) = 0;
    *(_QWORD *)((char *)v9 + v10) = DisplayNode;
    *(_DWORD *)((char *)v9 + v10 + 20) = 10;
    *(_DWORD *)((char *)v9 + v10 + 36) = 1;
  }
  v11 = (DirectUI::Element *)*((_QWORD *)this + 46);
  if ( v11 )
  {
    v12 = DirectUI::Element::GetDisplayNode(v11);
    if ( (GetGadgetStyle(v12) & 0x80000) != 0 )
    {
      SetGadgetFlags(v12, 32LL, 32LL);
      ++*v19;
      v13 = v18;
      v14 = (__int64)*v19 << 7;
      *(_DWORD *)((char *)v18 + v14 + 16) = 0;
      *(_DWORD *)((char *)v13 + v14 + 36) = -1;
      *(_QWORD *)((char *)v13 + v14) = v12;
      *(_DWORD *)((char *)v13 + v14 + 20) = 10;
    }
  }
}
