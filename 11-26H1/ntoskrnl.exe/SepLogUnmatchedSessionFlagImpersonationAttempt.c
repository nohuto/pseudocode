/*
 * XREFs of SepLogUnmatchedSessionFlagImpersonationAttempt
 * Callers:
 *     SeTokenCanImpersonate
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     EtwpQueryProcessCommandLine
 *     ExFreePoolWithTag
 */

void __fastcall SepLogUnmatchedSessionFlagImpersonationAttempt(__int64 a1, __int64 a2)
{
  unsigned __int16 *LastRebalanceQpc; // rdi
  _KPROCESS *Process; // rcx
  wchar_t *Buffer; // rbx
  int v7; // ecx
  __int64 v8; // rax
  int v9; // ecx
  int v10; // [rsp+30h] [rbp-99h] BYREF
  int v11; // [rsp+34h] [rbp-95h] BYREF
  _QWORD v12[2]; // [rsp+38h] [rbp-91h] BYREF
  UNICODE_STRING P; // [rsp+48h] [rbp-81h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v14; // [rsp+60h] [rbp-69h] BYREF
  int *v15; // [rsp+80h] [rbp-49h]
  __int64 v16; // [rsp+88h] [rbp-41h]
  int *v17; // [rsp+90h] [rbp-39h]
  __int64 v18; // [rsp+98h] [rbp-31h]
  _DWORD *v19; // [rsp+A0h] [rbp-29h]
  __int64 v20; // [rsp+A8h] [rbp-21h]
  __int64 v21; // [rsp+B0h] [rbp-19h]
  _DWORD v22[2]; // [rsp+B8h] [rbp-11h] BYREF
  _DWORD *v23; // [rsp+C0h] [rbp-9h]
  __int64 v24; // [rsp+C8h] [rbp-1h]
  wchar_t *v25; // [rsp+D0h] [rbp+7h]
  _DWORD v26[2]; // [rsp+D8h] [rbp+Fh] BYREF

  v12[0] = 0x20000LL;
  v12[1] = &word_140B9AE10;
  LastRebalanceQpc = (unsigned __int16 *)v12;
  P = 0LL;
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( Process[1].LastRebalanceQpc )
  {
    LastRebalanceQpc = (unsigned __int16 *)Process[1].LastRebalanceQpc;
  }
  EtwpQueryProcessCommandLine((__int64)Process, &P);
  Buffer = P.Buffer;
  if ( (unsigned int)dword_140E087A0 > 5 && tlgKeywordOn((__int64)&dword_140E087A0, 0x400000000000LL) )
  {
    v7 = *(_DWORD *)(*(_QWORD *)(a1 + 216) + 40LL);
    v15 = &v10;
    v8 = *(_QWORD *)(a2 + 216);
    v10 = v7;
    v16 = 4LL;
    v9 = *(_DWORD *)(v8 + 40);
    v17 = &v11;
    v19 = v22;
    v21 = *((_QWORD *)LastRebalanceQpc + 1);
    v22[0] = *LastRebalanceQpc;
    v23 = v26;
    v26[0] = P.Length;
    v11 = v9;
    v18 = 4LL;
    v20 = 2LL;
    v22[1] = 0;
    v24 = 2LL;
    v25 = Buffer;
    v26[1] = 0;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E087A0, (unsigned __int8 *)byte_140055948, 0LL, 0LL, 8u, &v14);
  }
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
}
