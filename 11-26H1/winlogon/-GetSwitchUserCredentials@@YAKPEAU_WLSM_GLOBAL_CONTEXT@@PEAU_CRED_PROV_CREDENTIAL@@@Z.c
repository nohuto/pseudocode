/*
 * XREFs of ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x1400970B8
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x140012340 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400914F0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140022900 (-MemoryFree@@YAXPEAX@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140035FAC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     DeleteLogonSid @ 0x14003FB44 (DeleteLogonSid.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     __security_check_cookie @ 0x1400559F0 (__security_check_cookie.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ @ 0x14006023C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@detail.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140063714 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEKPEAPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140064CB0 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140064E00 (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x1400650A0 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     ??$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z @ 0x140096224 (--$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x1400A894C (WmsgGetSwitchUserLogonInfo.c)
 *     memcpy_0 @ 0x1400AA374 (memcpy_0.c)
 */

__int64 __fastcall GetSwitchUserCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  __int64 v2; // rax
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v5; // rdi
  int v6; // ebx
  CMachine *v7; // rcx
  int SwitchUserLogonInfo; // eax
  unsigned int v9; // ebx
  CMachine *v10; // rcx
  unsigned __int16 v11; // dx
  int v12; // r9d
  int v13; // eax
  HANDLE *v14; // rcx
  __int64 v15; // rsi
  void *v16; // rax
  DWORD LastError; // eax
  __int64 v18; // rcx
  _BYTE *v19; // rax
  __int64 v20; // rcx
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  _BYTE *v24; // rax
  __int64 v25; // rdx
  unsigned int v27; // [rsp+30h] [rbp-D0h] BYREF
  bool v28[4]; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v29; // [rsp+38h] [rbp-C8h] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v30; // [rsp+40h] [rbp-C0h] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v31; // [rsp+48h] [rbp-B8h] BYREF
  HANDLE v32; // [rsp+50h] [rbp-B0h] BYREF
  _OWORD v33[7]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v34; // [rsp+D0h] [rbp-30h] BYREF
  HANDLE hObject[2]; // [rsp+E0h] [rbp-20h]
  __int128 v36; // [rsp+F0h] [rbp-10h]
  __int128 v37; // [rsp+100h] [rbp+0h]
  __int128 v38; // [rsp+110h] [rbp+10h]
  PSID Sid[2]; // [rsp+120h] [rbp+20h] BYREF
  size_t Size[2]; // [rsp+130h] [rbp+30h] BYREF

  v2 = *((_QWORD *)a1 + 2);
  v31 = 0LL;
  v5 = 0LL;
  v6 = *(_DWORD *)(v2 + 280);
  v29 = 0;
  v30 = 0LL;
  v32 = 0LL;
  memset_0(&v34, 0, 0x70uLL);
  v7 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x44u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)(v6 - 1) > 0xFFFFFFFD )
  {
    if ( v7 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 2u )
      WPP_SF_d(*((_QWORD *)v7 + 2), 0x45u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v6);
    v9 = 87;
    v27 = 87;
    goto LABEL_69;
  }
  SwitchUserLogonInfo = WmsgGetSwitchUserLogonInfo(
                          v6,
                          *(_QWORD *)(*((_QWORD *)a1 + 2) + 272LL),
                          (unsigned int)&v32,
                          (unsigned int)&v29,
                          (__int64)&v30);
  v27 = SwitchUserLogonInfo;
  v9 = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v11 = 70;
LABEL_11:
      v12 = SwitchUserLogonInfo;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v10 + 2), v11, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v12);
      goto LABEL_69;
    }
    goto LABEL_69;
  }
  if ( v30 )
  {
    if ( !a2 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x48u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
      }
      goto LABEL_69;
    }
    v13 = CGlobalStore::DeserializeSwitchUserLogonInfo(v30, v29, &v31);
    v27 = v13;
    v9 = v13;
    if ( v13 )
    {
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x49u,
          (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
          v13);
      }
      v5 = v31;
      goto LABEL_69;
    }
    v5 = v31;
    v34 = *(_OWORD *)((char *)v31 + 8);
    hObject[0] = v32;
    v32 = 0LL;
    hObject[1] = *((HANDLE *)v31 + 3);
    v36 = *((_OWORD *)v31 + 2);
    v37 = *((_OWORD *)v31 + 3);
    v38 = *((_OWORD *)v31 + 4);
    LODWORD(Sid[0]) = *((_DWORD *)v31 + 20);
    if ( !ConvertStringSidToSidW(*((LPCWSTR *)v31 + 13), &Sid[1]) )
    {
      SwitchUserLogonInfo = GetLastError();
      v9 = SwitchUserLogonInfo;
      v27 = SwitchUserLogonInfo;
      v10 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v11 = 74;
        goto LABEL_11;
      }
LABEL_69:
      if ( !v9 )
        goto LABEL_71;
      goto LABEL_70;
    }
    LODWORD(Size[0]) = 0;
    HIDWORD(Size[0]) = *((_DWORD *)v5 + 28);
    Size[1] = (size_t)WLAlloc(HIDWORD(Size[0]));
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl)
      || Size[1] )
    {
      memcpy_0((void *)Size[1], *((const void **)v5 + 16), HIDWORD(Size[0]));
      CGlobalStore::UpdateProfileBufferInternalPointers(
        (struct _MSV1_0_INTERACTIVE_PROFILE *)Size[1],
        *((_QWORD *)v5 + 16));
      v14 = *(HANDLE **)a1;
      v33[0] = v34;
      v33[2] = v36;
      v33[1] = *(_OWORD *)hObject;
      v33[4] = v38;
      v33[3] = v37;
      v33[6] = *(_OWORD *)Size;
      v33[5] = *(_OWORD *)Sid;
      SwitchUserLogonInfo = CGlobalStore::SetPostSwitchUserLogonInfo(v14, v33);
      v27 = SwitchUserLogonInfo;
      v9 = SwitchUserLogonInfo;
      if ( SwitchUserLogonInfo )
      {
        v10 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v11 = 76;
          goto LABEL_11;
        }
      }
      else
      {
        hObject[0] = 0LL;
        Sid[1] = 0LL;
        Size[1] = 0LL;
        if ( !*((_DWORD *)v5 + 34) )
          goto LABEL_54;
        v9 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, *((_WORD **)v5 + 18), 1);
        if ( (v9 & 0x1FFF0000) == 0x70000 )
          v9 = (unsigned __int16)v9;
        v27 = v9;
        if ( v9 )
        {
          v10 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v11 = 77;
            v12 = v9;
            goto LABEL_12;
          }
        }
        else
        {
LABEL_54:
          v15 = *((_QWORD *)v5 + 20);
          v16 = WLAlloc(*(unsigned int *)(v15 + 8));
          if ( v16 )
          {
            *(_OWORD *)a2 = *(_OWORD *)v15;
            *((_QWORD *)a2 + 2) = v16;
            memcpy_0(v16, *(const void **)(v15 + 16), *(unsigned int *)(v15 + 8));
            v18 = *((_QWORD *)v5 + 20);
            if ( v18 )
            {
              v19 = *(_BYTE **)(v18 + 16);
              if ( v19 )
              {
                v20 = *(unsigned int *)(v18 + 8);
                if ( (_DWORD)v20 )
                {
                  do
                  {
                    *v19++ = 0;
                    --v20;
                  }
                  while ( v20 );
                }
              }
            }
            *((_QWORD *)v5 + 20) = 0LL;
            *((_DWORD *)v5 + 38) = 0;
          }
          else
          {
            LastError = GetLastError();
            v9 = LastError;
            v27 = LastError;
            v10 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v11 = 78;
              v12 = LastError;
              goto LABEL_12;
            }
          }
        }
      }
      goto LABEL_69;
    }
    v9 = 122;
    v27 = 122;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x4Bu, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x47u, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids);
    }
    v9 = 2;
    v27 = 2;
  }
LABEL_70:
  CGlobalStore::FreeInternalSwitchUserLogonInfo(*(HANDLE **)a1, (LPVOID *)(*(_QWORD *)a1 + 144LL));
LABEL_71:
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( Sid[1] )
    DeleteLogonSid(Sid[1]);
  if ( Size[1] )
    UHHeapFree((void **)&Size[1]);
  if ( v32 )
    CloseHandle(v32);
  v21 = v30;
  if ( v30 )
  {
    v22 = v29;
    if ( v29 )
    {
      do
      {
        *(_BYTE *)v21 = 0;
        v21 = (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)((char *)v21 + 1);
        --v22;
      }
      while ( v22 );
    }
    MemoryFree(v30);
    v30 = 0LL;
  }
  if ( v5 )
  {
    v23 = *((_QWORD *)v5 + 20);
    if ( v23 )
    {
      v24 = *(_BYTE **)(v23 + 16);
      if ( v24 )
      {
        v25 = *(unsigned int *)(v23 + 8);
        if ( (_DWORD)v25 )
        {
          do
          {
            *v24++ = 0;
            --v25;
          }
          while ( v25 );
        }
      }
    }
    LocalFree(v5);
  }
  v28[0] = a2 == 0LL;
  WinlogonProvider::GetSwitchUserCredentials<bool,unsigned long &>(v28, (int *)&v27);
  return v9;
}
