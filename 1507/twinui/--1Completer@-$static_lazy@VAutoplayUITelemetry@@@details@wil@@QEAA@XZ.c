/*
 * XREFs of ??1Completer@?$static_lazy@VAutoplayUITelemetry@@@details@wil@@QEAA@XZ @ 0x1801F1AD4
 * Callers:
 *     ??$?0AEAPEAG@NonvolumeAutoplay@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG@Z @ 0x1801F13DC (--$-0AEAPEAG@NonvolumeAutoplay@AutoplayUITelemetry@@AEAA@U-$integral_constant@D$0A@@wistd@@AEAPE.c)
 *     ??$?0AEAPEAG@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG@Z @ 0x1801F14AC (--$-0AEAPEAG@VolumeAutoplaySniffComplete@AutoplayUITelemetry@@AEAA@U-$integral_constant@D$0A@@wi.c)
 *     ??$?0AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEAG$$QEA_NAEAK@Z @ 0x1801F157C (--$-0AEAPEAG_NAEAK@VolumeAutoplayInitiated@AutoplayUITelemetry@@AEAA@U-$integral_constant@D$0A@@.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Instance@AutoplayUILogging@@KAPEAV1@XZ @ 0x1801F2670 (-Instance@AutoplayUILogging@@KAPEAV1@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<AutoplayUITelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)AutoplayUILogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
