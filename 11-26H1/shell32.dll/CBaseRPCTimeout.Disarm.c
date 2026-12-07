/*
 * XREFs of ?Disarm@CBaseRPCTimeout@@QEAAXXZ
 * Callers:
 *     ??1CRPCTimeout@@QEAA@XZ
 *     ?_Exec@CQueryCscPropertyInfoTask@@EEAAJPEAVCCscComTaskContext@@@Z
 *     ?Arm@CBaseRPCTimeout@@QEAAXK@Z
 *     Def_ArePasteEffectsAvailable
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
