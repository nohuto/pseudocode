/*
 * XREFs of SepAddAgentIdClaimToToken
 * Callers:
 *     NtSetInformationToken
 *     SeSubProcessToken
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlInitUnicodeString
 *     RtlPrefixUnicodeString
 *     SepSetUserClaimAttributesToken
 */

__int64 __fastcall SepAddAgentIdClaimToToken(__int64 a1, const UNICODE_STRING *a2, _WORD *a3)
{
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rdi
  char *Pool2; // rax
  _WORD *v10; // rsi
  unsigned int v12; // ebx
  __int128 v13; // [rsp+20h] [rbp-49h] BYREF
  _DWORD v14[2]; // [rsp+30h] [rbp-39h] BYREF
  UNICODE_STRING *v15; // [rsp+38h] [rbp-31h]
  UNICODE_STRING DestinationString; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING v17; // [rsp+50h] [rbp-19h] BYREF
  __int64 v18; // [rsp+60h] [rbp-9h]
  int v19; // [rsp+68h] [rbp-1h]
  __int128 *v20; // [rsp+70h] [rbp+7h]
  int v21; // [rsp+E8h] [rbp+7Fh] BYREF

  DestinationString = 0LL;
  v13 = 0LL;
  if ( RtlPrefixUnicodeString(&stru_14000E3C0, a2, 1u) )
  {
    return 3221225485LL;
  }
  v6 = -1LL;
  do
  {
    ++v6;
  }
  while ( a3[v6] );
  v7 = v6 + ((unsigned __int64)a2->Length >> 1);
  v8 = 2 * v7 + 24;
  if ( v8 > 0xFFFC )
  {
    return 3221225485LL;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v7 + 26, '  eS');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  *(_OWORD *)Pool2 = *(_OWORD *)L"PROVENANCE:";
  *(_QWORD *)(Pool2 + 14) = *(_QWORD *)L"NCE:";
  memmove(Pool2 + 22, a3, 2 * v6);
  v10[v6 + 11] = 33;
  memmove(&v10[v6 + 12], a2->Buffer, a2->Length);
  *(_WORD *)((char *)v10 + v8) = 0;
  LOWORD(v13) = v8;
  *((_QWORD *)&v13 + 1) = v10;
  WORD1(v13) = v8 + 2;
  RtlInitUnicodeString(&DestinationString, L"WIN://SYSAGENTID");
  v18 = 3LL;
  v14[0] = 1;
  v15 = &v17;
  v14[1] = 1;
  v19 = 1;
  v20 = &v13;
  v17 = DestinationString;
  v21 = 4;
  v12 = SepSetUserClaimAttributesToken(a1, &v21, (__int64)v14);
  ExFreePoolWithTag(v10, 0);
  return v12;
}
