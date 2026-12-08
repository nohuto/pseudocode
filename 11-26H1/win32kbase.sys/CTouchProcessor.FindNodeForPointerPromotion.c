/*
 * XREFs of ?FindNodeForPointerPromotion@CTouchProcessor@@AEAAPEBUCPointerInfoNode@@PEBUCPointerInputFrame@@@Z
 * Callers:
 *     ?GenerateMessagesCore@CTouchProcessor@@QEAAHHHHPEBUCPointerInputFrame@@@Z
 * Callees:
 *     ?IsFrameReferenced@CTouchProcessor@@AEAAHPEBUCPointerInputFrame@@W4CPointerInputFramePhase@@@Z
 *     ?IsPrimary@CPointerInfoNode@@QEBAHXZ
 *     ?IsValid@CPointerInfoNode@@QEBAHXZ
 *     ApiSetPointerPromotionGetCurrentPointerId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

const struct CPointerInfoNode *__fastcall CTouchProcessor::FindNodeForPointerPromotion(
        CTouchProcessor *this,
        const struct CPointerInputFrame *a2)
{
  __int16 CurrentPointerId; // bp
  __int64 v4; // rcx
  const struct CPointerInfoNode *v5; // rbx
  unsigned int i; // esi
  __int64 v7; // rax
  CPointerInfoNode *v9; // rcx

  CurrentPointerId = 0;
  if ( !(unsigned int)CTouchProcessor::IsFrameReferenced((__int64)this, (__int64)a2) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9599);
  }
  if ( *(_DWORD *)(*((_QWORD *)a2 + 32) + 24LL) != 7
    && ((*((_DWORD *)a2 + 57) & 4) != 0 || (CurrentPointerId = ApiSetPointerPromotionGetCurrentPointerId(v4)) != 0) )
  {
    v5 = (const struct CPointerInfoNode *)*((_QWORD *)a2 + 30);
    for ( i = 0; ; ++i )
    {
      v7 = *((unsigned int *)a2 + 12);
      if ( i >= (unsigned int)v7 )
      {
        break;
      }
      if ( (unsigned __int64)v5 >= *((_QWORD *)a2 + 30) + 480 * v7 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 9637);
      }
      if ( (unsigned int)CPointerInfoNode::IsValid(v5)
        && (*(_DWORD *)v5 & 0x1000) == 0
        && ((unsigned int)CPointerInfoNode::IsPrimary(v9) || CurrentPointerId == *((_WORD *)v5 + 86)) )
      {
        return v5;
      }
      v5 = (const struct CPointerInfoNode *)((char *)v5 + 480);
    }
  }
  return 0LL;
}
