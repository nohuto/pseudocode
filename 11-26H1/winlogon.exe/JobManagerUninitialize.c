/*
 * XREFs of ?JobManagerUninitialize@@YAXXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?JobManagerpLock@@YAKXZ
 *     ?JobManagerpUnlock@@YAKXZ
 *     UHHeapFree
 *     WPP_SF_
 *     WPP_SF_DDqqD
 */

void JobManagerUninitialize(void)
{
  __int64 v0; // r8
  _LIST_ENTRY *Flink; // rbx
  _LIST_ENTRY *Blink; // rcx
  _LIST_ENTRY *v3; // rcx
  _LIST_ENTRY *v4; // rax
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 v6; // [rsp+38h] [rbp-10h]
  _LIST_ENTRY *v7; // [rsp+50h] [rbp+8h] BYREF

  if ( JobManagerIsStarted )
  {
    JobManagerpLock();
    JobManagerIsStarted = 0;
    JobManagerpUnlock();
    while ( 1 )
    {
      Flink = JobManagerList.Flink;
      if ( JobManagerList.Flink == &JobManagerList )
      {
        break;
      }
      v7 = JobManagerList.Flink;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
      {
        LODWORD(v6) = JobManagerList.Flink[3].Flink;
        LODWORD(v5) = HIDWORD(JobManagerList.Flink[1].Flink);
        WPP_SF_DDqqD(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xCu,
          v0,
          (int)JobManagerList.Flink[1].Flink,
          v5,
          JobManagerList.Flink[1].Blink,
          JobManagerList.Flink[2].Flink,
          v6);
      }
      Blink = Flink[2].Blink;
      if ( Blink )
      {
        UnregisterWaitEx(Blink, (HANDLE)0xFFFFFFFFFFFFFFFFLL);
      }
      if ( !LODWORD(Flink[3].Flink) )
      {
        TerminateJobObject(Flink[1].Blink, 0x42Bu);
      }
      CloseHandle(Flink[1].Blink);
      CloseHandle(Flink[2].Flink);
      v3 = Flink->Flink;
      if ( Flink->Flink->Blink != Flink || (v4 = Flink->Blink, v4->Flink != Flink) )
      {
        __fastfail(3u);
      }
      v4->Flink = v3;
      v3->Blink = v4;
      UHHeapFree((void **)&v7);
    }
    RtlDeleteCriticalSection(&JobManagerLock);
    *(_OWORD *)&JobManagerLock.DebugInfo = 0LL;
    JobManagerLock.SpinCount = 0LL;
    *(_OWORD *)&JobManagerLock.OwningThread = 0LL;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x200) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_0dafbddec43b3b8d75685e9f611780a0_Traceguids);
    }
  }
}
