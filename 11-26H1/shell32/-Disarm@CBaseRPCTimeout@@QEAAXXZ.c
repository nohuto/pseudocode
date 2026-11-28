/*
 * XREFs of ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18003AEBC
 * Callers:
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z @ 0x18003AC84 (-Arm@CBaseRPCTimeout@@QEAAXK@Z.c)
 *     Def_ArePasteEffectsAvailable @ 0x18003AD04 (Def_ArePasteEffectsAvailable.c)
 *     ??1CRPCTimeout@@QEAA@XZ @ 0x1802310A4 (--1CRPCTimeout@@QEAA@XZ.c)
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z @ 0x180307170 (-_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CBaseRPCTimeout::Disarm(CBaseRPCTimeout *this)
{
  void *v2; // rdx

  if ( *((int *)this + 2) >= 0 )
  {
    *((_DWORD *)this + 2) = -2147467259;
    CoDisableCallCancellation(0LL);
    v2 = (void *)*((_QWORD *)this + 2);
    if ( v2 )
    {
      DeleteTimerQueueTimer(0LL, v2, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
