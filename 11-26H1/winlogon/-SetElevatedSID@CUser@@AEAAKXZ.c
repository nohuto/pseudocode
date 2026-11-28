/*
 * XREFs of ?SetElevatedSID@CUser@@AEAAKXZ @ 0x14008E700
 * Callers:
 *     ?InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x14004A768 (-InitializeLogonData@CUser@@QEAAKPEAXU_LUID@@0PEAU_MSV1_0_INTERACTIVE_PROFILE@@W4ProfileSource@@.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     DuplicateSID @ 0x14003BDC0 (DuplicateSID.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x140060110 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_295645497@@@details@wil@@QEAA_NW4.c)
 */

ULONG __fastcall CUser::SetElevatedSID(HANDLE *this)
{
  PSID *v2; // rdi
  NTSTATUS v3; // ebx
  CMachine *v4; // rcx
  unsigned __int16 v5; // dx
  int v6; // r9d
  void *v7; // rax
  ULONG TokenInformationLength; // [rsp+50h] [rbp+20h] BYREF
  int TokenInformation; // [rsp+58h] [rbp+28h] BYREF
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF

  TokenInformationLength = 0;
  TokenInformation = 0;
  v2 = 0LL;
  TokenHandle = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_295645497>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_295645497>::GetImpl'::`2'::impl);
  v3 = NtQueryInformationToken(this[17], TokenElevationType, &TokenInformation, 4u, &TokenInformationLength);
  if ( v3 >= 0 )
  {
    if ( TokenInformation != 3 )
      goto LABEL_33;
    v3 = NtQueryInformationToken(this[17], TokenLinkedToken, &TokenHandle, 8u, &TokenInformationLength);
    if ( v3 >= 0 )
    {
      v3 = NtQueryInformationToken(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength);
      if ( v3 == -1073741789 )
      {
        v2 = (PSID *)HeapAlloc(this[1], 8u, TokenInformationLength);
        if ( v2 )
        {
          v3 = NtQueryInformationToken(TokenHandle, TokenUser, v2, TokenInformationLength, &TokenInformationLength);
          if ( v3 < 0 )
            goto LABEL_33;
          v7 = DuplicateSID(*v2);
          this[21] = v7;
          if ( v7 )
            goto LABEL_33;
          v3 = -1073741801;
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_33;
          }
          v5 = 254;
        }
        else
        {
          v3 = -1073741801;
          v4 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_33;
          }
          v5 = 253;
        }
        v6 = -1073741801;
        goto LABEL_32;
      }
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0xFCu,
          (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids,
          v3);
      }
      if ( v3 >= 0 )
        v3 = -1073741306;
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v5 = 251;
        goto LABEL_6;
      }
    }
  }
  else
  {
    v4 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v5 = 250;
LABEL_6:
      v6 = v3;
LABEL_32:
      WPP_SF_d(*((_QWORD *)v4 + 2), v5, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v6);
    }
  }
LABEL_33:
  if ( TokenHandle )
  {
    NtClose(TokenHandle);
    TokenHandle = 0LL;
  }
  if ( v2 )
    HeapFree(this[1], 0, v2);
  return RtlNtStatusToDosError(v3);
}
