/*
 * XREFs of ?ComputeRawMouseProcessingOptions@MouseInputDataEx@CMouseProcessor@@QEBA?AW4RawMouseProcessingOptions@@XZ
 * Callers:
 *     ?QueueMouseEvent@CMouseProcessor@@AEAAXPEBVMouseInputDataEx@1@PEAUMouseInputProcessingState@@PEBU_SUBPIXELS@@PEBUtagUIPI_INFO_INT@@PEBUtagPOINT@@@Z
 * Callees:
 *     ?TestCommitMouseAndCursorPositionResult@MouseInputDataEx@CMouseProcessor@@QEBA_NW4_CommitMousePosAndMoveResult@@@Z
 *     ApiSetEditionPreserveSystemClippedMouseInput
 *     IsEditionPostRawMouseInputMessageSupported
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CMouseProcessor::MouseInputDataEx::ComputeRawMouseProcessingOptions(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // r8d
  int v4; // edx
  int v5; // ebx
  int v6; // eax
  int v7; // edi
  unsigned int v8; // ebx

  v2 = *(unsigned int *)(a1 + 104);
  v3 = *(_DWORD *)(a1 + 88);
  v4 = (_DWORD)v2 == 0 ? 0x20 : 0;
  if ( (v3 & 0x1000) != 0 )
  {
    v4 |= 2u;
  }
  if ( (v3 & 0x80u) != 0 )
  {
    v4 |= 8u;
  }
  if ( (v3 & 0x20) != 0 )
  {
    v4 |= 1u;
  }
  if ( (v3 & 0x800) != 0 )
  {
    v4 |= 0x40u;
  }
  if ( (v3 & 0x4000) != 0 )
  {
    v4 |= 0x100u;
  }
  v5 = v4 | 4;
  if ( (*(_BYTE *)(a1 + 2) & 8) == 0 )
  {
    v5 = v4;
  }
  if ( (v3 & 0x400) != 0 )
  {
    v5 |= 0x400u;
  }
  if ( (v3 & 0x10) != 0 )
  {
    v5 |= 0x80u;
  }
  if ( (v3 & 0x8000) != 0 )
  {
    v5 |= 0x200u;
  }
  if ( (v3 & 8) != 0 )
  {
    v5 |= 0x2000u;
  }
  if ( (_DWORD)v2 )
  {
    goto LABEL_33;
  }
  v6 = *(_DWORD *)(a1 + 92);
  if ( v6 && (v6 & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2744);
  }
  if ( (*(_DWORD *)(a1 + 92) & 8) != 0 || (unsigned int)IsEditionPostRawMouseInputMessageSupported(v2) == -1073741637 )
  {
LABEL_33:
    v5 |= 0x10u;
  }
  v7 = v5 | 0x800;
  if ( *(_DWORD *)(a1 + 104) != 4 )
  {
    v7 = v5;
  }
  v8 = v7;
  if ( (unsigned int)ApiSetEditionPreserveSystemClippedMouseInput(v2)
    && CMouseProcessor::MouseInputDataEx::TestCommitMouseAndCursorPositionResult(a1, 2) )
  {
    v8 = v7 | 0x1000;
  }
  if ( (*(_DWORD *)(a1 + 88) & 0x20000) != 0 )
  {
    v8 |= 0x20000u;
  }
  return v8;
}
