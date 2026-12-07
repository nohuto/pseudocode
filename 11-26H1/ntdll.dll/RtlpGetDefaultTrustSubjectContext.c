/*
 * XREFs of RtlpGetDefaultTrustSubjectContext
 * Callers:
 *     RtlpGetDefaultsSubjectContext
 *     RtlpSetSecurityObject
 * Callees:
 *     __security_check_cookie
 *     NtQueryInformationToken
 *     RtlAllocateHeap_0
 *     RtlCopySid
 *     RtlFreeHeap_0
 *     RtlIsValidProcessTrustLabelSid
 */

NTSTATUS __fastcall RtlpGetDefaultTrustSubjectContext(HANDLE TokenHandle, _QWORD *a2)
{
  void *ProcessHeap; // rbp
  NTSTATUS result; // eax
  NTSTATUS v6; // esi
  PSID *v7; // rdi
  _DWORD *v8; // rbx
  _DWORD *v9; // rsi
  _QWORD *Heap_0; // rax
  void *v11; // rbx
  ULONG ReturnLength; // [rsp+30h] [rbp-D8h] BYREF
  ULONG TokenInformationLength[3]; // [rsp+34h] [rbp-D4h] BYREF
  PSID TokenInformation[10]; // [rsp+40h] [rbp-C8h] BYREF
  PSID Sid[10]; // [rsp+90h] [rbp-78h] BYREF

  ReturnLength = 76;
  TokenInformationLength[0] = 76;
  ProcessHeap = NtCurrentPeb()->ProcessHeap;
  result = NtQueryInformationToken(
             (HANDLE)0xFFFFFFFFFFFFFFFCLL,
             TokenProcessTrustLevel,
             TokenInformation,
             0x4Cu,
             &ReturnLength);
  v6 = result;
  if ( result >= 0 )
  {
    v7 = TokenInformation;
    if ( !TokenHandle )
    {
      goto LABEL_8;
    }
    result = NtQueryInformationToken(
               TokenHandle,
               TokenProcessTrustLevel,
               Sid,
               TokenInformationLength[0],
               TokenInformationLength);
    if ( result < 0 )
    {
      return result;
    }
    v8 = TokenInformation[0];
    if ( TokenInformation[0] && !RtlIsValidProcessTrustLabelSid(TokenInformation[0]) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v9 = Sid[0];
    if ( Sid[0] )
    {
      if ( !RtlIsValidProcessTrustLabelSid(Sid[0]) )
      {
        return STATUS_INVALID_PARAMETER;
      }
      if ( v8 )
      {
        if ( v8[2] < v9[2] || v8[3] < v9[3] )
        {
          goto LABEL_7;
        }
      }
      else if ( v9[2] )
      {
        goto LABEL_7;
      }
    }
    v7 = Sid;
    ReturnLength = TokenInformationLength[0];
LABEL_7:
    v6 = 0;
LABEL_8:
    Heap_0 = RtlAllocateHeap_0(ProcessHeap, NtdllBaseTag + 1310720, ReturnLength);
    v11 = Heap_0;
    if ( !Heap_0 )
    {
      return STATUS_NO_MEMORY;
    }
    if ( *v7 )
    {
      *Heap_0 = Heap_0 + 1;
      v6 = RtlCopySid(ReturnLength - 8, Heap_0 + 1, *v7);
      if ( v6 < 0 )
      {
        RtlFreeHeap_0(ProcessHeap, 0, v11);
        return v6;
      }
    }
    else
    {
      *Heap_0 = 0LL;
    }
    *a2 = v11;
    return v6;
  }
  return result;
}
