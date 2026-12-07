/*
 * XREFs of CmpIsSystemEntity
 * Callers:
 *     CmDoVirtualTest
 *     CmpCheckOpenAccessOnKeyBody
 *     CmpCreateChild
 *     CmpDoParseKey
 *     CmpVEExecuteOpenLogic
 *     CmQueryKey
 *     KCBNeedsVirtualImage
 *     KCBNeedsVirtualImage_0
 *     NtDeleteValueKey
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     ObpPushStackInfo
 *     PsGetCurrentThreadProcess
 *     SeCaptureSubjectContextEx
 *     SeQueryInformationToken
 */

bool __fastcall CmpIsSystemEntity(char a1, struct _SECURITY_SUBJECT_CONTEXT *a2, int *a3)
{
  struct _SECURITY_SUBJECT_CONTEXT *p_Object; // rax
  char v5; // si
  bool v6; // zf
  bool v7; // di
  int v8; // eax
  int v9; // eax
  signed __int64 PrimaryToken; // r8
  _QWORD *ClientToken; // rbx
  _KPROCESS *Process; // rdx
  signed __int64 ActiveProcessors; // rax
  signed __int64 v14; // rtt
  struct _KPROCESS *CurrentThreadProcess; // rax
  struct _SECURITY_SUBJECT_CONTEXT Object; // [rsp+20h] [rbp-28h] BYREF
  PVOID TokenInformation; // [rsp+68h] [rbp+20h] BYREF

  p_Object = a2;
  memset(&Object, 0, sizeof(Object));
  if ( !CmpVEEnabled )
  {
    return 1;
  }
  if ( a3 && (*a3 & 1) != 0 )
  {
    return (*a3 & 2) != 0;
  }
  if ( !a1 )
  {
    return 1;
  }
  if ( a2 )
  {
    v5 = 0;
  }
  else
  {
    CurrentThreadProcess = PsGetCurrentThreadProcess();
    SeCaptureSubjectContextEx(KeGetCurrentThread(), CurrentThreadProcess, &Object);
    p_Object = &Object;
    v5 = 1;
  }
  v6 = p_Object->ClientToken == 0LL;
  LODWORD(TokenInformation) = 0;
  v7 = 1;
  if ( v6 )
  {
    SeQueryInformationToken(p_Object->PrimaryToken, TokenVirtualizationEnabled, &TokenInformation);
    if ( (_DWORD)TokenInformation )
    {
      v7 = 0;
    }
  }
  if ( a3 )
  {
    v8 = *a3;
    if ( v7 )
    {
      v9 = v8 | 3;
    }
    else
    {
      v9 = v8 | 5;
      v7 = 0;
    }
    *a3 = v9;
  }
  if ( v5 )
  {
    PrimaryToken = (signed __int64)Object.PrimaryToken;
    ClientToken = Object.ClientToken;
    if ( SeTokenLeakTracking )
    {
      if ( Object.PrimaryToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)Object.PrimaryToken + 143) + 284LL));
        if ( PrimaryToken == SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
      if ( ClientToken )
      {
        _InterlockedDecrement((volatile signed __int32 *)(ClientToken[143] + 284LL));
        if ( ClientToken == (_QWORD *)SepTokenLeakToken )
        {
          __debugbreak();
        }
      }
    }
    Process = KeGetCurrentThread()->ApcState.Process;
    _m_prefetchw(&Process[1].ActiveProcessors);
    ActiveProcessors = (signed __int64)Process[1].ActiveProcessors;
    do
    {
      if ( (PrimaryToken ^ (unsigned __int64)ActiveProcessors) >= 0xF )
      {
        ObfDereferenceObjectWithTag((PVOID)PrimaryToken, 'uSeS');
        goto LABEL_21;
      }
      v14 = ActiveProcessors;
      ActiveProcessors = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)&Process[1].ActiveProcessors,
                           ActiveProcessors + 1,
                           ActiveProcessors);
    }
    while ( v14 != ActiveProcessors );
    if ( ObpTraceFlags )
    {
      ObpPushStackInfo(PrimaryToken - 48, -1, 0x75536553u);
    }
LABEL_21:
    if ( ClientToken )
    {
      ObfDereferenceObjectWithTag(ClientToken, 'uSeS');
    }
  }
  return v7;
}
