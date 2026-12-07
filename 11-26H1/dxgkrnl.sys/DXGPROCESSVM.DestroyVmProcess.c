/*
 * XREFs of ?DestroyVmProcess@DXGPROCESSVM@@QEAAXXZ
 * Callers:
 *     ?Destroy@DXGPROCESS@@QEAAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@E@Z
 * Callees:
 *     ?AcquireExclusive@DXGPUSHLOCK@@QEAAXXZ
 *     ?DecrementNumVmProcesses@DXGVIRTUALMACHINE@@QEAAXXZ
 *     ?FreeHandleSafe@DXGPROCESS@@QEAAXI@Z
 *     ?ReleaseReference@DXGPROCESS@@QEAAXXZ
 *     Feature_MSRC100568_58756312__private_IsEnabledNoReportingNoInline
 *     McTemplateK0ppqqpppz_EtwWriteTransfer
 */

void __fastcall DXGPROCESSVM::DestroyVmProcess(DXGPROCESSVM *this)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  __int64 v7; // rsi
  __int64 v8; // rax
  _QWORD *v9; // rcx
  unsigned int v10; // edx

  if ( (unsigned int)Feature_MSRC100568_58756312__private_IsEnabledNoReportingNoInline() )
  {
    v3 = *((_QWORD *)this + 8);
    if ( v3 && (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
    {
      McTemplateK0ppqqpppz_EtwWriteTransfer(
        *((_QWORD *)this + 74),
        &EventDestroyDxgProcessVm,
        v2,
        this,
        *(_QWORD *)(v3 + 80),
        *((_DWORD *)this + 122),
        *((_DWORD *)this + 102),
        *(_QWORD *)(v3 + 88),
        *((_QWORD *)this + 75),
        *(_QWORD *)(*((_QWORD *)this + 74) + 592LL),
        *((_QWORD *)this + 78));
    }
  }
  else if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    v4 = *((_QWORD *)this + 8);
    if ( v4 )
    {
      v5 = *(_QWORD *)(v4 + 80);
    }
    else
    {
      v5 = 0LL;
    }
    McTemplateK0ppqqpppz_EtwWriteTransfer(
      v5,
      &EventDestroyDxgProcessVm,
      *(_QWORD *)(*((_QWORD *)this + 74) + 592LL),
      this,
      v5,
      *((_DWORD *)this + 122),
      *((_DWORD *)this + 102),
      *(_QWORD *)(v4 + 88),
      *((_QWORD *)this + 75),
      *(_QWORD *)(*((_QWORD *)this + 74) + 592LL),
      *((_QWORD *)this + 78));
  }
  v6 = (_QWORD *)((char *)this + 608);
  v7 = *(_QWORD *)(*((_QWORD *)this + 74) + 592LL);
  DXGPUSHLOCK::AcquireExclusive((DXGPUSHLOCK *)(v7 + 128));
  v8 = *((_QWORD *)this + 76);
  if ( v8 )
  {
    if ( *(_QWORD **)(v8 + 8) != v6 || (v9 = (_QWORD *)*((_QWORD *)this + 77), (_QWORD *)*v9 != v6) )
    {
      __fastfail(3u);
    }
    *v9 = v8;
    *(_QWORD *)(v8 + 8) = v9;
    *((_QWORD *)this + 77) = 0LL;
    *v6 = 0LL;
  }
  *(_QWORD *)(v7 + 136) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)(v7 + 128), 0);
  KeLeaveCriticalRegion();
  v10 = *((_DWORD *)this + 159);
  if ( v10 )
  {
    DXGPROCESS::FreeHandleSafe(*((DXGPROCESS **)this + 74), v10);
    *((_DWORD *)this + 159) = 0;
  }
  DXGVIRTUALMACHINE::DecrementNumVmProcesses(*(DXGVIRTUALMACHINE **)(*((_QWORD *)this + 74) + 592LL));
  DXGPROCESS::ReleaseReference(*((DXGPROCESS **)this + 74));
  *((_QWORD *)this + 74) = 0LL;
}
