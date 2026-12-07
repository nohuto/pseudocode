/*
 * XREFs of ??1EndStreamToken@CMouseProcessor@@QEAA@XZ
 * Callers:
 *     ?ProcessMouseButton@CMouseProcessor@@AEAAXAEBVCButtonEvent@1@@Z
 *     ?ProcessMouseWheel@CMouseProcessor@@AEAAXAEBVCWheelEvent@1@@Z
 * Callees:
 *     ?SendInputStreamEndedMessage@CMouseProcessor@@AEBAXAEBVCMouseEvent@1@@Z
 */

void __fastcall CMouseProcessor::EndStreamToken::~EndStreamToken(CMouseProcessor::EndStreamToken *this)
{
  int v1; // eax

  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_DWORD *)this + 5);
    if ( v1 )
    {
      if ( v1 != 4
        && (*(_DWORD *)(*((_QWORD *)this + 1) + 16LL) == 3
         || !_InterlockedCompareExchange((volatile signed __int32 *)(*(_QWORD *)this + 4416LL), 1, 1)) )
      {
        CMouseProcessor::SendInputStreamEndedMessage(
          *(CMouseProcessor **)this,
          *((const struct CMouseProcessor::CMouseEvent **)this + 1));
      }
    }
  }
}
