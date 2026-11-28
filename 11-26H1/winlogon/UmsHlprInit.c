/*
 * XREFs of UmsHlprInit @ 0x14004C690
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@details@wil@@QEAA_NXZ @ 0x14006523C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AgentSessionsBaseSupport@@@detail.c)
 *     ?AllocateAgentPlatformUserSid@@YAJIPEAPEAX@Z @ 0x1400A2120 (-AllocateAgentPlatformUserSid@@YAJIPEAPEAX@Z.c)
 */

__int64 UmsHlprInit()
{
  ULONG v0; // ebx
  int v1; // eax
  int v2; // edi
  CMachine *v3; // rcx
  unsigned __int16 v4; // dx
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  void **v18; // rdx
  NTSTATUS AgentPlatformUserSid; // eax
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-38h] BYREF
  _SID_IDENTIFIER_AUTHORITY v22; // [rsp+68h] [rbp-30h] BYREF
  _SID_IDENTIFIER_AUTHORITY v23; // [rsp+70h] [rbp-28h] BYREF
  _SID_IDENTIFIER_AUTHORITY v24; // [rsp+78h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY v25; // [rsp+80h] [rbp-18h] BYREF

  *(_DWORD *)v23.Value = 0;
  *(_WORD *)&v23.Value[4] = 512;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v24.Value = 0;
  *(_WORD *)&v24.Value[4] = 256;
  *(_DWORD *)v25.Value = 0;
  *(_WORD *)&v25.Value[4] = 768;
  *(_DWORD *)v22.Value = 0;
  *(_WORD *)&v22.Value[4] = 3840;
  v0 = 0;
  v1 = RtlAllocateAndInitializeSid(&v23, 1u, 0, 0, 0, 0, 0, 0, 0, 0, (PSID *)&g_pSidLocal);
  v2 = v1;
  if ( v1 >= 0 )
  {
    v5 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &g_pSidAdmin);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v6 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x223u, 0, 0, 0, 0, 0, 0, &g_pSidPowerUser);
      v2 = v6;
      if ( v6 >= 0 )
      {
        v7 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &g_pSidRestricted);
        v2 = v7;
        if ( v7 >= 0 )
        {
          v8 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x13u, 0, 0, 0, 0, 0, 0, 0, &g_pSidLocalService);
          v2 = v8;
          if ( v8 >= 0 )
          {
            v9 = RtlAllocateAndInitializeSid(&v24, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidWorld);
            v2 = v9;
            if ( v9 >= 0 )
            {
              v10 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &g_pSidSystem);
              v2 = v10;
              if ( v10 >= 0 )
              {
                v11 = RtlAllocateAndInitializeSid(&v25, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidCreator);
                v2 = v11;
                if ( v11 >= 0 )
                {
                  v12 = RtlAllocateAndInitializeSid(
                          &IdentifierAuthority,
                          1u,
                          4u,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          0,
                          &g_pSidInteractive);
                  v2 = v12;
                  if ( v12 >= 0 )
                  {
                    v13 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 6u, 0, 0, 0, 0, 0, 0, 0, &g_pSidService);
                    v2 = v13;
                    if ( v13 >= 0 )
                    {
                      v14 = RtlAllocateAndInitializeSid(
                              &IdentifierAuthority,
                              3u,
                              0x5Au,
                              0,
                              NtCurrentPeb()->SessionId,
                              0,
                              0,
                              0,
                              0,
                              0,
                              &g_pSidWindowManager);
                      v2 = v14;
                      if ( v14 >= 0 )
                      {
                        v15 = RtlAllocateAndInitializeSid(
                                &IdentifierAuthority,
                                3u,
                                0x60u,
                                0,
                                NtCurrentPeb()->SessionId,
                                0,
                                0,
                                0,
                                0,
                                0,
                                &g_pSidFontDriverHost);
                        v2 = v15;
                        if ( v15 >= 0 )
                        {
                          v16 = RtlAllocateAndInitializeSid(&v22, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &g_pSidAnyPackage);
                          v2 = v16;
                          if ( v16 >= 0 )
                          {
                            v17 = RtlAllocateAndInitializeSid(
                                    &v22,
                                    2u,
                                    2u,
                                    2u,
                                    0,
                                    0,
                                    0,
                                    0,
                                    0,
                                    0,
                                    &g_pSidAnyRestrictedPackage);
                            v2 = v17;
                            if ( v17 >= 0 )
                            {
                              if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AgentSessionsBaseSupport>::GetImpl'::`2'::impl) )
                              {
                                AgentPlatformUserSid = AllocateAgentPlatformUserSid(NtCurrentPeb()->SessionId, v18);
                                v2 = AgentPlatformUserSid;
                                if ( AgentPlatformUserSid < 0 )
                                {
                                  v0 = RtlNtStatusToDosError(AgentPlatformUserSid);
                                  v3 = WPP_GLOBAL_Control;
                                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                                  {
                                    v4 = 24;
                                    goto LABEL_77;
                                  }
                                }
                              }
                            }
                            else
                            {
                              v0 = RtlNtStatusToDosError(v17);
                              v3 = WPP_GLOBAL_Control;
                              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                              {
                                v4 = 23;
                                goto LABEL_77;
                              }
                            }
                          }
                          else
                          {
                            v0 = RtlNtStatusToDosError(v16);
                            v3 = WPP_GLOBAL_Control;
                            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                            {
                              v4 = 22;
                              goto LABEL_77;
                            }
                          }
                        }
                        else
                        {
                          v0 = RtlNtStatusToDosError(v15);
                          v3 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                          {
                            v4 = 21;
                            goto LABEL_77;
                          }
                        }
                      }
                      else
                      {
                        v0 = RtlNtStatusToDosError(v14);
                        v3 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          v4 = 20;
                          goto LABEL_77;
                        }
                      }
                    }
                    else
                    {
                      v0 = RtlNtStatusToDosError(v13);
                      v3 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        v4 = 19;
                        goto LABEL_77;
                      }
                    }
                  }
                  else
                  {
                    v0 = RtlNtStatusToDosError(v12);
                    v3 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v4 = 18;
                      goto LABEL_77;
                    }
                  }
                }
                else
                {
                  v0 = RtlNtStatusToDosError(v11);
                  v3 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v4 = 17;
                    goto LABEL_77;
                  }
                }
              }
              else
              {
                v0 = RtlNtStatusToDosError(v10);
                v3 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v4 = 16;
                  goto LABEL_77;
                }
              }
            }
            else
            {
              v0 = RtlNtStatusToDosError(v9);
              v3 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v4 = 15;
                goto LABEL_77;
              }
            }
          }
          else
          {
            v0 = RtlNtStatusToDosError(v8);
            v3 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v4 = 14;
              goto LABEL_77;
            }
          }
        }
        else
        {
          v0 = RtlNtStatusToDosError(v7);
          v3 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v4 = 13;
            goto LABEL_77;
          }
        }
      }
      else
      {
        v0 = RtlNtStatusToDosError(v6);
        v3 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v4 = 12;
          goto LABEL_77;
        }
      }
    }
    else
    {
      v0 = RtlNtStatusToDosError(v5);
      v3 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v4 = 11;
        goto LABEL_77;
      }
    }
  }
  else
  {
    v0 = RtlNtStatusToDosError(v1);
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v4 = 10;
LABEL_77:
      WPP_SF_d(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_7a7ce0e548ea301626d691624e6e53ac_Traceguids, v2);
    }
  }
  return v0;
}
