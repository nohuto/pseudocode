/*
 * XREFs of ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x18004652C
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800D216C (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     McGenEventWrite_EventWriteTransfer @ 0x180047758 (McGenEventWrite_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CImmersiveMonitorManager::s_SendPendingNotifications(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 i; // rbx
  __int64 v6; // rcx
  __int64 v7; // r14
  int v8; // r12d
  unsigned int v9; // esi
  __int64 v10; // r13
  void (*v11)(void); // rax
  unsigned int v12; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v13; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v14[16]; // [rsp+40h] [rbp-30h] BYREF
  unsigned int *v15; // [rsp+50h] [rbp-20h]
  __int64 v16; // [rsp+58h] [rbp-18h]

  v3 = a1[1];
  if ( v3 )
  {
    for ( i = 0LL; ; i += 56LL )
    {
      v6 = *a1;
      v7 = *(_QWORD *)(i + *a1);
      if ( v7 )
      {
        v8 = *(_DWORD *)(i + v6 + 40);
        v9 = *(_DWORD *)(i + v6 + 48);
        v10 = *(_QWORD *)(i + v6 + 32);
        v13 = *(_DWORD *)(i + v6 + 44);
        if ( (v8 & 1) != 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
            McTemplateU0q_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_Added_External_Start,
              v9);
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, v10);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v12 = v9;
            v15 = &v12;
            v16 = 4LL;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_Added_External_Start,
              a3,
              2LL,
              v14);
          }
        }
        if ( (v8 & 2) != 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v12 = v9;
            v15 = &v12;
            v16 = 4LL;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_HandleDisplayChange_Start,
              a3,
              2LL,
              v14);
          }
          (*(void (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v7 + 32LL))(v7, v10, v13);
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            v13 = v9;
            v15 = &v13;
            v16 = 4LL;
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &Immersive_Monitor_HandleDisplayChange_Stop,
              a3,
              2LL,
              v14);
          }
        }
        goto LABEL_19;
      }
      if ( (*(_BYTE *)(i + v6 + 40) & 4) != 0 )
        break;
      if ( (*(_BYTE *)(i + v6 + 40) & 8) != 0 )
      {
        v11 = *(void (**)(void))(**(_QWORD **)(i + v6 + 16) + 64LL);
        goto LABEL_18;
      }
LABEL_19:
      if ( !--v3 )
        return;
    }
    v11 = *(void (**)(void))(**(_QWORD **)(i + v6 + 8) + 24LL);
LABEL_18:
    v11();
    goto LABEL_19;
  }
}
