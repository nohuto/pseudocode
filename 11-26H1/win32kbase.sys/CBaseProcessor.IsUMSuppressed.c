/*
 * XREFs of ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 * Callers:
 *     ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@@Z
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?IsInputThreadDesktopActive@CMasterInputThread@@QEBA_NXZ
 */

char __fastcall CBaseProcessor::IsUMSuppressed(CBaseProcessor *this, __int64 a2, __int64 a3)
{
  __int64 UserSessionState; // rax
  char IsInputThreadDesktopActive; // al
  char v6; // dl

  UserSessionState = W32GetUserSessionState(this, a2, a3);
  IsInputThreadDesktopActive = CMasterInputThread::IsInputThreadDesktopActive(*(CMasterInputThread **)(UserSessionState + 19944));
  v6 = 0;
  if ( IsInputThreadDesktopActive )
  {
    return (*((_DWORD *)this + 2) & 4) != 0;
  }
  return v6;
}
