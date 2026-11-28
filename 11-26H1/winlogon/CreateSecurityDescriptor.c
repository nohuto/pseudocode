/*
 * XREFs of CreateSecurityDescriptor @ 0x14000A190
 * Callers:
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x1400081B4 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x1400082F8 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140008FC0 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x1400096D0 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x14003BF0C (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     SetUserDesktopSecurity @ 0x14004331C (SetUserDesktopSecurity.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z @ 0x14005F3DC (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX1@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 */

void *__fastcall CreateSecurityDescriptor(__int64 a1, unsigned int a2)
{
  int v3; // r15d
  ACL *v4; // r12
  void *v5; // r13
  HANDLE ProcessHeap; // rax
  _QWORD *v7; // r14
  int v8; // r15d
  __int64 i; // rsi
  HANDLE v10; // rax
  _WORD *v11; // rax
  _WORD *v12; // rdi
  ULONG v13; // r15d
  HANDLE v14; // rax
  ACL *v15; // rax
  __int64 j; // rdi
  HANDLE v17; // rax
  void *v18; // rax
  CMachine *v19; // rcx
  __int64 v20; // rdx
  CMachine *v21; // rcx
  __int64 v22; // rdx
  __int64 k; // rdi
  void *v25; // rsi
  HANDLE v26; // rax
  HANDLE v27; // rax
  ULONG v28; // eax
  void *v29; // [rsp+38h] [rbp-70h] BYREF
  ACL *v30; // [rsp+40h] [rbp-68h] BYREF
  int v31; // [rsp+48h] [rbp-60h]
  int v32; // [rsp+4Ch] [rbp-5Ch]
  _QWORD *v33; // [rsp+50h] [rbp-58h]
  ULONG v34; // [rsp+58h] [rbp-50h]
  PSID SourceSid; // [rsp+60h] [rbp-48h]
  char v37; // [rsp+C0h] [rbp+18h]
  ULONG DestinationSidLength; // [rsp+C8h] [rbp+20h]

  v3 = -1073741801;
  v4 = 0LL;
  v30 = 0LL;
  v5 = 0LL;
  v29 = 0LL;
  ProcessHeap = GetProcessHeap();
  v7 = HeapAlloc(ProcessHeap, 8u, 8LL * a2);
  v33 = v7;
  if ( v7 )
  {
    v8 = 0;
    v32 = 0;
    for ( i = 0LL; (unsigned int)i < a2; i = (unsigned int)(i + 1) )
    {
      v37 = *(_BYTE *)(a1 + 16LL * (unsigned int)i + 12);
      v31 = *(_DWORD *)(a1 + 16LL * (unsigned int)i + 8);
      SourceSid = *(PSID *)(a1 + 16LL * (unsigned int)i);
      DestinationSidLength = RtlLengthSid(SourceSid);
      v34 = DestinationSidLength + 8;
      v10 = GetProcessHeap();
      v11 = HeapAlloc(v10, 8u, DestinationSidLength + 8);
      v12 = v11;
      if ( v11 )
      {
        *(_BYTE *)v11 = 0;
        v11[1] = (unsigned __int8)(DestinationSidLength + 8);
        *((_BYTE *)v11 + 1) = v37;
        *((_DWORD *)v11 + 1) = v31;
        RtlCopySid(DestinationSidLength, v11 + 4, SourceSid);
      }
      else if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
      v7[i] = v12;
      if ( !v12 )
      {
        v19 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v20 = 11LL;
          goto LABEL_40;
        }
        goto LABEL_25;
      }
      v8 += (unsigned __int16)v12[1];
      v32 = v8;
    }
    v13 = v8 + 8;
    v14 = GetProcessHeap();
    v15 = (ACL *)HeapAlloc(v14, 8u, v13);
    v4 = v15;
    v30 = v15;
    if ( !v15 )
    {
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v20 = 12LL;
LABEL_40:
        WPP_SF_(*((_QWORD *)v19 + 2), v20, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
LABEL_25:
      v3 = -1073741801;
      goto LABEL_47;
    }
    RtlCreateAcl(v15, v13, 2u);
    for ( j = 0LL; (unsigned int)j < a2; j = (unsigned int)(j + 1) )
    {
      v3 = RtlAddAce(v4, 2u, 0, (PVOID)v7[j], *(unsigned __int16 *)(v7[j] + 2LL));
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13LL,
            &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
            (unsigned int)v3);
        }
        goto LABEL_47;
      }
    }
    v17 = GetProcessHeap();
    v18 = HeapAlloc(v17, 8u, 0x28uLL);
    v5 = v18;
    v29 = v18;
    if ( v18 )
    {
      RtlCreateSecurityDescriptor(v18, 1u);
      v3 = RtlSetDaclSecurityDescriptor(v5, 1u, v4, 0);
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            15LL,
            &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
            (unsigned int)v3);
        }
        UHHeapFree(&v29);
        v5 = v29;
      }
    }
    else
    {
      v3 = -1073741801;
      v21 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v22 = 14LL;
        goto LABEL_35;
      }
    }
  }
  else
  {
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v22 = 10LL;
LABEL_35:
      WPP_SF_(*((_QWORD *)v21 + 2), v22, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
    }
  }
LABEL_47:
  if ( v7 )
  {
    for ( k = 0LL; (unsigned int)k < a2; k = (unsigned int)(k + 1) )
    {
      v25 = (void *)v7[k];
      if ( v25 )
      {
        v26 = GetProcessHeap();
        HeapFree(v26, 0, v25);
      }
    }
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v7);
  }
  if ( !v5 )
  {
    if ( v4 )
      UHHeapFree(&v30);
    v28 = RtlNtStatusToDosError(v3);
    SetLastError(v28);
  }
  return v5;
}
