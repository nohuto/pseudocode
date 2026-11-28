/*
 * XREFs of ?WlRemindersDisplay@@YAKW4WlReminderType@@PEAX1H@Z @ 0x1400820F8
 * Callers:
 *     ?NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ @ 0x14002C818 (-NotifyPasswordExpirationIfNecessary@CUser@@QEAAXXZ.c)
 *     ?RestoreConnections@@YAKPEAX@Z @ 0x140032380 (-RestoreConnections@@YAKPEAX@Z.c)
 *     ?WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14006C4F0 (-WLGeneric_LogoffNotify_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140074CF0 (-WLGeneric_AppLauncher_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076100 (-WLGeneric_CloudPasswordExpiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076300 (-WLGeneric_CredsAreStaleReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140076BB0 (-WLGeneric_DifferentCredsAreRequiredReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14007A2D0 (-WLGeneric_NTLMIsDisabledReminder_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007A490 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14007BFE0 (-WLGeneric_ReconnectionUpdate_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z @ 0x14008DCA8 (-LogonHoursDisplayWarning@@YAXPEAVCUser@@KK@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14000A100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x1400159D0 (-WLAlloc@@YAPEAX_K@Z.c)
 *     ?AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z @ 0x140015E40 (-AllocAndLoadString@@YAPEAGIPEAVCUser@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1400172C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x140024A20 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     UHHeapFree @ 0x140030520 (UHHeapFree.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     memset_0 @ 0x1400569A0 (memset_0.c)
 *     ?WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z @ 0x140082E20 (-WlRemindersiAddPostShell@@YAKPEAU_tagSHELLREMINDER@@@Z.c)
 *     ?WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z @ 0x140083218 (-WlRemindersiDisplayNow@@YAKPEAUSHELLREMINDER_PRIV@@W4WlReminderType@@PEAPEAX@Z.c)
 *     WPP_SF_dSSl @ 0x140083520 (WPP_SF_dSSl.c)
 *     WPP_SF_qSS @ 0x1400837AC (WPP_SF_qSS.c)
 */

__int64 __fastcall WlRemindersDisplay(int a1, unsigned __int16 *a2, _BYTE *a3, int a4)
{
  unsigned int v7; // ebx
  unsigned __int16 *String; // rsi
  unsigned __int16 *v9; // rdi
  unsigned __int16 *v10; // r12
  __int64 v11; // rcx
  int v12; // eax
  unsigned int v13; // ebx
  unsigned __int16 *v14; // rax
  unsigned int v15; // ebx
  char v16; // al
  unsigned __int16 *v17; // rax
  unsigned __int16 v18; // cx
  int v19; // eax
  unsigned __int16 *v20; // rax
  unsigned __int16 v21; // cx
  unsigned __int16 *v22; // rax
  unsigned __int16 v23; // cx
  unsigned __int16 *v24; // r13
  unsigned int v25; // r13d
  unsigned __int16 v26; // cx
  unsigned __int16 *v27; // r14
  struct CUser *v28; // rbx
  int SystemMetrics; // eax
  _BYTE *v30; // rax
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rax
  __int64 v34; // rbx
  unsigned __int16 *v35; // rax
  unsigned __int16 v36; // cx
  unsigned int v37; // ebx
  int v38; // r12d
  int v39; // edx
  int v40; // r8d
  CMachine *v41; // rcx
  PVOID *v42; // r12
  unsigned __int16 *v44; // [rsp+48h] [rbp-110h]
  unsigned __int16 *v45; // [rsp+50h] [rbp-108h] BYREF
  unsigned __int16 *v46; // [rsp+58h] [rbp-100h] BYREF
  unsigned __int16 *v47; // [rsp+60h] [rbp-F8h] BYREF
  unsigned __int16 *v48; // [rsp+68h] [rbp-F0h] BYREF
  __int128 v49; // [rsp+70h] [rbp-E8h] BYREF
  unsigned __int16 *v50[2]; // [rsp+80h] [rbp-D8h]
  __int128 v51; // [rsp+90h] [rbp-C8h]
  __int128 v52; // [rsp+A0h] [rbp-B8h]
  __int128 v53; // [rsp+B0h] [rbp-A8h]
  int v54; // [rsp+C0h] [rbp-98h]
  _OWORD v55[5]; // [rsp+D0h] [rbp-88h] BYREF
  _BYTE *v56; // [rsp+120h] [rbp-38h]

  v7 = 87;
  memset_0(&v49, 0, 0x50uLL);
  *(_QWORD *)&v55[0] = 0LL;
  memset_0((char *)v55 + 8, 0, 0x50uLL);
  v45 = 0LL;
  String = 0LL;
  v46 = 0LL;
  v9 = 0LL;
  v47 = 0LL;
  v10 = 0LL;
  v44 = 0LL;
  v48 = 0LL;
  if ( !qword_1400E08C0 )
    goto LABEL_112;
  if ( a1 > 6 )
  {
    switch ( a1 )
    {
      case 7:
        if ( a2 )
        {
          LODWORD(v49) = 80;
          *((_QWORD *)&v49 + 1) = L"Microsoft.SubscriberFailed";
          String = AllocAndLoadString(0x76Eu, qword_1400E08C0);
          v50[0] = String;
          v46 = String;
          v50[1] = a2;
          goto LABEL_86;
        }
        goto LABEL_112;
      case 8:
        LODWORD(v49) = 80;
        *((_QWORD *)&v49 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v35 = AllocAndLoadString(0x801u, qword_1400E08C0);
        v36 = 2048;
        break;
      case 9:
        LODWORD(v49) = 80;
        *((_QWORD *)&v49 + 1) = L"Microsoft.SmartCardUnlockRequired";
        v35 = AllocAndLoadString(0x803u, qword_1400E08C0);
        v36 = 2050;
        break;
      case 10:
      case 11:
        goto LABEL_51;
      case 13:
        LODWORD(v49) = 80;
        *((_QWORD *)&v49 + 1) = L"Microsoft.NTLMDisabledWarning";
        String = AllocAndLoadString(0x807u, qword_1400E08C0);
        v50[0] = String;
        v46 = String;
        v22 = AllocAndLoadString(0x808u, qword_1400E08C0);
        v23 = 2054;
LABEL_50:
        v50[1] = v22;
        v47 = v22;
        v9 = v22;
        v24 = AllocAndLoadString(v23, qword_1400E08C0);
        *(_QWORD *)&v51 = v24;
        v48 = v24;
        *((_QWORD *)&v51 + 1) = L"shell32.dll,-48";
        HIDWORD(v53) = 2;
        LODWORD(v53) = 60000;
        goto LABEL_88;
      default:
LABEL_45:
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_d(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            0x10u,
            (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids,
            a1);
        }
        goto LABEL_112;
    }
    v50[0] = v35;
    v46 = v35;
    String = v35;
    v22 = AllocAndLoadString(v36, qword_1400E08C0);
    v23 = 2040;
    goto LABEL_50;
  }
  switch ( a1 )
  {
    case 6:
      LODWORD(v49) = 80;
      *((_QWORD *)&v49 + 1) = L"Microsoft.CachedLogon";
      v20 = AllocAndLoadString(0x7FBu, qword_1400E08C0);
      v21 = 2044;
      goto LABEL_36;
    case 0:
LABEL_51:
      if ( a4 || !a2 )
        goto LABEL_112;
      v25 = *(_DWORD *)a2;
      v54 = 0;
      if ( v25 == -1 )
      {
        if ( a1 == 10 )
          a1 = 12;
        v26 = 2009;
      }
      else if ( v25 )
      {
        v26 = 2011;
        if ( v25 == 1 )
          v26 = 2027;
      }
      else
      {
        v26 = 2012;
      }
      v27 = AllocAndLoadString(v26, qword_1400E08C0);
      v45 = v27;
      if ( v27 )
      {
        if ( a1 )
        {
          v30 = a3;
          if ( !a3 )
            goto LABEL_63;
          if ( a1 != 12 )
          {
            v10 = AllocAndLoadString(0x805u, qword_1400E08C0);
            v44 = v10;
            v48 = v10;
            v30 = a3;
          }
          v56 = v30;
        }
        else
        {
          v28 = qword_1400E08C0;
          SystemMetrics = GetSystemMetrics(4096);
          v10 = AllocAndLoadString(SystemMetrics != 0 ? 2046 : 2028, v28);
          v44 = v10;
          v48 = v10;
        }
        LODWORD(v49) = 80;
        *((_QWORD *)&v49 + 1) = L"Microsoft.PasswordExpiryWarning";
        String = AllocAndLoadString(0x7DAu, qword_1400E08C0);
        v50[0] = String;
        v46 = String;
        *((_QWORD *)&v51 + 1) = L"shell32.dll,-194";
        HIDWORD(v53) = 1;
        LODWORD(v53) = 60000;
        v31 = -1LL;
        v32 = -1LL;
        do
          ++v32;
        while ( v27[v32] );
        v33 = (unsigned int)(v32 + 11);
        v54 = v33;
        if ( v10 )
        {
          do
            ++v31;
          while ( v10[v31] );
          v33 = (unsigned int)(v31 + v33);
          v54 = v33;
        }
        v34 = (unsigned int)v33;
        v9 = (unsigned __int16 *)WLAlloc(2 * v33);
        v50[1] = v9;
        v47 = v9;
        if ( v9 )
        {
          if ( v25 - 2 > 0xFFFFFFFC )
            StringCchCopyW(v9, (unsigned int)v34, v27);
          else
            StringCchPrintfW(v9, (unsigned int)v34, v27, v25);
          if ( v10 )
            StringCchCatW(v50[1], v34, v10);
          goto LABEL_87;
        }
      }
      v7 = 14;
LABEL_63:
      v24 = v44;
      goto LABEL_114;
    case 1:
      LODWORD(v49) = 80;
      *((_QWORD *)&v49 + 1) = L"Microsoft.NetDriveReconnectFailed";
      String = AllocAndLoadString(0x7D0u, qword_1400E08C0);
      v50[0] = String;
      v46 = String;
      v9 = AllocAndLoadString(0x7D1u, qword_1400E08C0);
      v50[1] = v9;
      v47 = v9;
      *((_QWORD *)&v51 + 1) = L"shell32.dll,-11";
      HIDWORD(v53) = 2;
      LODWORD(v53) = 120000;
      *(_QWORD *)&v52 = L"::{20D04FE0-3AEA-1069-A2D8-08002B30309D}";
      goto LABEL_87;
    case 2:
      LODWORD(v49) = 80;
      *((_QWORD *)&v49 + 1) = L"Microsoft.AuditingLogIsFull";
      v20 = AllocAndLoadString(0x7DDu, qword_1400E08C0);
      v21 = 2014;
LABEL_36:
      v50[0] = v20;
      v46 = v20;
      String = v20;
      v9 = AllocAndLoadString(v21, qword_1400E08C0);
      v50[1] = v9;
      v47 = v9;
      goto LABEL_86;
    case 3:
      if ( a2 )
        v15 = *(_DWORD *)a2;
      else
        v15 = 0;
      if ( a3 )
        v16 = *a3;
      else
        v16 = 0;
      LODWORD(v49) = 80;
      *((_QWORD *)&v49 + 1) = L"Microsoft.LogoffWarning";
      if ( v16 )
      {
        v17 = AllocAndLoadString(0x804u, qword_1400E08C0);
      }
      else
      {
        v18 = 2045;
        if ( v15 != -1 )
          v18 = 2017;
        v17 = AllocAndLoadString(v18, qword_1400E08C0);
      }
      v50[0] = v17;
      v46 = v17;
      String = v17;
      v50[1] = &word_1400E08E8;
      *((_QWORD *)&v51 + 1) = L"shell32.dll,-48";
      HIDWORD(v53) = (v15 != -1) + 1;
      v19 = 120000;
      if ( v15 <= 0x258 )
        v19 = -1;
      LODWORD(v53) = v19;
      goto LABEL_87;
  }
  if ( a1 != 4 )
  {
    if ( a1 == 5 )
    {
      LODWORD(v49) = 80;
      *((_QWORD *)&v49 + 1) = L"Microsoft.KerbCredentialsExpired";
      String = AllocAndLoadString(0x7F9u, qword_1400E08C0);
      v50[0] = String;
      v46 = String;
      v9 = AllocAndLoadString(0x7FAu, qword_1400E08C0);
      v50[1] = v9;
      v47 = v9;
      v44 = AllocAndLoadString(0x7F8u, qword_1400E08C0);
      *(_QWORD *)&v51 = v44;
      v48 = v44;
LABEL_86:
      *((_QWORD *)&v51 + 1) = L"shell32.dll,-48";
      HIDWORD(v53) = 2;
      LODWORD(v53) = 60000;
      goto LABEL_87;
    }
    goto LABEL_45;
  }
  if ( a2 )
  {
    v45 = AllocAndLoadString(*(_DWORD *)a2, qword_1400E08C0);
    if ( !v45 )
      goto LABEL_14;
    LODWORD(v49) = 80;
    *((_QWORD *)&v49 + 1) = L"Microsoft.LogonHoursWarning";
    String = AllocAndLoadString(0x7DFu, qword_1400E08C0);
    v50[0] = String;
    v46 = String;
    *((_QWORD *)&v51 + 1) = L"shell32.dll,-220";
    HIDWORD(v53) = 2;
    v11 = -1LL;
    v12 = -1;
    if ( *((_DWORD *)a2 + 1) > 2u )
      v12 = 60000;
    LODWORD(v53) = v12;
    do
      ++v11;
    while ( v45[v11] );
    v13 = v11 + 12;
    v14 = (unsigned __int16 *)WLAlloc(2LL * (unsigned int)(v11 + 12));
    v9 = v14;
    v50[1] = v14;
    v47 = v14;
    if ( !v14 )
    {
LABEL_14:
      v7 = 14;
      goto LABEL_112;
    }
    StringCchPrintfW(v14, v13, v45, *((unsigned int *)a2 + 1));
LABEL_87:
    v24 = v44;
LABEL_88:
    v37 = 0;
    if ( !v50[1] )
    {
      v7 = 14;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x11u, (__int64)&WPP_45f944bba9fd33a68794881c2280ffd4_Traceguids);
      }
      goto LABEL_113;
    }
    v38 = a4;
    if ( a4 )
    {
      v37 = WlRemindersiAddPostShell((struct _tagSHELLREMINDER *)&v49);
      v41 = WPP_GLOBAL_Control;
      goto LABEL_106;
    }
    v42 = &qword_1400E1080[a1];
    if ( *v42 && WaitForSingleObject(*v42, 0) == 258 )
    {
      v41 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 4u )
      {
        goto LABEL_105;
      }
      WPP_SF_qSS(*((_QWORD *)WPP_GLOBAL_Control + 2), v39, v40, (unsigned int)*v42, (__int64)v50[0], (__int64)v50[1]);
    }
    else
    {
      if ( *v42 )
      {
        CloseHandle(*v42);
        *v42 = 0LL;
      }
      v55[0] = v49;
      v55[1] = *(_OWORD *)v50;
      v55[2] = v51;
      v55[3] = v52;
      v55[4] = v53;
      v37 = WlRemindersiDisplayNow(v55, (unsigned int)a1, &qword_1400E1080[a1]);
    }
    v41 = WPP_GLOBAL_Control;
LABEL_105:
    v38 = 0;
LABEL_106:
    if ( v37
      && v41 != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)v41 + 28) & 0x20) != 0
      && *((_BYTE *)v41 + 25) >= 2u )
    {
      WPP_SF_dSSl(*((_QWORD *)v41 + 2), v39, v40, v38, (__int64)v50[0], (__int64)v50[1], v37);
    }
    v7 = 0;
    goto LABEL_113;
  }
LABEL_112:
  v24 = 0LL;
LABEL_113:
  v27 = v45;
LABEL_114:
  if ( String )
    UHHeapFree((void **)&v46);
  if ( v9 )
    UHHeapFree((void **)&v47);
  if ( v24 )
    UHHeapFree((void **)&v48);
  if ( v27 )
    UHHeapFree((void **)&v45);
  return v7;
}
