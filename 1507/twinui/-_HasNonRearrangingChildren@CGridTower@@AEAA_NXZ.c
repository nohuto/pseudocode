/*
 * XREFs of ?_HasNonRearrangingChildren@CGridTower@@AEAA_NXZ @ 0x1802EBB24
 * Callers:
 *     ?_ShouldRecalculateClippingScaleFactors@CGridTower@@AEAA_NXZ @ 0x1802EBEB8 (-_ShouldRecalculateClippingScaleFactors@CGridTower@@AEAA_NXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBE10 (--$element_interface_cast@UIGridElement@@@@YAPEAUIGridElement@@PEAVElement@DirectUI@@@Z.c)
 *     ??$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVElement@DirectUI@@@Z @ 0x1802CBFA0 (--$element_interface_cast@UIRearrangableGridElement@@@@YAPEAUIRearrangableGridElement@@PEAVEleme.c)
 */

char __fastcall CGridTower::_HasNonRearrangingChildren(CGridTower *this)
{
  char v1; // si
  _DWORD *Children; // rax
  _DWORD *v3; // r14
  unsigned int v4; // r15d
  unsigned int v5; // ebp
  __int64 v6; // r12
  _DWORD *v7; // rbx
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // rax
  DirectUI::Value *v12; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0;
  v12 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(this, &v12);
  v3 = Children;
  if ( Children )
  {
    v4 = 0;
    v5 = *Children & 0xFFFFFFF;
    if ( v5 )
    {
      v6 = 0LL;
      while ( 1 )
      {
        v7 = (*v3 & 0x10000000) != 0 ? (_DWORD *)*((_QWORD *)v3 + 1) : v3 + 2;
        v8 = *(_QWORD *)&v7[v6];
        v9 = element_interface_cast<IRearrangableGridElement>(v8);
        v10 = element_interface_cast<IGridElement>(v8);
        if ( v9 )
        {
          if ( v10 && !(*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v10 + 72LL))(v10) )
            break;
        }
        ++v4;
        v6 += 2LL;
        if ( v4 >= v5 )
          goto LABEL_13;
      }
      v1 = 1;
    }
  }
LABEL_13:
  CValuePtr::Release(&v12);
  return v1;
}
