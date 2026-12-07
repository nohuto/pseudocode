/*
 * XREFs of ?_LogEvent@CAnimationComponent@@IEAAXW4AnimationComponentEvent@1@@Z
 * Callers:
 *     ??0CAnimationComponent@@QEAA@PEAUHWND__@@W4DWMTRANSITION_TARGET@@HPEAVCStoryboard@@@Z
 *     ??1CAnimationComponent@@UEAA@XZ
 *     ?LogMorph@CAnimationComponent@@QEAAXXZ
 *     ?SetGhost@CAnimationComponent@@QEAAXXZ
 * Callees:
 *     McTemplateU0pdd_EtwEventWriteTransfer
 */

ULONG __fastcall CAnimationComponent::_LogEvent(__int64 a1, int a2)
{
  int v2; // edx
  int v3; // edx
  const EVENT_DESCRIPTOR *v4; // rdx
  ULONG result; // eax

  if ( !a2 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
    {
      return result;
    }
    v4 = (const EVENT_DESCRIPTOR *)&UdwmAnimationComponent_Created;
    return McTemplateU0pdd_EtwEventWriteTransfer(
             a1,
             v4,
             *(_QWORD *)(a1 + 16),
             *(_DWORD *)(*(_QWORD *)(a1 + 144) + 72LL),
             *(_BYTE *)(a1 + 24));
  }
  v2 = a2 - 1;
  if ( !v2 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
    {
      return result;
    }
    v4 = (const EVENT_DESCRIPTOR *)&UdwmAnimationComponent_Destroyed;
    return McTemplateU0pdd_EtwEventWriteTransfer(
             a1,
             v4,
             *(_QWORD *)(a1 + 16),
             *(_DWORD *)(*(_QWORD *)(a1 + 144) + 72LL),
             *(_BYTE *)(a1 + 24));
  }
  v3 = v2 - 1;
  if ( !v3 )
  {
    if ( (Microsoft_Windows_Dwm_UdwmEnableBits & 1) == 0 )
    {
      return result;
    }
    v4 = (const EVENT_DESCRIPTOR *)&UdwmAnimationComponent_Morphed;
    return McTemplateU0pdd_EtwEventWriteTransfer(
             a1,
             v4,
             *(_QWORD *)(a1 + 16),
             *(_DWORD *)(*(_QWORD *)(a1 + 144) + 72LL),
             *(_BYTE *)(a1 + 24));
  }
  if ( v3 == 1 && (Microsoft_Windows_Dwm_UdwmEnableBits & 1) != 0 )
  {
    v4 = (const EVENT_DESCRIPTOR *)&UdwmAnimationComponent_Ghosted;
    return McTemplateU0pdd_EtwEventWriteTransfer(
             a1,
             v4,
             *(_QWORD *)(a1 + 16),
             *(_DWORD *)(*(_QWORD *)(a1 + 144) + 72LL),
             *(_BYTE *)(a1 + 24));
  }
  return result;
}
