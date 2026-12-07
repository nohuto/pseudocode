/*
 * XREFs of SeQuerySigningPolicyWorker
 * Callers:
 *     SeQuerySigningPolicy
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     AppModelPolicy_GetPolicy_Internal
 *     Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline
 *     SepIsLockedDown
 *     SepIsNgenImage
 *     SepSetTrustedLaunchSigningLevel
 *     SeQueryInformationToken
 */

__int64 __fastcall SeQuerySigningPolicyWorker(
        PACCESS_TOKEN Token,
        unsigned __int16 *a2,
        char a3,
        unsigned __int8 a4,
        unsigned __int8 a5,
        unsigned __int8 *a6,
        unsigned __int8 *a7,
        unsigned __int8 *a8)
{
  int Policy_Internal; // ecx
  int IsEnabledDeviceUsageNoInline; // eax
  ULONG Flags; // ebx
  unsigned __int8 v15; // si
  int Origin_low; // r14d
  bool v17; // zf
  unsigned __int8 v18; // cl
  int v19; // r14d
  char IsNgenImage; // al
  unsigned __int8 v21; // cl
  unsigned __int8 v22; // al
  int v23; // eax
  unsigned __int8 v25; // [rsp+30h] [rbp-28h] BYREF
  char v26; // [rsp+31h] [rbp-27h] BYREF
  _BYTE v27[2]; // [rsp+32h] [rbp-26h] BYREF
  PVOID TokenInformation; // [rsp+34h] [rbp-24h] BYREF
  _PS_PKG_CLAIM v29; // [rsp+40h] [rbp-18h] BYREF
  unsigned __int64 v30; // [rsp+48h] [rbp-10h] BYREF

  TokenInformation = 0LL;
  v27[0] = 0;
  v26 = 0;
  v25 = 0;
  v29 = 0LL;
  v30 = 0LL;
  Policy_Internal = AppModelPolicy_GetPolicy_Internal(Token, 46, (_DWORD *)&TokenInformation + 1, &v29, &v30);
  if ( Policy_Internal >= 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline();
    Flags = v29.Flags;
    if ( IsEnabledDeviceUsageNoInline
      && (v29.Flags & 0x200000) != 0
      && (!qword_140F09BE0 || (int)guard_dispatch_icall_no_overrides((__int64)Token, &v25) < 0) )
    {
      v25 = 0;
    }
    v15 = 1;
    if ( (unsigned int)(HIDWORD(TokenInformation) - 3014657) > 1
      || HIDWORD(TokenInformation) == 3014658 && (unsigned int)LOBYTE(v29.Origin) - 4 > 1 )
    {
      goto LABEL_50;
    }
    if ( (a3 & 1) != 0 )
    {
      if ( !a4 )
      {
        Policy_Internal = 0;
        *a6 = 4;
        *a7 = 4;
        *a8 = 18;
        return (unsigned int)Policy_Internal;
      }
LABEL_50:
      v19 = a3 & 1;
      if ( a2 )
      {
        IsNgenImage = SepIsNgenImage(a2);
        LODWORD(a2) = 0;
        if ( IsNgenImage )
        {
          LODWORD(TokenInformation) = 0;
          Policy_Internal = SeQueryInformationToken(Token, TokenIsAppContainer, &TokenInformation);
          if ( Policy_Internal < 0 )
          {
            return (unsigned int)Policy_Internal;
          }
          *a6 = 11;
          if ( v19 )
          {
            if ( !a4 )
            {
              *a7 = (_DWORD)TokenInformation != 0 ? 6 : 8;
              *a8 = 33;
              return (unsigned int)a2;
            }
LABEL_63:
            v22 = a4;
            if ( !a4 )
            {
              v22 = 18;
            }
            *a8 = v22;
            *a6 = SeProtectedMapping[2 * ((unsigned __int64)v22 >> 4)];
            *a7 = SeProtectedMapping[2 * ((unsigned __int64)*a8 >> 4) + 1];
            if ( a5 > *a6 )
            {
              *a6 = a5;
            }
            if ( a5 > *a7 )
            {
              *a7 = a5;
            }
            return (unsigned int)a2;
          }
          if ( !(_DWORD)TokenInformation )
          {
            *a7 = a5;
            *a8 = a5 >= 2u ? 0x21 : 0;
            return (unsigned int)a2;
          }
          Policy_Internal = SepIsLockedDown(a5, v27);
          if ( Policy_Internal < 0 )
          {
            return (unsigned int)Policy_Internal;
          }
          if ( v27[0] )
          {
            v21 = 6;
          }
          else
          {
            v21 = a5 != 2 ? 0 : 2;
          }
          goto LABEL_76;
        }
      }
      if ( v19 )
      {
        goto LABEL_63;
      }
      v23 = Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline();
      v21 = a5;
      if ( v23 )
      {
        if ( (Flags & 0x200000) != 0 )
        {
          SepSetTrustedLaunchSigningLevel(a5, v25, a6, a7);
LABEL_77:
          *a8 = (unsigned __int8)a2;
          return (unsigned int)a2;
        }
      }
      else if ( (Flags & 0x200000) != 0 && !a5 )
      {
        *a6 = 1;
        *a7 = (unsigned __int8)a2;
        goto LABEL_77;
      }
      *a6 = a5;
LABEL_76:
      *a7 = v21;
      goto LABEL_77;
    }
    Origin_low = LOBYTE(v29.Origin);
    if ( !LOBYTE(v29.Origin) || LOBYTE(v29.Origin) == 1 )
    {
      if ( (Flags & 0x200000) != 0 )
      {
        return (unsigned int)-1073741790;
      }
      v18 = a5;
    }
    else
    {
      if ( LOBYTE(v29.Origin) == 2 )
      {
        *a6 = 8;
        *a7 = a5;
        goto LABEL_48;
      }
      if ( LOBYTE(v29.Origin) != 3 )
      {
        if ( LOBYTE(v29.Origin) != 4 && LOBYTE(v29.Origin) != 5 )
        {
          if ( LOBYTE(v29.Origin) != 6 )
          {
            return 0;
          }
          if ( (Flags & 0x200000) != 0 )
          {
            v17 = a5 == 2;
            if ( a5 != 2 )
            {
              return (unsigned int)-1073741790;
            }
          }
          else
          {
            v17 = a5 == 2;
          }
          v18 = !v17 ? 0 : 2;
          goto LABEL_47;
        }
        if ( a5 && qword_140F09BD0 && (int)guard_dispatch_icall_no_overrides((__int64)&v26) >= 0 && v26 )
        {
          *a6 = 3;
          *a7 = 3;
LABEL_48:
          *a8 = 0;
          return 0;
        }
        if ( (unsigned int)Feature_CodeIntegrity_TrustedLaunchPolicy__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( (Flags & 0x200000) != 0 )
          {
            if ( Origin_low != 4 )
            {
              SepSetTrustedLaunchSigningLevel(a5, v25, a6, a7);
              goto LABEL_48;
            }
            return (unsigned int)-1073741790;
          }
          *a6 = a5;
        }
        else
        {
          if ( (Flags & 0x200000) == 0 || a5 )
          {
            v15 = a5;
          }
          else if ( Origin_low == 4 )
          {
            return (unsigned int)-1073741790;
          }
          *a6 = v15;
        }
        *a7 = a5;
        goto LABEL_48;
      }
      v18 = 6;
    }
LABEL_47:
    *a6 = v18;
    *a7 = v18;
    goto LABEL_48;
  }
  return (unsigned int)Policy_Internal;
}
