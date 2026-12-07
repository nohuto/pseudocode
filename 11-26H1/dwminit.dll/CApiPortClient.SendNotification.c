/*
 * XREFs of ?SendNotification@CApiPortClient@@QEAAJPEAXF@Z
 * Callers:
 *     DwmpNotifyUserLogon
 * Callees:
 *     ?Disconnect@CPortClient@@QEAAXXZ
 *     ?EnsureConnected@CApiPortClient@@AEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Translate@CApiPortClient@@CAJJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CApiPortClient::SendNotification(
        CApiPortClient *this,
        _PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *a2)
{
  unsigned int v3; // ebx
  CPortClient *v4; // rcx
  int v5; // esi
  signed __int32 v6; // eax
  CPortClient *v7; // rbx
  ULONG DoNotUseThisField_low; // ebp
  unsigned int v9; // edi
  HANDLE ProcessHeap; // rax
  _PORT_MESSAGE *v11; // rax
  _PORT_MESSAGE *v12; // r14
  NTSTATUS v13; // eax
  HANDLE v14; // rax
  int v15; // eax
  signed __int32 v16; // eax

  v3 = -2144980991;
  EnterCriticalSection(&stru_18001AD90);
  v5 = qword_18001AD88 && *((_QWORD *)qword_18001AD88 + 2);
  if ( !byte_18001ADB8 )
  {
    do
    {
      v6 = CApiPortClient::EnsureConnected(v4);
      v3 = v6;
      if ( v6 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(4u, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2u, v6, 0x69u, 0LL);
        goto LABEL_29;
      }
      v7 = qword_18001AD88;
      if ( qword_18001AD88 )
      {
        _InterlockedAdd((volatile signed __int32 *)qword_18001AD88 + 10, 1u);
      }
      LeaveCriticalSection(&stru_18001AD90);
      DoNotUseThisField_low = LODWORD(a2->DoNotUseThisField);
      v9 = 0;
      ProcessHeap = GetProcessHeap();
      v11 = (_PORT_MESSAGE *)HeapAlloc(ProcessHeap, 8u, 0x50uLL);
      v12 = v11;
      if ( v11 )
      {
        v11[1].u1.Length = DoNotUseThisField_low;
        v11->u1.Length = 5242920;
        v11[1].8 = *a2;
        *(_PORT_MESSAGE::$C6BC508B531A81D74C33985719C23F49 *)&v11[1].MessageId = a2[1];
        v13 = NtAlpcSendWaitReceivePort(*((HANDLE *)v7 + 2), 0x10000u, v11, 0LL, 0LL, 0LL, 0LL, 0LL);
        if ( v13 == STATUS_PORT_DISCONNECTED || v13 == STATUS_LPC_REPLY_LOST )
        {
          _InterlockedCompareExchange((volatile signed __int32 *)v7 + 2, 1, 0);
        }
        if ( v13 < 0 )
        {
          v9 = v13 | 0x10000000;
          MilInstrumentationCheckHR_MaybeFailFast(
            4u,
            &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
            9u,
            v13 | 0x10000000,
            0x1B1u,
            0LL);
        }
        v14 = GetProcessHeap();
        HeapFree(v14, 0, v12);
      }
      else
      {
        v9 = -2147024882;
        MilInstrumentationCheckHR_MaybeFailFast(
          4u,
          &CPortClient::MILINSTRUMENTATIONHRESULTLIST,
          9u,
          0x8007000E,
          0x1A0u,
          0LL);
      }
      if ( v7 && _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 10, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(CPortClient *, __int64))v7)(v7, 1LL);
      }
      EnterCriticalSection(&stru_18001AD90);
      v4 = qword_18001AD88;
      if ( qword_18001AD88
        && _InterlockedCompareExchange((volatile signed __int32 *)qword_18001AD88 + 10, 1, 1) == 1
        && *((_DWORD *)v4 + 2) )
      {
        CPortClient::Disconnect(v4);
      }
      if ( v9 != -805306313 )
      {
        break;
      }
      v15 = v5--;
    }
    while ( v15 > 0 );
    v16 = CApiPortClient::Translate(v9);
    v3 = v16;
    if ( v16 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(4u, &CApiPortClient::MILINSTRUMENTATIONHRESULTLIST, 2u, v16, 0x82u, 0LL);
    }
  }
LABEL_29:
  LeaveCriticalSection(&stru_18001AD90);
  return v3;
}
