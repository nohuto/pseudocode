/*
 * XREFs of RtlpQueryLowBoxId
 * Callers:
 *     RtlpAllocateAtomTableEntry
 *     RtlpLookupLowBox
 *     RtlpLookupOrCreateLowBox
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsReferenceEffectiveToken
 *     PsReferencePrimaryTokenWithTag
 *     SeQueryInformationToken
 */

__int64 RtlpQueryLowBoxId()
{
  ULONG_PTR v0; // rax
  int v1; // edi
  signed __int64 v2; // rbx
  _KPROCESS *Process; // rcx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v5; // rtt
  void *v7; // rax
  void *v8; // rsi
  int v9[6]; // [rsp+30h] [rbp-38h] BYREF
  bool v10; // [rsp+70h] [rbp+8h] BYREF
  PVOID TokenInformation; // [rsp+78h] [rbp+10h] BYREF
  PVOID v12; // [rsp+80h] [rbp+18h] BYREF
  int v13; // [rsp+88h] [rbp+20h] BYREF

  LODWORD(TokenInformation) = 0;
  LODWORD(v12) = 0;
  v13 = 0;
  v9[0] = 0;
  v0 = PsReferenceEffectiveToken((__int64)KeGetCurrentThread(), 0x6D6F7441u, &v13, &v10, v9, 0LL);
  v1 = v13;
  v2 = v0;
  if ( v13 == 2 && v9[0] < 2 )
  {
    v7 = (void *)PsReferencePrimaryTokenWithTag((__int64)KeGetCurrentThread()->ApcState.Process, 0x6D6F7441u);
    LODWORD(v12) = 0;
    v8 = v7;
    SeQueryInformationToken(v7, TokenIsAppContainer, &v12);
    if ( (_DWORD)v12 == 1 )
    {
      if ( v2 )
      {
        ObfDereferenceObjectWithTag((PVOID)v2, 'motA');
      }
      v2 = (signed __int64)v8;
      v1 = 1;
    }
    else
    {
      ObfDereferenceObjectWithTag(v8, 'motA');
    }
  }
  LODWORD(TokenInformation) = 0;
  SeQueryInformationToken((PACCESS_TOKEN)v2, TokenAppContainerNumber, &TokenInformation);
  if ( v1 == 1 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&Process[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
    while ( (v2 ^ (unsigned __int64)ActiveProcessors) < 0xF )
    {
      v5 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&Process[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
      if ( v5 == ActiveProcessors )
      {
        if ( ObpTraceFlags )
        {
          ObpPushStackInfo(v2 - 48, -1, 0x6D6F7441u);
        }
        return (unsigned int)TokenInformation;
      }
    }
    goto LABEL_10;
  }
  if ( v2 )
  {
LABEL_10:
    ObfDereferenceObjectWithTag((PVOID)v2, 'motA');
  }
  return (unsigned int)TokenInformation;
}
