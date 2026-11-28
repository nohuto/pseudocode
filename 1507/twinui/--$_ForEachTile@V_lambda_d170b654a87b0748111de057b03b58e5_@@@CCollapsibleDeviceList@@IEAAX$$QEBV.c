/*
 * XREFs of ??$_ForEachTile@V_lambda_d170b654a87b0748111de057b03b58e5_@@@CCollapsibleDeviceList@@IEAAX$$QEBV_lambda_d170b654a87b0748111de057b03b58e5_@@@Z @ 0x1805A7958
 * Callers:
 *     ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805A84C4 (-UpdateList@CProjectDeviceList@@QEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem@@@WRL@Mic.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x180131D68 (-Release@CValuePtr@@QEAAXXZ.c)
 *     _lambda_d170b654a87b0748111de057b03b58e5_::operator() @ 0x1805A79E0 (_lambda_d170b654a87b0748111de057b03b58e5_--operator().c)
 */

void __fastcall CCollapsibleDeviceList::_ForEachTile<_lambda_d170b654a87b0748111de057b03b58e5_>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v2; // rcx
  _DWORD *Children; // rax
  _DWORD *v5; // rbx
  int v6; // ecx
  __int64 v7; // rdi
  _DWORD *v8; // rdx
  DirectUI::Value *v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v9 = 0LL;
  Children = (_DWORD *)DirectUI::Element::GetChildren(v2, &v9);
  v5 = Children;
  if ( Children )
  {
    v6 = *Children;
    v7 = 0LL;
    if ( (*Children & 0xFFFFFFF) != 0 )
    {
      do
      {
        if ( (v6 & 0x10000000) != 0 )
          v8 = (_DWORD *)*((_QWORD *)v5 + 1);
        else
          v8 = v5 + 2;
        if ( (unsigned __int8)lambda_d170b654a87b0748111de057b03b58e5_::operator()(a2, *(_QWORD *)&v8[2 * v7]) )
          break;
        v6 = *v5;
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (*v5 & 0xFFFFFFFu) );
    }
  }
  CValuePtr::Release(&v9);
}
