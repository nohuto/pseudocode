/*
 * XREFs of ?DmmClearDisplayManagerReferencesForAdapter@@YAJPEBVDXGADAPTER@@@Z
 * Callers:
 *     ?EnableMsBddFallback@DXGADAPTER@@QEAAXEAEAU_GUID@@PEAX@Z
 *     _lambda_764f9ce4d2491a111d9246978db4db1b_::_lambda_invoker_cdecl_
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEAAPEAVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseDisplayManagerObject@DMMVIDEOPRESENTTARGET@@QEAAJXZ
 *     ?ReleasePendingVidPnSourceOwner@ADAPTER_DISPLAY@@QEAAXXZ
 *     ?reset@?$auto_rc@VDMMVIDEOPRESENTTARGETSET@@@@QEAAXPEAVDMMVIDEOPRESENTTARGETSET@@@Z
 */

__int64 __fastcall DmmClearDisplayManagerReferencesForAdapter(const struct DXGADAPTER *a1)
{
  __int64 v2; // rbx
  DMMVIDEOPRESENTTARGETSET *v3; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rdi
  _QWORD *v5; // rax
  DMMVIDEOPRESENTTARGETSET *v7; // [rsp+30h] [rbp+8h] BYREF
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(*((_QWORD *)a1 + 404) + 104LL);
  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v8, v2);
  _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v2 + 120) + 72LL));
  v3 = *(DMMVIDEOPRESENTTARGETSET **)(v2 + 120);
  NextTarget = 0LL;
  v7 = v3;
  v5 = (_QWORD *)*((_QWORD *)v3 + 3);
  if ( v5 != (_QWORD *)((char *)v3 + 24) )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v5 - 1);
  }
  for ( ; NextTarget; NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget(v3, NextTarget) )
  {
    DMMVIDEOPRESENTTARGET::ReleaseDisplayManagerObject(NextTarget);
  }
  auto_rc<DMMVIDEOPRESENTTARGETSET>::reset((__int64 *)&v7, 0LL);
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v8 + 40));
  ADAPTER_DISPLAY::ReleasePendingVidPnSourceOwner(*((PERESOURCE ***)a1 + 404));
  return 0LL;
}
