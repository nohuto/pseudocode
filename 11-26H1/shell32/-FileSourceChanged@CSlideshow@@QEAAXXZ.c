/*
 * XREFs of ?FileSourceChanged@CSlideshow@@QEAAXXZ @ 0x180587E2C
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z @ 0x1801E99DC (-HandleSlideshowMessage@CDesktopWallpaper@@QEAA_JI_K_J@Z.c)
 * Callees:
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x18015EEFC (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801C2F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 */

void __fastcall CSlideshow::FileSourceChanged(PVOID pv)
{
  PTP_TIMER ThreadpoolTimer; // rax
  struct CSlideshowWorker *v3; // [rsp+38h] [rbp+10h] BYREF
  _FILETIME pftDueTime; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  if ( (unsigned int)CSlideshow::IsRunning((CSlideshow *)pv, &v3) )
  {
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)v3 + 2, 1, 0) )
    {
      if ( *((_QWORD *)pv + 9)
        || (ThreadpoolTimer = CreateThreadpoolTimer(CSlideshow::s_NotificatonTimerCB, pv, 0LL),
            (*((_QWORD *)pv + 9) = ThreadpoolTimer) != 0LL) )
      {
        pftDueTime = (_FILETIME)-50000000LL;
        _InterlockedAdd((volatile signed __int32 *)pv, 1u);
        SetThreadpoolTimer(*((PTP_TIMER *)pv + 9), &pftDueTime, 0, 0);
      }
    }
  }
  CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(&v3);
}
