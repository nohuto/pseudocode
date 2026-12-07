/*
 * XREFs of ADAPTER_DISPLAY_DdiSetVidPnSourceAddressWithMultiPlaneOverlay3
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireDdiSync@DXGADAPTER@@QEAAXW4DXGADAPTERDDISYNC_LEVEL@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrent@DXGTHREAD@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?ReleaseDdiSync@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0pqtq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0zqqzxxxxx_EtwWriteTransfer
 */

__int64 __fastcall ADAPTER_DISPLAY_DdiSetVidPnSourceAddressWithMultiPlaneOverlay3(__int64 a1, _DWORD *a2, __int64 a3)
{
  struct DXGTHREAD *v5; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  struct DXGTHREAD *Current; // rax
  int v9; // eax
  KIRQL v10; // al
  __int64 v11; // r13
  struct DXGTHREAD *v12; // rsi
  int v13; // r12d
  __int64 v14; // r14
  __int64 v15; // rdi
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v20; // rdx
  struct DXGGLOBAL *Global; // rdi
  __int64 v22; // rcx
  struct DXGPROCESS *v23; // rax
  int v24; // ecx
  DXGGLOBAL *v25; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  _KPROCESS *v27; // rcx
  __int64 v28; // rdx
  struct DXGTHREAD *v29; // rax
  KIRQL v30; // al
  __int64 v31; // [rsp+20h] [rbp-D8h]
  __int64 v32; // [rsp+28h] [rbp-D0h]
  __int64 v33; // [rsp+30h] [rbp-C8h]
  KIRQL CurrentIrql; // [rsp+60h] [rbp-98h]
  int v35; // [rsp+64h] [rbp-94h]
  __int64 v36; // [rsp+70h] [rbp-88h]
  char v37; // [rsp+78h] [rbp-80h]
  _KAPC_STATE ApcState; // [rsp+80h] [rbp-78h] BYREF

  v35 = -1;
  v36 = qword_1401684C0 & 2;
  v5 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v35 = 5122;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 5122);
    }
  }
  if ( KeGetCurrentIrql() < 2u )
  {
    Current = DXGTHREAD::GetCurrent();
    v5 = Current;
    if ( Current )
    {
      if ( *((int *)Current + 13) < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 186;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount >= 0", 186LL, 0LL, 0LL, 0LL, 0LL);
      }
      v9 = *((_DWORD *)v5 + 13);
      if ( !v9 )
      {
        *((_DWORD *)v5 + 14) = 5122;
      }
      *((_DWORD *)v5 + 13) = v9 + 1;
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v33) = a2[2];
    LODWORD(v32) = a2[1];
    LODWORD(v31) = *a2;
    McTemplateK0pqtq_EtwWriteTransfer(v6, &DdiSetVidPnMultiPlaneOverlay3Enter, v7, *(_QWORD *)(a1 + 16), v31, v32, v33);
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( !CurrentIrql )
  {
    DXGADAPTER::AcquireDdiSync(*(_QWORD *)(a1 + 16), 1);
  }
  _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 4916LL), 1u);
  v10 = KeGetCurrentIrql();
  v11 = v10;
  v12 = 0LL;
  if ( v10 < 2u && (v29 = DXGTHREAD::GetCurrent(), (v12 = v29) != 0LL) )
  {
    v13 = *((_DWORD *)v29 + 12);
  }
  else
  {
    v13 = 0;
  }
  v14 = *(_QWORD *)(a1 + 16);
  v37 = 0;
  if ( KeGetCurrentIrql() < 2u )
  {
    Global = DXGGLOBAL::GetGlobal();
    if ( *((_DWORD *)Global + 417) )
    {
      v22 = *(unsigned int *)(v14 + 444);
      if ( (v22 & 0x20) == 0 && (v22 & 4) == 0 )
      {
        v23 = DXGPROCESS::GetCurrent(v22, v20);
        if ( v23 )
        {
          if ( (*((_BYTE *)v23 + 408) & 1) == 0 && (*((_DWORD *)v23 + 102) & 2) == 0 )
          {
            v24 = *((_DWORD *)Global + 417);
            if ( v24 == 2 || v24 == 1 && *((_BYTE *)v23 + 573) )
            {
              v25 = DXGGLOBAL::GetGlobal();
              SessionData = DXGGLOBAL::GetSessionData(v25);
              if ( SessionData )
              {
                v27 = (_KPROCESS *)*((_QWORD *)SessionData + 2341);
                if ( v27 )
                {
                  KeStackAttachProcess(v27, &ApcState);
                  v37 = 1;
                }
              }
            }
          }
        }
      }
    }
  }
  v15 = (*(int (__fastcall **)(_QWORD, _DWORD *))(*(_QWORD *)(a1 + 16) + 1032LL))(
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 288LL),
          a2);
  if ( v37 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  if ( (_BYTE)v11 != KeGetCurrentIrql() )
  {
    v30 = KeGetCurrentIrql();
    WdLogSingleEntry5(0LL, 275LL, 16LL, a1, v11, v30);
    WdLogGlobalForLineNumber = 1134;
  }
  if ( v12 )
  {
    v16 = *((int *)v12 + 12);
    if ( (_DWORD)v16 != v13 )
    {
      WdLogSingleEntry5(0LL, 275LL, 38LL, *((int *)v12 + 12), v13, 0LL);
      WdLogGlobalForLineNumber = 73;
    }
  }
  _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 4916LL));
  if ( (_DWORD)v15 != -2147483631 && (_DWORD)v15 != -1073741267 )
  {
    if ( (_DWORD)v15 )
    {
      WdLogSingleEntry1(2LL, v15);
      WdLogGlobalForLineNumber = 1137;
      if ( bTracingEnabled )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x1000000000LL) != 0 )
        {
          McTemplateK0zqqzxxxxx_EtwWriteTransfer(
            v16,
            v28,
            v17,
            0LL,
            0,
            -1,
            L"Driver returned an invalid NTSTATUS code: 0x%I64x",
            v15,
            0,
            0,
            0,
            0);
        }
      }
    }
  }
  if ( !CurrentIrql )
  {
    DXGADAPTER::ReleaseDdiSync(*(DXGADAPTER **)(a1 + 16));
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x100) != 0 )
  {
    LODWORD(v33) = a2[2];
    LODWORD(v32) = a2[1];
    LODWORD(v31) = *a2;
    McTemplateK0pqtq_EtwWriteTransfer(v16, &DdiSetVidPnMultiPlaneOverlay3Exit, v17, *(_QWORD *)(a1 + 16), v31, v32, v33);
  }
  if ( v5 )
  {
    if ( *((int *)v5 + 13) <= 0 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 196;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"m_ProfilerEntryCount > 0", 196LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( (*((_DWORD *)v5 + 13))-- == 1 )
    {
      *((_DWORD *)v5 + 14) = -1;
    }
  }
  if ( v36 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerExit, v17, v35);
  }
  return (unsigned int)v15;
}
