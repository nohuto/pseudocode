/*
 * XREFs of ?Release@CDWMDisplaySet@@QEBAXXZ
 * Callers:
 *     ?CreateMonitorRenderTargets@CDesktopManager@@AEAAJXZ
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 *     ?ReleaseDCompResources@CDesktopManager@@AEAAXXZ
 * Callees:
 *     ??1CDWMDisplaySet@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

void __fastcall CDWMDisplaySet::Release(CDWMDisplaySet *this)
{
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)this, 0xFFFFFFFF) == 1 )
  {
    if ( this )
    {
      CDWMDisplaySet::~CDWMDisplaySet(this);
      operator delete(this, (const struct std::nothrow_t *)0x70);
    }
  }
}
