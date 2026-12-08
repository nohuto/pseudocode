/*
 * XREFs of SepCopyTokenLoggingInformation
 * Callers:
 *     SeQueryInformationToken
 * Callees:
 *     memmove
 *     RtlCopySidAndAttributesArray
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SepCopyTokenIntegrity
 *     SepGetTokenElevation
 *     SepGetTokenElevationType
 */

__int64 __fastcall SepCopyTokenLoggingInformation(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        unsigned int a6,
        ULONG SidAreaSize)
{
  int v7; // eax
  __int64 v11; // rax
  int v12; // ecx
  ULONG v13; // eax
  ULONG v14; // r8d
  __int64 v15; // rbx
  __int64 v16; // rbp
  _SID_AND_ATTRIBUTES *v17; // rcx
  __int64 v18; // rdx
  _SID_AND_ATTRIBUTES *v19; // rbx
  __int64 result; // rax
  PSID Sid[2]; // [rsp+40h] [rbp-28h] BYREF
  PSID RemainingSidArea; // [rsp+70h] [rbp+8h] BYREF

  v7 = *(_DWORD *)(a1 + 192);
  *(_OWORD *)Sid = 0LL;
  *(_DWORD *)a2 = v7;
  *(_DWORD *)(a2 + 4) = SepGetTokenElevation(a1);
  *(_DWORD *)(a2 + 8) = SepGetTokenElevationType(a1);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 196);
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a1 + 24);
  *(_DWORD *)(a2 + 48) = *(_DWORD *)(a1 + 120);
  v11 = *(_QWORD *)(a1 + 1080);
  if ( v11 )
  {
    LODWORD(v11) = *(_DWORD *)(v11 + 40);
  }
  *(_DWORD *)(a2 + 52) = v11;
  SepCopyTokenIntegrity(a1, (_SID_AND_ATTRIBUTES *)Sid);
  v12 = *RtlSubAuthorityCountSid(Sid[0]);
  if ( (_BYTE)v12 )
  {
    v13 = *RtlSubAuthoritySid(Sid[0], v12 - 1);
  }
  else
  {
    v13 = 0;
  }
  v14 = SidAreaSize;
  *(_DWORD *)(a2 + 16) = v13;
  RtlCopySidAndAttributesArray(
    1u,
    *(PSID_AND_ATTRIBUTES *)(a1 + 152),
    v14,
    (PSID_AND_ATTRIBUTES)(a2 + 24),
    (PSID)(a2 + 80),
    &RemainingSidArea,
    (PULONG)&RemainingSidArea);
  v15 = 0LL;
  v16 = a2 + SidAreaSize;
  if ( a6 )
  {
    v15 = v16 + 80;
    memmove(
      (void *)(v16 + 80),
      *(const void **)(a1 + 1104),
      4LL * *(unsigned __int8 *)(*(_QWORD *)(a1 + 1104) + 1LL) + 8);
  }
  v17 = (_SID_AND_ATTRIBUTES *)(v16 + a6);
  v18 = a5 + 80LL;
  *(_QWORD *)(a2 + 40) = v15;
  v19 = v17 + 5;
  RtlCopySidAndAttributesArray(
    *(_DWORD *)(a1 + 124),
    *(PSID_AND_ATTRIBUTES *)(a1 + 152),
    a4 - a5,
    v17 + 5,
    (char *)v17 + v18,
    &RemainingSidArea,
    (PULONG)&RemainingSidArea);
  result = *(unsigned int *)(a1 + 124);
  *(_QWORD *)(a2 + 72) = v19;
  *(_DWORD *)(a2 + 64) = result;
  *(_DWORD *)(a2 + 68) = a4;
  return result;
}
