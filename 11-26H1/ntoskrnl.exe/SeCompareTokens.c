/*
 * XREFs of SeCompareTokens
 * Callers:
 *     EtwTiLogImpersonateClient
 *     NtCompareTokens
 * Callees:
 *     AuthzBasepCompareLegacySecurityAttributesInformation
 *     RtlEqualSid
 *     SepAcquireOrderedReadLocks
 *     SepCompareClaimAttributes
 *     SepCompareSidAndAttributeArrays
 *     SepReleaseOrderedReadLocks
 *     SeQueryInformationToken
 *     SeTokenIsRestricted
 *     SeTokenIsWriteRestricted
 */

__int64 __fastcall SeCompareTokens(PACCESS_TOKEN Token, PACCESS_TOKEN a2, bool *a3)
{
  NTSTATUS v3; // r14d
  bool v7; // bp
  __int64 v8; // rbx
  __int64 v9; // r15
  void *v10; // rdx
  void *v11; // rcx
  BOOLEAN IsRestricted; // bl
  __int64 result; // rax
  BOOLEAN v14; // bl
  PVOID TokenInformation; // [rsp+50h] [rbp+8h] BYREF
  PVOID v16; // [rsp+58h] [rbp+10h] BYREF

  v3 = 0;
  LODWORD(TokenInformation) = 0;
  LODWORD(v16) = 0;
  if ( Token == a2 )
  {
    v7 = 1;
  }
  else
  {
    v7 = 0;
    SepAcquireOrderedReadLocks((unsigned __int64)Token, (unsigned __int64)a2);
    v8 = *((_QWORD *)a2 + 19);
    v9 = *((_QWORD *)Token + 19);
    if ( RtlEqualSid(*(PSID *)v9, *(PSID *)v8) )
    {
      if ( ((*(_BYTE *)(v8 + 8) ^ *(_BYTE *)(v9 + 8)) & 0x14) == 0 )
      {
        v3 = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
        if ( v3 >= 0 )
        {
          v3 = SeQueryInformationToken(a2, TokenIsAppContainer, &v16);
          if ( v3 >= 0
            && (_DWORD)TokenInformation == (_DWORD)v16
            && (!(_DWORD)TokenInformation
             || RtlEqualSid(*((PSID *)Token + 98), *((PSID *)a2 + 98))
             && SepCompareSidAndAttributeArrays(
                  *((_QWORD *)Token + 99),
                  *((_DWORD *)Token + 200),
                  *((_QWORD *)a2 + 99),
                  *((_DWORD *)a2 + 200))) )
          {
            v10 = (void *)*((_QWORD *)a2 + 138);
            v11 = (void *)*((_QWORD *)Token + 138);
            if ( (v11 != 0LL) == (v10 != 0LL) && (!v11 || RtlEqualSid(v11, v10)) )
            {
              IsRestricted = SeTokenIsRestricted(Token);
              if ( IsRestricted == SeTokenIsRestricted(a2) )
              {
                if ( !IsRestricted
                  || (v14 = SeTokenIsWriteRestricted(a2), SeTokenIsWriteRestricted(Token) == v14)
                  && SepCompareSidAndAttributeArrays(
                       *((_QWORD *)Token + 20),
                       *((_DWORD *)Token + 32),
                       *((_QWORD *)a2 + 20),
                       *((_DWORD *)a2 + 32)) )
                {
                  if ( *((_QWORD *)Token + 9) == *((_QWORD *)a2 + 9)
                    && *((_QWORD *)Token + 8) == *((_QWORD *)a2 + 8)
                    && *((_DWORD *)Token + 53) == *((_DWORD *)a2 + 53)
                    && SepCompareSidAndAttributeArrays(
                         *((_QWORD *)Token + 19) + 16LL,
                         *((_DWORD *)Token + 31) - 1,
                         *((_QWORD *)a2 + 19) + 16LL,
                         *((_DWORD *)a2 + 31) - 1)
                    && SepCompareClaimAttributes(*((_QWORD *)Token + 137), *((_QWORD *)a2 + 137)) )
                  {
                    v7 = AuthzBasepCompareLegacySecurityAttributesInformation(
                           *((int **)Token + 97),
                           *((_DWORD **)a2 + 97));
                  }
                }
              }
            }
          }
        }
      }
    }
    SepReleaseOrderedReadLocks((__int64)Token, (__int64)a2);
  }
  result = (unsigned int)v3;
  *a3 = v7;
  return result;
}
