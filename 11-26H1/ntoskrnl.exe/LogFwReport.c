/*
 * XREFs of LogFwReport
 * Callers:
 *     BgpFwLibraryDisable
 *     ResFwFreeContext
 * Callees:
 *     BgpFwQueryPerformanceCounter
 *     BgpGetBitsPerPixel
 *     BgpGetResolution
 *     DbgPrintEx
 *     ExQueueWorkItem
 */

void LogFwReport()
{
  _DWORD *Resolution; // rax
  __int64 v1; // xmm0_8
  _DWORD v2[6]; // [rsp+30h] [rbp-18h] BYREF

  if ( (dword_140EF4910 & 0x80u) != 0 )
  {
    dword_140EF4910 &= ~0x80u;
    BgpFwQueryPerformanceCounter((LARGE_INTEGER *)&qword_140E0F2D8);
    Resolution = BgpGetResolution(v2);
    v1 = *(_QWORD *)Resolution;
    LODWORD(Resolution) = Resolution[2];
    qword_140EF04B0 = v1;
    dword_140EF04B8 = (int)Resolution;
    dword_140EF0438 = BgpGetBitsPerPixel();
    dword_140EF0480 = dword_140EF4910;
    stru_140E65438.Parameter = 0LL;
    stru_140E65438.List.Flink = 0LL;
    dword_140EF0460 = 1000000 * qword_140EF0450 / qword_140E0F2D8;
    dword_140EF04A0 = 1000000 * qword_140EF0478 / qword_140E0F2D8;
    dword_140EF044C = 1000000 * qword_140EF0470 / qword_140E0F2D8;
    stru_140E65438.WorkerRoutine = (void (__fastcall *)(void *))LogFwpRegisterWorker;
    ExQueueWorkItem(&stru_140E65438, DelayedWorkQueue);
    if ( (dword_140EF4910 & 0x10000) != 0 )
    {
      DbgPrintEx(0x65u, 0, "\n+--BGFX-REPORT-----------------+\n|                              |\n");
      DbgPrintEx(
        0x65u,
        0,
        "|  DisplayMode:  %4ux%4ux%2u  |\n",
        qword_140EF04B0,
        HIDWORD(qword_140EF04B0),
        dword_140EF0438);
      DbgPrintEx(0x65u, 0, "|  LogoSize:         %8u  |\n|                              |\n", Size);
      DbgPrintEx(0x65u, 0, "|  ProgressProlog:   %8u  |\n", 1000000 * qword_140EF04A8 / qword_140E0F2D8);
      DbgPrintEx(0x65u, 0, "|  ProgressFrames:   %8u  |\n", dword_140EF0490);
      DbgPrintEx(0x65u, 0, "|  ProgressMemory:   %8u  |\n", dword_140EF4930);
      DbgPrintEx(0x65u, 0, "|  ProgressLow:      %8u  |\n", 1000000 * qword_140E0F2E0 / qword_140E0F2D8);
      DbgPrintEx(0x65u, 0, "|  ProgressHigh:     %8u  |\n", 1000000 * qword_140EF0440 / qword_140E0F2D8);
      DbgPrintEx(
        0x65u,
        0,
        "|  ProgressManual:   %8u  |\n|  ProgressTotal:    %8u  |\n|                              |\n",
        1000000 * qword_140EF0488 / qword_140E0F2D8,
        1000000 * qword_140EF0420 / qword_140E0F2D8);
      DbgPrintEx(0x65u, 0, "|  FadeProlog:       %8u  |\n", 1000000 * qword_140EF0498 / qword_140E0F2D8);
      DbgPrintEx(0x65u, 0, "|  FadeFrames:       %8u  |\n", dword_140EF0448);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeMemory:       %8u  |\n|  FadeIo:           %8u  |\n|  FadeCpu:          %8u  |\n",
        dword_140EF492C,
        dword_140EF04A0,
        dword_140EF044C);
      DbgPrintEx(0x65u, 0, "|  FadeLow:          %8u  |\n", 1000000 * qword_140E0F2E8 / qword_140E0F2D8);
      DbgPrintEx(0x65u, 0, "|  FadeHigh:         %8u  |\n", 1000000 * qword_140EF0458 / qword_140E0F2D8);
      DbgPrintEx(
        0x65u,
        0,
        "|  FadeOverlap:      %8u  |\n|  FadeTotal:        %8u  |\n|                              |\n",
        dword_140EF0460,
        1000000 * qword_140EF0430 / qword_140E0F2D8);
      DbgPrintEx(
        0x65u,
        0,
        "|  AnimationTotal:   %8u  |\n|                              |",
        1000000 * qword_140EF0418 / qword_140E0F2D8);
      if ( qword_140EF4940 )
      {
        DbgPrintEx(
          0x65u,
          0,
          "\n|  ResidentSize:     %8u  |\n|                              |",
          *(_DWORD *)qword_140EF4940);
      }
      DbgPrintEx(
        0x65u,
        0,
        "\n|  CompressBitmapsCPU: %8u|\n|                              |",
        1000000 * qword_140E65458 / qword_140E0F2D8);
      DbgPrintEx(0x65u, 0, "\n+------------------------------+\n\n");
    }
  }
}
