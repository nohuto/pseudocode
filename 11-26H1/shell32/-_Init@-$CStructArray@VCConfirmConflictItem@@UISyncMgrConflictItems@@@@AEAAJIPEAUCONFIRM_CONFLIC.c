/*
 * XREFs of ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180426B5C
 * Callers:
 *     ?CreateInstance@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_CONFLICT_ITEM@@PEAPEAUISyncMgrConflictItems@@@Z @ 0x18042644C (-CreateInstance@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@SAJIPEAUCONFIRM_.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1802AAE60 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x1802C02A8 (-Release@-$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAVCConfirmConflictItem@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewVectorMem@@@@@@QEAAXXZ @ 0x180426840 (-Release@-$CTSmartObj@PEAVCConfirmConflictItem@@V-$CTSmartPtr_PolicyComplete@VCTContainer_Policy.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x180426D7C (-s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::_Init(__int64 a1, __int64 a2, __int64 a3)
{
  char *v5; // rax
  char *v6; // rbx
  __int64 v7; // rsi
  __int128 *v8; // rbx
  __int64 result; // rax

  v5 = (char *)operator new[](0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
    return 2147942414LL;
  *(_QWORD *)v5 = 2LL;
  v6 = v5 + 8;
  `eh vector constructor iterator'(
    v5 + 8,
    48LL,
    2LL,
    (void (__fastcall *)(char *))CConfirmConflictItem::CConfirmConflictItem);
  if ( !v6 )
    return 2147942414LL;
  *(_DWORD *)(a1 + 12) = 2;
  CTSmartObj<CConfirmConflictItem *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewVectorMem>>::Release((char **)(a1 + 16));
  *(_QWORD *)(a1 + 16) = v6;
  v7 = 0LL;
  do
  {
    v8 = (__int128 *)(48 * v7 + *(_QWORD *)(a1 + 16));
    CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(v8);
    result = CConfirmConflictItem::s_Duplicate(
               (struct CONFIRM_CONFLICT_ITEM *)v8,
               (const struct CONFIRM_CONFLICT_ITEM *)(48 * v7 + a3));
    if ( (int)result < 0 )
      break;
    v7 = (unsigned int)(v7 + 1);
  }
  while ( (unsigned int)v7 < 2 );
  return result;
}
