/*
 * XREFs of ?JobManagerUninitialize@@YAXXZ @ 0x140030388
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?JobManagerpLock@@YAKXZ @ 0x140030E80 (-JobManagerpLock@@YAKXZ.c)
 *     ?JobManagerpUnlock@@YAKXZ @ 0x140030EB0 (-JobManagerpUnlock@@YAKXZ.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     WPP_SF_DDqqD @ 0x140065ED8 (WPP_SF_DDqqD.c)
 */

void JobManagerUninitialize(void)
{
  __int64 v0; // r8
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v3; // rcx
  _LIST_ENTRY *v4; // rax
  _LIST_ENTRY *v5; // [rsp+50h] [rbp+8h] BYREF

  if ( JobManagerIsStarted )
  {
    JobManagerpLock();
    JobManagerIsStarted = 0;
    JobManagerpUnlock();
    while ( 1 )
    {
      Flink = JobManagerList.Flink;
      if ( JobManagerList.Flink == &JobManagerList )
        break;
      v5 = JobManagerList.Flink;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          12LL,
          v0,
          LODWORD(JobManagerList.Flink[1].Flink),
          HIDWORD(JobManagerList.Flink[1].Flink),
          JobManagerList.Flink[1].Blink,
          JobManagerList.Flink[2].Flink,
          JobManagerList.Flink[3].Flink);
      }
      Blink = Flink[2].Blink;
      if ( Blink )
        UnregisterWaitEx(Blink, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      if ( !LODWORD(Flink[3].Flink) )
        TerminateJobObject(Flink[1].Blink, 0x42Bu);
      CloseHandle(Flink[1].Blink);
      CloseHandle(Flink[2].Flink);
      v3 = Flink->Flink;
      if ( Flink->Flink->Blink != Flink || (v4 = Flink->Blink, v4->Flink != Flink) )
        __fastfail(3u);
      v4->Flink = v3;
      v3->Blink = v4;
      UHHeapFree(&v5);
    }
    RtlDeleteCriticalSection(&JobManagerLock);
    *(_OWORD *)&JobManagerLock.DebugInfo = 0LL;
    JobManagerLock.SpinCount = 0LL;
    *(_OWORD *)&JobManagerLock.OwningThread = 0LL;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 13LL, &WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
}
