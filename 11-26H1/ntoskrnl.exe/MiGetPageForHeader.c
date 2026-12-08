/*
 * XREFs of MiGetPageForHeader
 * Callers:
 *     MiCreateMdl
 *     MiInitializeImageProtos
 *     MiPfPutPagesInTransition
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiGetEffectivePagePriorityThread
 *     MiGetSystemPage
 *     MiInitializePageColorBase
 *     MiObtainFaultCharges
 *     MiReturnFaultCharges
 */

__int64 __fastcall MiGetPageForHeader(ULONG_PTR *a1, int a2, int a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 SystemPage; // rbx
  char EffectivePagePriorityThread; // r14
  unsigned __int8 CurrentIrql; // di
  _OWORD v12[4]; // [rsp+20h] [rbp-48h] BYREF
  _KSCHEDULING_GROUP_POLICY v13; // [rsp+88h] [rbp+20h] BYREF

  v12[0] = 0LL;
  if ( !MiObtainFaultCharges(a1, 1uLL, 1, a4) )
  {
    return -1LL;
  }
  CurrentThread = KeGetCurrentThread();
  MiInitializePageColorBase((__int64)&CurrentThread->ApcState.Process[2].ReadyListHead.Blink, 3, a2, (__int64)v12);
  SystemPage = MiGetSystemPage((__int64)a1, a3, (__int64)v12);
  if ( !SystemPage )
  {
    MiReturnFaultCharges((__int64)a1, 1uLL, 1LL);
    return -1LL;
  }
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  if ( a3 )
  {
    CurrentIrql = 17;
    v13.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(SystemPage + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( *(__int64 *)(SystemPage + 24) < 0 );
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( CurrentIrql != 2 )
    {
      __writecr8(2uLL);
    }
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    v13.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(SystemPage + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v13);
      }
      while ( *(__int64 *)(SystemPage + 24) < 0 );
    }
  }
  *(_DWORD *)(SystemPage + 32) = *(_DWORD *)(SystemPage + 32) & 0xFFFF0000 | 1;
  *(_QWORD *)(SystemPage + 16) = 0LL;
  if ( (*(_QWORD *)(SystemPage + 40) & 0x20000000000000LL) == 0 )
  {
    *(_DWORD *)(SystemPage + 32) = (EffectivePagePriorityThread << 24) ^ (*(_DWORD *)(SystemPage + 32) ^ (EffectivePagePriorityThread << 24)) & 0xF8FFFFFF;
  }
  *(_QWORD *)(SystemPage + 8) = 0LL;
  *(_QWORD *)(SystemPage + 24) |= 0x4000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(SystemPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( CurrentIrql <= 1u )
  {
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
  }
  return (SystemPage + 0x220000000000LL) / 48;
}
