/*
 * XREFs of ?DmmAreAllVidpnTargetsPowerComponents@@YAEPEAVVIDPN_MGR@@@Z
 * Callers:
 *     ?InitializePowerManagement@ADAPTER_DISPLAY@@QEAAJXZ
 * Callees:
 *     ??0?$EXCLUSIVEACCESS@VVIDPN_MGR@@@@QEAA@QEAVVIDPN_MGR@@@Z
 *     ?GetNextTarget@DMMVIDEOPRESENTTARGETSET@@QEBAPEBVDMMVIDEOPRESENTTARGET@@QEBV2@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 */

char __fastcall DmmAreAllVidpnTargetsPowerComponents(struct VIDPN_MGR *a1)
{
  char v2; // di
  _QWORD *v3; // rbx
  const struct DMMVIDEOPRESENTTARGET *NextTarget; // rdx
  _QWORD *v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  EXCLUSIVEACCESS<VIDPN_MGR>::EXCLUSIVEACCESS<VIDPN_MGR>(&v7, (__int64)a1);
  v2 = 1;
  _InterlockedAdd((volatile signed __int32 *)(*((_QWORD *)a1 + 15) + 72LL), 1u);
  v3 = (_QWORD *)*((_QWORD *)a1 + 15);
  NextTarget = 0LL;
  v5 = (_QWORD *)v3[3];
  if ( v5 != v3 + 3 )
  {
    NextTarget = (const struct DMMVIDEOPRESENTTARGET *)(v5 - 1);
  }
  while ( NextTarget )
  {
    if ( *((_DWORD *)NextTarget + 100) == -1 )
    {
      if ( v3 )
      {
        ReferenceCounted::Release((ReferenceCounted *)(v3 + 8));
      }
      v2 = 0;
      goto LABEL_11;
    }
    NextTarget = DMMVIDEOPRESENTTARGETSET::GetNextTarget((DMMVIDEOPRESENTTARGETSET *)v3, NextTarget);
  }
  if ( v3 )
  {
    ReferenceCounted::Release((ReferenceCounted *)(v3 + 8));
  }
LABEL_11:
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v7 + 40));
  return v2;
}
