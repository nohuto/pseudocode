/*
 * XREFs of ?CommitMousePosAndMoveCursor@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@@Z
 * Callers:
 *     ?ProcessMouseInputData@CMouseProcessor@@AEAAXPEAVMouseInputDataEx@1@PEAUMouseInputProcessingState@@AEAU_MousePacketPerf@@PEBU_MOUSE_INPUT_DATA@@PEBUtagUIPI_INFO_INT@@@Z
 * Callees:
 *     ?CommitPosition@Mouse@InputTraceLogging@@SAX_KAEBUtagPOINT@@W4_CommitMousePosAndMoveResult@@@Z
 *     ?DropMove@Mouse@InputTraceLogging@@SAX_KW4DropReason@12@@Z
 *     ?IsUMSuppressed@CBaseProcessor@@QEBA_NXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ApiSetEditionCommitMousePosAndMove
 *     EditionCommitMousePosAndMove
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::CommitMousePosAndMoveCursor(
        CMouseProcessor *this,
        struct CMouseProcessor::MouseInputDataEx *a2,
        struct MouseInputProcessingState *a3,
        struct _MousePacketPerf *a4)
{
  int v4; // eax
  int v5; // edi
  struct _MousePacketPerf *v6; // r10
  __int16 v9; // cx
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  int v12; // edx
  __int64 v13; // r15
  int v14; // r12d
  int v15; // r14d
  unsigned int v16; // r13d
  int (*v17)(void); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  int v21; // edx
  struct _MousePacketPerf *v22; // [rsp+48h] [rbp-28h] BYREF
  _WORD v23[4]; // [rsp+50h] [rbp-20h] BYREF
  int v24; // [rsp+58h] [rbp-18h]
  int v25; // [rsp+5Ch] [rbp-14h]
  int v26; // [rsp+60h] [rbp-10h]
  unsigned int v27; // [rsp+64h] [rbp-Ch]

  v4 = *((_DWORD *)a2 + 22);
  v5 = 0;
  v22 = a4;
  v6 = a4;
  if ( (v4 & 0x10) == 0 )
  {
    if ( CBaseProcessor::IsUMSuppressed(this, (__int64)a2, (__int64)a3) )
    {
      v21 = 4;
LABEL_30:
      InputTraceLogging::Mouse::DropMove(*((_QWORD *)a2 + 7), v21);
      goto LABEL_25;
    }
    v6 = v22;
  }
  if ( *((_DWORD *)a2 + 26) )
  {
    v5 = ApiSetEditionCommitMousePosAndMove((__int64)a3, 0LL, 0LL, (__int64)a2 + 24, 0, 0LL, 6, (__int64)v6);
  }
  else
  {
    if ( (*((_DWORD *)a2 + 22) & 0x8000) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3466);
    }
    if ( (*((_DWORD *)a3 + 2) || *((_DWORD *)a3 + 3)) && (*((_BYTE *)a2 + 2) & 1) != 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3474);
    }
    v9 = *((_WORD *)a2 + 1);
    v10 = *((_DWORD *)a2 + 5);
    v23[0] = 0;
    v23[1] = v9 & 0xF;
    v23[2] = *((_WORD *)a2 + 2);
    v23[3] = *((_WORD *)a2 + 3);
    v25 = *((_DWORD *)a3 + 2) + *((_DWORD *)a2 + 3);
    v26 = *((_DWORD *)a2 + 4) + *((_DWORD *)a3 + 3);
    if ( (v9 & 0x50) != 0 )
    {
      v10 = (unsigned __int8)v10 | 0xFF515700;
    }
    v11 = *((_DWORD *)a2 + 22);
    v12 = (v11 >> 4) & 1;
    v27 = v10;
    v24 = 0;
    if ( (v11 & 2) == 0 )
    {
      v12 |= 2u;
    }
    if ( (v11 & 0x2000) == 0 )
    {
      v12 |= 4u;
    }
    if ( (v11 & 0x10000) != 0 )
    {
      v12 |= 8u;
    }
    v13 = *((_QWORD *)a2 + 7);
    v14 = *((_DWORD *)a2 + 12);
    v15 = v12 | 0x10;
    v16 = v10;
    if ( (*((_WORD *)a2 + 1) & 0x100) == 0 )
    {
      v15 = v12;
    }
    v17 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(256LL) + 48) + 6432LL);
    if ( !v17 )
    {
      goto LABEL_34;
    }
    if ( v17() >= 0 )
    {
      v5 = (unsigned int)EditionCommitMousePosAndMove(
                           (__int64)a3,
                           v16,
                           (__int64)v23,
                           (__int64)a2 + 24,
                           v14,
                           v13,
                           v15,
                           (__int64)v22);
    }
    if ( (v5 & 8) != 0 )
    {
      *((_QWORD *)a3 + 1) = 0LL;
    }
  }
  if ( !v5 )
  {
LABEL_34:
    v21 = 2;
    goto LABEL_30;
  }
LABEL_25:
  v22 = *(struct _MousePacketPerf **)(W32GetUserSessionState(v19, v18, v20) + 20352);
  InputTraceLogging::Mouse::CommitPosition(*((_QWORD *)a2 + 7), (__int64)&v22, v5);
  if ( v5 && (v5 & 1) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2769);
  }
  *((_DWORD *)a2 + 23) = v5;
}
