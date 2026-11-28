/*
 * XREFs of ?Release@?$CTSmartStruct@UCONFIRM_CONFLICT_ITEM@@VCConfirmConflictItem@@@@QEAAXXZ @ 0x18055799C
 * Callers:
 *     ??1CConfirmConflictItem@@QEAA@XZ @ 0x180557600 (--1CConfirmConflictItem@@QEAA@XZ.c)
 *     ?_Init@?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLICT_ITEM@@@Z @ 0x180557A6C (-_Init@-$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@AEAAJIPEAUCONFIRM_CONFLIC.c)
 *     ?s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z @ 0x180557C48 (-s_Duplicate@CConfirmConflictItem@@CAJPEAUCONFIRM_CONFLICT_ITEM@@PEBU2@@Z.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     FreeConfirmConflictItem @ 0x1803EAAD4 (FreeConfirmConflictItem.c)
 */

void *__fastcall CTSmartStruct<CONFIRM_CONFLICT_ITEM,CConfirmConflictItem>::Release(_OWORD *a1)
{
  __int128 v1; // xmm1
  __int128 v2; // xmm0
  _OWORD v4[3]; // [rsp+20h] [rbp-38h] BYREF

  v1 = a1[1];
  v4[0] = *a1;
  v2 = a1[2];
  v4[1] = v1;
  v4[2] = v2;
  memset_0(a1, 0, 0x30uLL);
  return FreeConfirmConflictItem((LPVOID *)v4);
}
