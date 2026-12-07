/*
 * XREFs of ?DmmReset@@YAXPEAX@Z
 * Callers:
 *     ?Reset@ADAPTER_DISPLAY@@QEAAJPEAU_TDR_RECOVERY_CONTEXT@@@Z
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?CancelLinkTrainingTimer@DMMVIDEOPRESENTTARGET@@QEAAXXZ
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEAAPEAVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?IsCoreResourceSharedOwner@DXGADAPTER@@QEBAEXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 */

void __fastcall DmmReset(DXGADAPTER *a1)
{
  __int64 v2; // rdi
  struct DMMVIDEOPRESENTTARGET *NextTarget; // rbx
  _QWORD *v4; // r8
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !DXGADAPTER::IsCoreResourceSharedOwner(a1) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8754;
  }
  v2 = *(_QWORD *)(*((_QWORD *)a1 + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v5, v2);
  NextTarget = 0LL;
  v4 = (_QWORD *)(*(_QWORD *)(v2 + 120) + 24LL);
  if ( (_QWORD *)*v4 != v4 )
  {
    NextTarget = (struct DMMVIDEOPRESENTTARGET *)(*v4 - 8LL);
  }
  for ( ;
        NextTarget;
        NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget(*(DMMVIDEOPRESENTTARGETSET **)(v2 + 120), NextTarget) )
  {
    DMMVIDEOPRESENTTARGET::CancelLinkTrainingTimer(NextTarget);
    *(_BYTE *)(*((_QWORD *)NextTarget + 67) + 168LL) = 13;
  }
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v5 + 40));
}
