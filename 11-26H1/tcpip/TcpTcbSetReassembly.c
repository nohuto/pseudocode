/*
 * XREFs of TcpTcbSetReassembly @ 0x1400D2590
 * Callers:
 *     TcpTcbReassemblyEmptyList @ 0x1400D0FCC (TcpTcbReassemblyEmptyList.c)
 *     TcpTcbReassemblyClearDsack @ 0x1400D12B0 (TcpTcbReassemblyClearDsack.c)
 *     TcpTcbReassemblySetDsack @ 0x1400D12F0 (TcpTcbReassemblySetDsack.c)
 *     TcpTcbReassemblyRetrieveSegments @ 0x1400D13B0 (TcpTcbReassemblyRetrieveSegments.c)
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1400D1D10 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1400D2A50 (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyRateTimeout @ 0x140169BEC (TcpTcbReassemblyRateTimeout.c)
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer @ 0x1400482E8 (McTemplateK0pqq_EtwWriteTransfer.c)
 *     TcpStartTimerTcbInternal @ 0x140048360 (TcpStartTimerTcbInternal.c)
 *     TcpQueryMicrosecondCount @ 0x1400530B0 (TcpQueryMicrosecondCount.c)
 *     TcpQueryTimerTcb @ 0x140102C10 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

void __fastcall TcpTcbSetReassembly(__int64 a1, char a2)
{
  __int64 v3; // rcx
  int v4; // eax
  int v5; // r8d
  unsigned int v6; // r8d
  int v7; // edi
  unsigned int LockArray_high; // esi
  unsigned __int64 MicrosecondCount; // rax
  unsigned __int64 v10; // r9
  int v11; // r10d
  char v12; // r11
  unsigned int v13; // r8d
  unsigned int v14; // r9d
  int v15; // ecx
  int v16; // ecx
  int v17; // ecx
  unsigned int v18; // r8d
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // edx
  __int64 v22; // [rsp+20h] [rbp-38h]
  int v23; // [rsp+20h] [rbp-38h]
  int v24; // [rsp+20h] [rbp-38h]
  __int64 v25; // [rsp+28h] [rbp-30h]
  int v26; // [rsp+28h] [rbp-30h]
  int v27; // [rsp+28h] [rbp-30h]
  GUID v28; // [rsp+30h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 124) ^= ((unsigned __int8)*(_DWORD *)(a1 + 124) ^ (unsigned __int8)(16 * a2)) & 0x10;
  if ( (a2 & 1) != 0 )
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 8) != 0 )
    {
      v4 = *(_DWORD *)(a1 + 528);
      *(_QWORD *)&v28.Data1 = a1;
      v27 = 0;
      v24 = v4;
      *(_QWORD *)v28.Data4 = 0LL;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REASSEMBLY_ENTRY, &v28, a1, v24, v27);
    }
    v3 = *(_QWORD *)(a1 + 936);
    if ( !*(_BYTE *)(v3 + 34)
      && 2 * ReassemblySize > (unsigned __int64)ReassemblyLimit
      && *(_DWORD *)(v3 + 24) > (unsigned int)(4 * *(_DWORD *)(a1 + 176)) )
    {
      v11 = *(_DWORD *)(a1 + 112);
      v12 = *(_BYTE *)(a1 + 752);
      if ( v11 >= 4 )
      {
        v18 = *(unsigned __int16 *)(a1 + 778);
        v19 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        if ( v18 <= v19 )
          v18 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
        v13 = v18 << v12;
        if ( v19 + 56 > v13 )
          v13 = v19 + 56;
      }
      else
      {
        v13 = *(unsigned __int16 *)(a1 + 780) << v12;
      }
      v14 = *(_DWORD *)(a1 + 772);
      if ( v14 - 1 <= 0xFFFFFFFD && (v15 = *(_DWORD *)(a1 + 748), v14 < v15 + v13) )
      {
        v13 = v14 - v15;
      }
      else if ( v11 < 4 )
      {
        v7 = 1000;
        if ( *(_WORD *)(a1 + 780) == 1000 && *(_BYTE *)(a1 + 789) == 4 )
        {
          v16 = *(_DWORD *)(a1 + 748);
          if ( v16 + v13 > 0x5208 )
            v13 = 21000 - v16;
        }
LABEL_39:
        if ( v13 >= 0x3E9 )
        {
LABEL_27:
          LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
          MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
          *(_BYTE *)(*(_QWORD *)(a1 + 936) + 34LL) = 1;
          v10 = MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 40LL) = v7 + MicrosecondCount / 0x3E8;
          *(_DWORD *)(*(_QWORD *)(a1 + 936) + 36LL) = *(_DWORD *)(a1 + 528)
                                                    + (*(_DWORD *)(*(_QWORD *)(a1 + 936) + 24LL) >> 1);
          if ( !*(_DWORD *)(a1 + 1184) || (int)TcpQueryTimerTcb(a1, 129LL, (unsigned int)v10) > v7 )
            TcpStartTimerTcbInternal(a1, 129LL, (unsigned int)v7, v10, LockArray_high, 8);
          return;
        }
        if ( v11 >= 4 )
        {
          v20 = *(unsigned __int16 *)(a1 + 778);
          v21 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          if ( v20 <= v21 )
            v20 = (*(_DWORD *)(a1 + 716) + (*(_DWORD *)(a1 + 712) >> 3)) / 0x3E8u;
          v6 = v20 << v12;
          if ( v21 + 56 > v6 )
            v6 = v21 + 56;
        }
        else
        {
          v6 = *(unsigned __int16 *)(a1 + 780) << v12;
        }
        if ( v14 - 1 <= 0xFFFFFFFD && (v17 = *(_DWORD *)(a1 + 748), v14 < v17 + v6) )
        {
          v5 = *(_DWORD *)(a1 + 772);
        }
        else
        {
          if ( v11 >= 4
            || *(_WORD *)(a1 + 780) != 1000
            || *(_BYTE *)(a1 + 789) != 4
            || (v17 = *(_DWORD *)(a1 + 748), v17 + v6 <= 0x5208) )
          {
LABEL_25:
            v7 = v6;
            if ( v6 > 0xEA60 )
              v7 = 60000;
            goto LABEL_27;
          }
          v5 = 21000;
        }
        v6 = v5 - v17;
        goto LABEL_25;
      }
      v7 = 1000;
      goto LABEL_39;
    }
  }
  else
  {
    if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236823 & 8) != 0 )
    {
      v26 = 0;
      v23 = *(_DWORD *)(a1 + 528);
      *(_QWORD *)v28.Data4 = 0LL;
      *(_QWORD *)&v28.Data1 = a1;
      McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_REASSEMBLY_EXIT, &v28, a1, v23, v26);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 936) + 34LL) = 0;
    if ( !*(_WORD *)(a1 + 814) && (*(_DWORD *)(a1 + 808) & 0xA0) == 0 )
    {
      *(_DWORD *)(a1 + 1184) = 0;
      if ( dword_14022C424 )
      {
        if ( (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 8) != 0 )
        {
          LODWORD(v25) = 0;
          LODWORD(v22) = 8;
          *(_QWORD *)v28.Data4 = 0LL;
          *(_QWORD *)&v28.Data1 = a1;
          McTemplateK0pqq_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCP_TCB_STOP_TIMER, &v28, a1, v22, v25);
        }
      }
    }
  }
}
