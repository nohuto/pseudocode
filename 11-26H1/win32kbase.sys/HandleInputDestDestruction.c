/*
 * XREFs of HandleInputDestDestruction
 * Callers:
 *     HandleBaseWindowDestruction
 *     HandleFullWindowDestruction
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??8CInputDest@@QEBA_NAEBUtagINPUTDEST@@@Z
 *     ?Clear@MouseOwner@CMouseProcessor@@QEAAXXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     _HMPheFromObject
 */

void __fastcall HandleInputDestDestruction(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 MouseProcessor; // rax
  CMouseProcessor::MouseOwner *v8; // rbx
  __int64 v9; // rdx
  __int64 v10; // r8
  _BYTE v11[8]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v12; // [rsp+28h] [rbp-10h]

  if ( (*(_BYTE *)(HMPheFromObject(*(_DWORD **)(a1 + 80), a2, a3) + 25) & 1) == 0 )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v11);
    MouseProcessor = anonymous_namespace_::GetMouseProcessor(v5, v4, v6);
    if ( MouseProcessor )
    {
      v8 = (CMouseProcessor::MouseOwner *)(MouseProcessor + 4296);
      if ( CInputDest::operator==(MouseProcessor + 4296, a1) )
      {
        CMouseProcessor::MouseOwner::Clear(v8, v9, v10);
      }
    }
    if ( v11[0] )
    {
      --*(_DWORD *)(v12 + 28);
    }
  }
}
