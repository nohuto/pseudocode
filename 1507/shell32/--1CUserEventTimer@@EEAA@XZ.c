/*
 * XREFs of ??1CUserEventTimer@@EEAA@XZ @ 0x18038F82C
 * Callers:
 *     ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x18038F8C0 (--_ECUserEventTimer@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?_KillIntervalTimer@CUserEventTimer@@AEAAXXZ @ 0x18038FE3C (-_KillIntervalTimer@CUserEventTimer@@AEAAXXZ.c)
 */

void __fastcall CUserEventTimer::~CUserEventTimer(CUserEventTimer *this)
{
  struct _DPA *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CUserEventTimer::`vftable';
  v2 = (struct _DPA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(v2, DeleteCB, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
  CUserEventTimer::_KillIntervalTimer(this);
  DestroyWindow(*((HWND *)this + 4));
  if ( *((_QWORD *)this + 2) && !IsProcessShutdownInProgress() )
  {
    v3 = (struct _DPA *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
      *((_QWORD *)this + 2) = 0LL;
      DPA_Destroy(0LL);
      *((_QWORD *)this + 2) = 0LL;
    }
  }
}
