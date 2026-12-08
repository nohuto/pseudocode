/*
 * XREFs of AuthzBasepSetSecurityAttributesToken
 * Callers:
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     AuthzBasepInitializeSystemSecurityAttributes
 *     NtSetInformationToken
 *     SepAddTokenOriginClaim
 *     SepDesktopAppModifyTokenBreakaway
 *     SepDesktopAppxSubProcessToken
 *     SepInternalSetSecurityAttributesToken
 *     SepSetProcessUniqueAttribute
 *     SepSetSingletonEntry
 *     SepSetTokenAllApplicationPackagesPolicy
 *     SepSetTokenClaims
 *     SepSetUserClaimAttributesToken
 *     SepVerifyDesktopAppxPackageName
 *     SeSetSecurityAttributesTokenEx
 * Callees:
 *     AuthzBasepAddSecurityAttribute
 *     AuthzBasepDeleteAllSecurityAttributes
 *     AuthzBasepDeleteSecurityAttribute
 *     AuthzBasepFinaliseSecurityAttributesList
 *     AuthzBasepFreeSecurityAttributesList
 *     AuthzBasepReplaceSecurityAttribute
 *     AuthzBasepValidateSecurityAttributes
 */

__int64 __fastcall AuthzBasepSetSecurityAttributesToken(_DWORD *a1, _PS_PKG_CLAIM *a2, __int64 a3)
{
  ULONG Flags; // r15d
  int v7; // ebx
  __int64 v8; // rbp
  __int64 v9; // rdx
  int v10; // ecx
  int v11; // ecx
  int v12; // ecx
  int v13; // eax

  Flags = a2->Flags;
  if ( a3 )
  {
    v7 = AuthzBasepValidateSecurityAttributes(a3, (int *)a2);
    if ( v7 >= 0 )
    {
      if ( Flags == 1 )
      {
        AuthzBasepDeleteAllSecurityAttributes((__int64)a1);
      }
      v8 = 0LL;
      if ( *(_DWORD *)(a3 + 4) )
      {
        while ( 1 )
        {
          v9 = *(_QWORD *)(a3 + 8) + 40 * v8;
          if ( Flags == 1 )
          {
            goto LABEL_11;
          }
          v10 = *(&a2->Flags + v8);
          if ( v10 )
          {
            break;
          }
          v7 = 0;
LABEL_13:
          v8 = (unsigned int)(v8 + 1);
          if ( (unsigned int)v8 >= *(_DWORD *)(a3 + 4) )
          {
            goto LABEL_14;
          }
        }
        v11 = v10 - 2;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            if ( v12 != 1 )
            {
              goto LABEL_16;
            }
LABEL_11:
            v13 = AuthzBasepReplaceSecurityAttribute((__int64)a1, v9);
          }
          else
          {
            v13 = AuthzBasepDeleteSecurityAttribute((__int64)a1, v9);
          }
        }
        else
        {
          v13 = AuthzBasepAddSecurityAttribute((__int64)a1, v9);
        }
        v7 = v13;
        if ( v13 < 0 )
        {
          goto LABEL_14;
        }
        goto LABEL_13;
      }
    }
  }
  else if ( Flags == 1 )
  {
    AuthzBasepFreeSecurityAttributesList(a1);
    v7 = 0;
  }
  else
  {
LABEL_16:
    v7 = -1073741811;
  }
LABEL_14:
  AuthzBasepFinaliseSecurityAttributesList((__int64)a1, v7 >= 0);
  return (unsigned int)v7;
}
