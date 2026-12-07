/*
 * XREFs of TtmiSessionTerminalListWorker
 * Callers:
 *     TtmpSessionWorker
 * Callees:
 *     memset_0
 *     ObfDereferenceObject
 *     TtmiEvacuateDevices
 *     TtmiLogTerminalCleanup
 *     TtmiLogTerminalDisplayStateChangedEvent
 *     TtmiPurgeSessionPowerRequestEntries
 *     TtmiUpdateActiveTerminalCount
 *     TtmiWriteEventToAllQueues
 *     TtmpDereferenceSessionMaybeLast
 *     TtmpUpdateTerminalState
 */

void __fastcall TtmiSessionTerminalListWorker(unsigned int *a1, char *a2, _BYTE *a3)
{
  unsigned int *v3; // r13
  __int64 v4; // rsi
  char v5; // r12
  _BYTE *v6; // rdi
  char *v7; // rbx
  char v9; // r11
  unsigned int *v10; // r15
  int v11; // eax
  __int64 v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rbx
  unsigned int v15; // eax
  unsigned int *i; // rcx
  int v17; // edx
  int v18; // r8d
  unsigned int v19; // [rsp+20h] [rbp-E0h]
  __int64 v20; // [rsp+28h] [rbp-D8h]
  __int128 v21; // [rsp+30h] [rbp-D0h] BYREF
  int v22; // [rsp+40h] [rbp-C0h]
  char v23; // [rsp+2A0h] [rbp+1A0h] BYREF
  char *v24; // [rsp+2A8h] [rbp+1A8h]
  _BYTE *v25; // [rsp+2B0h] [rbp+1B0h]
  char v26; // [rsp+2B8h] [rbp+1B8h] BYREF

  v25 = a3;
  v24 = a2;
  v3 = a1 + 10;
  v26 = 0;
  v4 = *((_QWORD *)a1 + 5);
  v5 = 0;
  v23 = 0;
  v6 = a3;
  *a2 = 0;
  v7 = a2;
  *a3 = 0;
  if ( (unsigned int *)v4 != a1 + 10 )
  {
    v9 = 1;
    do
    {
      v10 = (unsigned int *)(v4 + 36);
      v11 = *(_DWORD *)(v4 + 36);
      if ( ((unsigned __int8)v11 & (unsigned __int8)v9) != 0 )
      {
        v20 = *(_QWORD *)(v4 + 8);
        v19 = *(_DWORD *)(v4 + 28);
        TtmiLogTerminalCleanup(v4, *a1, v19);
        if ( (*v10 & 0x10) != 0 && TtmiUpdateActiveTerminalCount(a1, 0, 26) )
        {
          *v7 = 1;
        }
        if ( *(_DWORD *)(v4 + 32) )
        {
          v5 = 1;
        }
        if ( TtmiEvacuateDevices((__int64)a1, v4) )
        {
          *v6 = 1;
        }
        v12 = *(_QWORD *)v4;
        if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v13 = *(_QWORD **)(v4 + 8), *v13 != v4) )
        {
          __fastfail(3u);
        }
        *v13 = v12;
        v14 = v4;
        *(_QWORD *)(v12 + 8) = v13;
        v4 = v20;
        *(_QWORD *)(v14 + 16) = 0LL;
        TtmpDereferenceSessionMaybeLast((volatile signed __int32 *)a1);
        *(_BYTE *)(((unsigned __int64)v19 >> 3) + *((_QWORD *)a1 + 8)) &= ~(1 << (v19 & 7));
        v15 = *v10 & 0xFFFFFFFE;
        *(_QWORD *)(v14 + 16) = 0LL;
        *(_DWORD *)(v14 + 24) = 1417180244;
        *v10 = v15 | 2;
        ObfDereferenceObject((PVOID)v14);
        v7 = v24;
        v9 = 1;
        v6 = v25;
      }
      else if ( (v11 & 4) != 0 )
      {
        *v10 = v11 & 0xFFFFFFFB;
        TtmpUpdateTerminalState((__int64)a1, v4, &v26, &v23);
        if ( v23 )
        {
          for ( i = (unsigned int *)*((_QWORD *)a1 + 12); i != a1 + 24; i = *(unsigned int **)i )
          {
            if ( i[149] == *(_DWORD *)(v4 + 28) )
            {
              i[150] |= 0x40u;
            }
          }
          memset_0(&v21, 0, 0x220uLL);
          v17 = *(_DWORD *)(v4 + 276);
          v18 = *(_DWORD *)(v4 + 280);
          DWORD2(v21) = *(_DWORD *)(v4 + 28);
          HIDWORD(v21) = v17;
          v22 = v18;
          LODWORD(v21) = 2;
          TtmiLogTerminalDisplayStateChangedEvent(SDWORD2(v21), v17, v18);
          TtmiWriteEventToAllQueues((__int64)a1, &v21);
          v9 = 1;
          *v6 = 1;
        }
        else
        {
          v9 = 1;
        }
        if ( v26 && TtmiUpdateActiveTerminalCount(a1, (*v10 & 0x10) != 0, *(_DWORD *)(v4 + 44)) )
        {
          *v7 = v9;
        }
      }
      v4 = *(_QWORD *)v4;
    }
    while ( (unsigned int *)v4 != v3 );
    if ( v5 )
    {
      TtmiPurgeSessionPowerRequestEntries((__int64)a1);
    }
  }
}
