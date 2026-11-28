/*
 * XREFs of _lambda_a54d702c4389298961c7f564817bbea9_::operator() @ 0x1802DE014
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_ecb93961a036ef010e91abac00550052_@@@?$CSimpleHashTable@PEAVCGridGroup@@_NV?$CDefaultHashPolicy@PEAVCGridGroup@@@@V?$CDefaultKeyCompare@PEAVCGridGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_ecb93961a036ef010e91abac00550052_@@AEBQEAVCGridGroup@@AEA_N@Z @ 0x1802DDFEC (--$s_EnumAdaptor@V_lambda_ecb93961a036ef010e91abac00550052_@@@-$CSimpleHashTable@PEAVCGridGroup@.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ @ 0x1802E6938 (-GetGroupHeader@CGridGroup@@QEAAPEAVElement@DirectUI@@XZ.c)
 *     ?DUI_GetLocation@@YA?AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z @ 0x180546ED4 (-DUI_GetLocation@@YA-AUtagPOINT@@PEAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@@Z.c)
 */

bool __fastcall lambda_a54d702c4389298961c7f564817bbea9_::operator()(__int64 a1, DirectUI::Element *a2)
{
  int v4; // eax
  int v5; // r12d
  int v6; // ebp
  bool v7; // si
  DirectUI::Element *GroupHeader; // r15
  __int64 v9; // rbx
  int Location; // eax
  struct DirectUI::Element *v11; // rax
  struct DirectUI::Value *v13; // [rsp+50h] [rbp+8h] BYREF

  v13 = **(struct DirectUI::Value ***)a1;
  v4 = -DirectUI::Element::GetX(a2);
  v5 = v4 + (_DWORD)v13;
  v6 = v4 + HIDWORD(v13);
  v7 = 0;
  GroupHeader = CGridGroup::GetGroupHeader(a2);
  if ( DirectUI::Element::HasContent(GroupHeader) )
  {
    v13 = 0LL;
    v9 = (__int64)*DirectUI::Element::GetExtent(GroupHeader, &v13);
    Location = DUI_GetLocation(GroupHeader, 1LL);
    if ( v5 < Location + (int)v9 )
      v7 = v6 > Location;
    CValuePtr::Release(&v13);
    if ( v7 )
    {
      v11 = CGridGroup::GetGroupHeader(a2);
      **(_DWORD **)(a1 + 8) = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                                **(_QWORD **)(a1 + 16),
                                ***(_DWORD ***)(a1 + 16) & 0xFFFFFFF,
                                (__int64)v11);
    }
  }
  return **(_DWORD **)(a1 + 8) >= 0;
}
