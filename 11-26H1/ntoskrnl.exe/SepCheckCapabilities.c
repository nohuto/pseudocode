/*
 * XREFs of SepCheckCapabilities
 * Callers:
 *     NtCreateLowBoxToken
 *     SepCreateAppContainerToken
 *     SeTokenCanImpersonate
 * Callees:
 *     ExFreePoolWithTag
 *     RtlCompareMemory
 *     RtlEqualSid
 *     RtlSubAuthorityCountSid
 *     RtlSubAuthoritySid
 *     SeQueryInformationToken
 */

__int64 __fastcall SepCheckCapabilities(PACCESS_TOKEN Token, unsigned int a2, __int64 a3, __int64 a4, char *a5)
{
  char *v5; // r13
  __int64 v6; // r15
  unsigned int v7; // esi
  NTSTATUS v9; // edi
  PSID *v10; // r8
  unsigned int v11; // r14d
  char v12; // bl
  __int64 i; // rbx
  unsigned int v14; // ebx
  unsigned int v15; // eax
  _BYTE *v16; // rcx
  BOOLEAN v17; // al
  PSID v18; // rbx
  PULONG v19; // rbx
  PULONG v20; // rax
  PVOID v22; // [rsp+20h] [rbp-20h] BYREF
  PSID *v23; // [rsp+28h] [rbp-18h]
  PVOID P; // [rsp+30h] [rbp-10h] BYREF
  PVOID v25; // [rsp+38h] [rbp-8h] BYREF
  PVOID TokenInformation; // [rsp+98h] [rbp+58h] BYREF

  v5 = a5;
  v6 = a3;
  P = 0LL;
  v7 = a2;
  v25 = 0LL;
  LODWORD(TokenInformation) = 0;
  LODWORD(v22) = 0;
  *a5 = 0;
  v9 = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)TokenInformation )
    {
      v9 = SeQueryInformationToken(Token, TokenCapabilities, &P);
      if ( v9 >= 0 )
      {
        v9 = SeQueryInformationToken(Token, TokenIsLessPrivilegedAppContainer, &v22);
        if ( v9 >= 0 )
        {
          v10 = (PSID *)P;
          v11 = 0;
          v23 = (PSID *)P;
          while ( 1 )
          {
            v12 = 1;
            if ( v11 >= v7 )
            {
              break;
            }
            if ( !(_DWORD)v22 )
            {
              for ( i = 0LL; (unsigned int)i < 0x12; i = (unsigned int)(i + 1) )
              {
                if ( RtlEqualSid(*(PSID *)(v6 + 16LL * v11), (PSID)*SeLpacCapabilitySids[i]) )
                {
                  goto LABEL_25;
                }
              }
              v10 = v23;
            }
            v14 = 0;
            v15 = *(_DWORD *)P;
            LODWORD(a5) = *(_DWORD *)P;
            while ( 1 )
            {
              v16 = *(_BYTE **)(v6 + 16LL * v11);
              if ( v14 >= v15 )
              {
                break;
              }
              v17 = RtlEqualSid(v10[2 * v14 + 1], *(PSID *)(v6 + 16LL * v11));
              v10 = v23;
              if ( v17 && LODWORD(v23[2 * v14 + 2]) == *(_DWORD *)(a3 + 16LL * v11 + 8) )
              {
                v6 = a3;
                goto LABEL_26;
              }
              v15 = (unsigned int)a5;
              ++v14;
              v6 = a3;
            }
            v12 = 0;
            if ( v16[1] != 9 || *RtlSubAuthoritySid(v16, 0) != 3 )
            {
              break;
            }
            if ( !v25 )
            {
              v9 = SeQueryInformationToken(Token, TokenAppContainerSid, &v25);
              if ( v9 < 0 )
              {
                goto LABEL_30;
              }
            }
            v18 = *(PSID *)v25;
            if ( *RtlSubAuthorityCountSid(*(PSID *)v25) < 8u
              || (v19 = RtlSubAuthoritySid(v18, 1u),
                  v20 = RtlSubAuthoritySid(*(PSID *)(v6 + 16LL * v11), 1u),
                  RtlCompareMemory(v20, v19, 0x1CuLL) != 28) )
            {
              v12 = 0;
              break;
            }
LABEL_25:
            v10 = v23;
LABEL_26:
            v7 = a2;
            ++v11;
          }
          *v5 = v12;
        }
      }
    }
    else
    {
      *v5 = 1;
    }
  }
LABEL_30:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v25 )
  {
    ExFreePoolWithTag(v25, 0);
  }
  return (unsigned int)v9;
}
