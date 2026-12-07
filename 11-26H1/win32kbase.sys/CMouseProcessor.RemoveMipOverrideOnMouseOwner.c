/*
 * XREFs of ?RemoveMipOverrideOnMouseOwner@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     CancelCapturedMipOverride
 * Callees:
 *     ?GetQueue@CInputDest@@QEBAPEAXW4QType@1@@Z
 *     _anonymous_namespace_::GetPtiFromInputDest
 *     IsMiPActive
 */

void __fastcall CMouseProcessor::RemoveMipOverrideOnMouseOwner(CMouseProcessor *this, __int64 a2, __int64 a3)
{
  char *v3; // rbx
  __int64 PtiFromInputDest; // rax
  __int64 Queue; // rax

  v3 = (char *)this + 4296;
  if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 1104, 1, 1) )
  {
    PtiFromInputDest = anonymous_namespace_::GetPtiFromInputDest((__int64)v3, 2LL, a3);
    if ( PtiFromInputDest )
    {
      if ( (unsigned int)IsMiPActive(PtiFromInputDest, 0LL) )
      {
        Queue = CInputDest::GetQueue((__int64)v3, 2);
        if ( Queue )
        {
          *(_QWORD *)(Queue + 592) = 0LL;
        }
      }
    }
  }
}
