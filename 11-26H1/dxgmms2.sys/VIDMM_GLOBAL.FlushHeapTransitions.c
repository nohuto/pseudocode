/*
 * XREFs of ?FlushHeapTransitions@VIDMM_GLOBAL@@QEAAJXZ
 * Callers:
 *     VidMmFlushHeapTransitions
 * Callees:
 *     ??0VIDMM_PROCESS_AUTOATTACH@@QEAA@PEAVVIDMM_PROCESS@@_N@Z
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?FlushProcessHeapTransitions@VIDMM_PROCESS@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     __security_check_cookie
 */

__int64 __fastcall VIDMM_GLOBAL::FlushHeapTransitions(VIDMM_GLOBAL *this)
{
  PRKPROCESS *v1; // rbx
  __int64 v2; // rcx
  unsigned int v3; // ebx
  _BYTE v5[64]; // [rsp+20h] [rbp-58h] BYREF

  v1 = 0LL;
  if ( DXGPROCESS::GetCurrent() )
  {
    v2 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
    if ( v2 )
    {
      v1 = *(PRKPROCESS **)(v2 + 8);
    }
  }
  VIDMM_PROCESS_AUTOATTACH::VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v5, v1, 1);
  v3 = VIDMM_PROCESS::FlushProcessHeapTransitions((VIDMM_PROCESS *)v1);
  VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v5);
  return v3;
}
