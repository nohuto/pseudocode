/*
 * XREFs of RtlFreeActivationContextStack
 * Callers:
 *     RtlFreeThreadActivationContextStack
 * Callees:
 *     RtlFreeHeap_0
 *     RtlpFreeActivationContextStackFrame
 *     RtlReleaseActivationContext
 */

void __fastcall RtlFreeActivationContextStack(unsigned __int64 *BaseAddress)
{
  unsigned __int64 v1; // rbx
  unsigned __int64 *v3; // rbx
  unsigned __int64 *v4; // rax
  unsigned __int64 **v5; // rcx
  unsigned __int64 v6; // rsi
  unsigned __int64 *v7; // r8

  if ( BaseAddress )
  {
    v1 = *BaseAddress;
    if ( *BaseAddress )
    {
      do
      {
        v6 = *(_QWORD *)v1;
        if ( (*(_BYTE *)(v1 + 16) & 1) != 0 )
        {
          RtlReleaseActivationContext(*(PACTIVATION_CONTEXT *)(v1 + 8));
        }
        if ( (*(_BYTE *)(v1 + 16) & 8) != 0 )
        {
          RtlpFreeActivationContextStackFrame((_ACTIVATION_CONTEXT_STACK *)BaseAddress, v1);
        }
        v1 = v6;
      }
      while ( v6 );
    }
    *BaseAddress = 0LL;
    v3 = (unsigned __int64 *)BaseAddress[1];
    while ( v3 != BaseAddress + 1 )
    {
      v4 = (unsigned __int64 *)*v3;
      if ( *(unsigned __int64 **)(*v3 + 8) != v3 || (v5 = (unsigned __int64 **)v3[1], *v5 != v3) )
      {
        __fastfail(3u);
      }
      *v5 = v4;
      v7 = v3 - 1;
      v4[1] = (unsigned __int64)v5;
      v3 = v4;
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
    }
    if ( (BaseAddress[3] & 2) == 0 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress);
    }
  }
}
