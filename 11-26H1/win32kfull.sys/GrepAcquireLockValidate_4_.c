/*
 * XREFs of ??$GrepAcquireLockValidate@$03@@YAXXZ
 * Callers:
 *     ??0?$SEMOBJ@$03@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??0NEEDPDEVPOINTERLOCK@@QEAA@PEAUHDEV__@@@Z
 *     ?GreHidePointerInternal@@YAXAEAVPDEVOBJ@@@Z
 *     ?GrepStretchBlt@@YAHAEAVXDCOBJ@@HHHHAEAVOPTAPIDCOBJ@@HHHHKKK@Z
 *     ?vMovePointer@@YAXAEAVPDEVOBJ@@HHJ@Z
 *     EngpMovePointer
 *     EngSetPointerShape
 *     GreDesktopSwitch
 *     GreDwmShutdown
 *     GreDwmStartup
 *     GreHidePointer
 *     GreMovePointer
 *     GreOnCURSINFODestroy
 *     GreRealizeDefaultPalette
 *     GreRealizePalette
 *     GreRemoveDisplayDriverRealizations
 *     GreSetPointer
 *     GreSfmCloseCompositorRef
 *     GreTransferSpriteStateToDwmState
 * Callees:
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

struct _GRETHREAD *GrepAcquireLockValidate<4>()
{
  struct _GRETHREAD *result; // rax
  unsigned __int64 i; // rcx
  struct _GRETHREAD *v2; // rbx
  __int64 v3; // r8
  int v4; // edx
  int v5; // eax

  result = GreGetCurrentThreadCrossSessionCheck();
  v2 = result;
  if ( result )
  {
    v3 = *(_QWORD *)result;
    if ( (*(_QWORD *)result & 0xFFFFFFDFFFFFFFF0uLL) != 0 && (v3 & 0x10) == 0 )
    {
      v4 = 38;
      for ( i = 0LL; i < 0x40; ++i )
      {
        v5 = i;
        if ( ((1LL << i) & 0xFFFFFFDFFFFFFFFFuLL & v3) == 0 )
        {
          v5 = v4;
        }
        v4 = v5;
      }
      if ( v5 > 4 && v5 != 38 )
      {
        MicrosoftTelemetryAssertTriggeredNoArgsKM(i, (unsigned int)v5);
      }
    }
    LOBYTE(i) = *((_BYTE *)v2 + 12);
    result = (struct _GRETHREAD *)(unsigned int)(i + 1);
    *((_BYTE *)v2 + 12) = i + 1;
    if ( !(_BYTE)i )
    {
      *(_QWORD *)v2 |= 0x10uLL;
    }
  }
  return result;
}
