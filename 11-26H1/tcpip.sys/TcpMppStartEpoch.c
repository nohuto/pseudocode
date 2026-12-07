/*
 * XREFs of TcpMppStartEpoch
 * Callers:
 *     TcpMppNotifyConsumerStop
 *     TcpMppStartEpisode
 * Callees:
 *     McTemplateK0qqqqqq_EtwWriteTransfer
 *     McTemplateK0qqqxxqqqqq_EtwWriteTransfer
 *     WPP_SF_DDDIIDDDDD
 */

__int64 __fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
{
  __int64 v4; // r11
  unsigned int v5; // ebp
  unsigned int v6; // esi
  __int64 v7; // rax
  __int64 v8; // rbx
  unsigned int v9; // edx
  unsigned int v10; // r8d
  unsigned int *v11; // rcx
  unsigned __int32 v12; // r8d
  unsigned __int32 v13; // r9d
  unsigned __int32 v14; // edx
  signed __int32 v15; // ecx
  unsigned int v16; // ecx
  char *v17; // rdx
  int v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  signed __int32 v21; // edi
  __int64 result; // rax
  __int64 v23; // [rsp+20h] [rbp-88h]
  __int64 v24; // [rsp+28h] [rbp-80h]
  __int64 v25; // [rsp+40h] [rbp-68h]
  __int64 v26; // [rsp+48h] [rbp-60h]
  __int64 v27; // [rsp+50h] [rbp-58h]
  __int64 v28; // [rsp+58h] [rbp-50h]
  __int64 v29; // [rsp+60h] [rbp-48h]

  v4 = a1;
  v5 = qword_140235A00 & 1;
  v6 = ((_BYTE)qword_140235A00 - 1) & 1;
  if ( a3 )
  {
    v7 = *a3;
  }
  else
  {
    v7 = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  qword_140235A20 = v7;
  qword_140235A28 = v7;
  dword_140235A0C = dword_140235A14;
  v8 = 2LL * (((_BYTE)qword_140235A00 - 1) & 1);
  dword_140235A10 = dword_140235A18;
  TcpMpcb[v8] = v7 - 8000000;
  v9 = 0;
  v10 = 0;
  if ( !_InterlockedExchangeAdd(&dword_140235A50, 0) )
  {
LABEL_5:
    v11 = (unsigned int *)&TcpMpcb[v8 + 1] + 1;
    goto LABEL_19;
  }
  v12 = _InterlockedExchangeAdd(&dword_140235A98, 0);
  v13 = _InterlockedExchangeAdd(&dword_140235A94, 0);
  v14 = _InterlockedExchangeAdd(&dword_140235AA4, 0);
  if ( v12 == -1 )
  {
    v15 = _InterlockedExchangeAdd(&dword_140235A9C, 0);
    v12 = _InterlockedCompareExchange(&dword_140235A98, v15, -1);
    if ( v12 == -1 )
    {
      v12 = v15;
    }
  }
  if ( v13 < v12 && !dword_140235AB4 )
  {
    if ( v12 >= v14 )
    {
      if ( v13 > v14 )
      {
        v14 = v13;
      }
    }
    else
    {
      v14 = v12;
    }
    v16 = 0xFFFF * (6553 * (v14 - v13) / (v12 - v13));
    v10 = 6553 * (v14 - v13) / (v12 - v13);
    v9 = v16 / 0x1999;
    goto LABEL_5;
  }
  v11 = (unsigned int *)&TcpMpcb[v8 + 1] + 1;
  if ( _InterlockedExchangeAdd(&dword_140235A18, 0) )
  {
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v9 = 0xFFFF;
    v10 = 6553;
  }
LABEL_19:
  *v11 = v10;
  LODWORD(TcpMpcb[v8 + 1]) = v9;
  _InterlockedIncrement((_DWORD *)&qword_140235A00 + 1);
  v17 = (char *)TimerTable;
  v18 = 800;
  v19 = 240 * v4;
  v20 = 20LL;
  if ( !LODWORD(TcpMpcb[v8 + 1]) )
  {
    v18 = 20;
  }
  *(_DWORD *)((char *)TimerTable + v19 + 204) = a2 + v18;
  if ( !(a2 + v18) )
  {
    *(_DWORD *)&v17[v19 + 204] = 1;
  }
  v21 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_140235A00, 1u);
  if ( (unk_140236827 & 1) != 0 )
  {
    McTemplateK0qqqqqq_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_MPP_NPP_EVALUATION,
      20LL,
      dword_140235AA8,
      dword_140235AAC,
      dword_140235AA4,
      dword_140235A9C,
      dword_140235A98,
      dword_140235A94);
  }
  if ( (unk_140236823 & 0x10) != 0 )
  {
    McTemplateK0qqqxxqqqqq_EtwWriteTransfer(
      2LL * v5,
      (__int64)v17,
      v20,
      v21 + 1,
      dword_140235A14,
      dword_140235A18,
      qword_140235A20,
      qword_140235A28,
      TcpMpcb[2 * v5 + 1],
      TcpMpcb[v8 + 1],
      HIDWORD(TcpMpcb[2 * v5 + 1]),
      HIDWORD(TcpMpcb[v8 + 1]),
      dword_140235AA4);
  }
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && WPP_GLOBAL_Control->Level )
  {
    result = WPP_GLOBAL_Control->Flags[0];
    if ( (result & 0x80u) != 0LL )
    {
      LODWORD(v29) = dword_140235AA4;
      LODWORD(v28) = HIDWORD(TcpMpcb[2 * v6 + 1]);
      LODWORD(v27) = HIDWORD(TcpMpcb[2 * v5 + 1]);
      LODWORD(v26) = TcpMpcb[2 * v6 + 1];
      LODWORD(v25) = TcpMpcb[2 * v5 + 1];
      LODWORD(v24) = dword_140235A18;
      LODWORD(v23) = dword_140235A14;
      return WPP_SF_DDDIIDDDDD(
               WPP_GLOBAL_Control->Logger,
               2LL * v6,
               2LL * v5,
               v21 + 1,
               v23,
               v24,
               qword_140235A20,
               qword_140235A28,
               v25,
               v26,
               v27,
               v28,
               v29);
    }
  }
  return result;
}
