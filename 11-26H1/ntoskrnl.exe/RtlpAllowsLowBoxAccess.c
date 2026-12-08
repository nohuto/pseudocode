/*
 * XREFs of RtlpAllowsLowBoxAccess
 * Callers:
 *     RtlpLookupLowBox
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PsReferenceEffectiveToken
 *     RtlInitUnicodeString
 *     RtlStringCbCopyW
 *     SeAccessCheckWithHint
 *     SeClearLearningModeObjectInformation
 *     SeSetLearningModeObjectInformation
 */

char __fastcall RtlpAllowsLowBoxAccess(__int64 a1)
{
  bool v1; // zf
  char result; // al
  SIZE_T v4; // rsi
  wchar_t *Pool2; // rax
  wchar_t *v6; // rbx
  NTSTATUS v7; // eax
  const WCHAR *v8; // rdx
  char v9; // di
  bool v10; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v11; // [rsp+64h] [rbp-9Ch] BYREF
  int v12; // [rsp+68h] [rbp-98h] BYREF
  LUID *v13; // [rsp+70h] [rbp-90h] BYREF
  int v14; // [rsp+78h] [rbp-88h] BYREF
  int v15; // [rsp+7Ch] [rbp-84h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-80h] BYREF
  UNICODE_STRING v17; // [rsp+90h] [rbp-70h] BYREF
  struct _SECURITY_SUBJECT_CONTEXT v18; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v19; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v20; // [rsp+D0h] [rbp-30h]
  __int128 v21; // [rsp+E0h] [rbp-20h]
  __int64 v22; // [rsp+F0h] [rbp-10h]
  GENERIC_MAPPING v23; // [rsp+F8h] [rbp-8h] BYREF
  char v24; // [rsp+108h] [rbp+8h] BYREF

  v12 = 0;
  v11 = 0;
  v1 = (*(_BYTE *)(a1 + 38) & 2) == 0;
  v23.GenericRead = 0x20000;
  memset(&v18, 0, sizeof(v18));
  v23.GenericWrite = 196608;
  v23.GenericExecute = 0x20000;
  v23.GenericAll = 2031616;
  v13 = 0LL;
  v19 = 0LL;
  v22 = 0LL;
  v20 = 0LL;
  v21 = 0LL;
  DestinationString = 0LL;
  v17 = 0LL;
  if ( !v1 )
  {
    return 1;
  }
  v18.PrimaryToken = (PACCESS_TOKEN)PsReferenceEffectiveToken(
                                      (__int64)KeGetCurrentThread(),
                                      0x6D6F7441u,
                                      &v15,
                                      &v10,
                                      &v14,
                                      0LL);
  if ( (*((_DWORD *)v18.PrimaryToken + 50) & 0x1000000) == 0 )
  {
    ObfDereferenceObjectWithTag(v18.PrimaryToken, 'motA');
    return 0;
  }
  RtlInitUnicodeString(&DestinationString, L"Global Atom Table Entry");
  v4 = 2LL * *(unsigned __int8 *)(a1 + 40) + 2;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'mNtA');
  v6 = Pool2;
  if ( Pool2 )
  {
    v7 = RtlStringCbCopyW(Pool2, v4, (NTSTRSAFE_PCWSTR)(a1 + 42));
    v8 = L"Unable to capture ATOM name.";
    if ( v7 >= 0 )
    {
      v8 = v6;
    }
  }
  else
  {
    v8 = L"Unable to Allocate space for ATOM name.";
  }
  RtlInitUnicodeString(&v17, v8);
  *(_QWORD *)&v20 = &DestinationString;
  *((_QWORD *)&v20 + 1) = &v17;
  SeSetLearningModeObjectInformation((__int64)&v19);
  v13 = (LUID *)&v24;
  v18.ProcessAuditId = KeGetCurrentThread()->ApcState.Process[1].Header.WaitListHead.Flink;
  v9 = SeAccessCheckWithHint(
         SeAtomSd,
         0,
         &v18,
         0,
         0x20000,
         0,
         &v13,
         &v23,
         KeGetCurrentThread()->PreviousMode,
         &v11,
         &v12);
  ObfDereferenceObjectWithTag(v18.PrimaryToken, 'motA');
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'mNtA');
  }
  SeClearLearningModeObjectInformation();
  result = 1;
  if ( v9 != 1 || !v11 )
  {
    return 0;
  }
  return result;
}
