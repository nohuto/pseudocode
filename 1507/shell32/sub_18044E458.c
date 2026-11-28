/*
 * XREFs of sub_18044E458 @ 0x18044E458
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@UEAAXXZ @ 0x18044F3D0 (-DoInvoke@-$InvokeHelper@V_lambda_3169dbeb8d976cd8a511226a00e27a35_@@@CSafeElementProxy@@UEAAXXZ.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800BD798 (-Release@CValuePtr@@QEAAXXZ.c)
 *     WPP_SF_dD @ 0x180200FA8 (WPP_SF_dD.c)
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18044DEE0 (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFLICT_ITEM_DATA_FLAGS@@PEAVValue@DirectUI@@@Z @ 0x180451B94 (-SetConflictItemThumbnail@IndividualConflictsDialogHWNDElement@@QEAAJW4CONFLICT_FILTER@@KW4CONFL.c)
 */

void __fastcall sub_18044E458(HBITMAP *a1, __int64 a2)
{
  __int64 v4; // rdi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v6; // rsi
  HBITMAP v7; // rcx
  DirectUI::Value *v8; // [rsp+40h] [rbp+8h] BYREF

  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
    WPP_SF_dD(
      *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
      0x46u,
      (__int64)&WPP_fef903a5f96c26fe7c62d33fa06fb5f2_Traceguids,
      *((_DWORD *)a1 + 1));
  v4 = *(_QWORD *)(a2 + 16);
  if ( v4 && (unsigned int)IsSubclassOf<IndividualConflictsDialogHWNDElement>(v4) )
  {
    Graphic = DirectUI::Value::CreateGraphic(a1[2], 2u, 0xFFFFFFFF, 0, 0, 0);
    v8 = 0LL;
    v6 = Graphic;
    CValuePtr::Release(&v8);
    v8 = v6;
    if ( v6 )
    {
      a1[2] = 0LL;
      IndividualConflictsDialogHWNDElement::SetConflictItemThumbnail(
        v4,
        *(unsigned int *)a1,
        *((unsigned int *)a1 + 1),
        *((unsigned int *)a1 + 2),
        v6);
    }
    CValuePtr::Release(&v8);
  }
  v7 = a1[2];
  if ( v7 )
  {
    DeleteObject(v7);
    a1[2] = 0LL;
  }
}
