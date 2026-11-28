/*
 * XREFs of TcpUpdateRtt @ 0x1400DDC00
 * Callers:
 *     TcpReceiveSack @ 0x14013DEF0 (TcpReceiveSack.c)
 * Callees:
 *     McTemplateK0pqqq_EtwWriteTransfer @ 0x140048FF8 (McTemplateK0pqqq_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

NTSTATUS __fastcall TcpUpdateRtt(__int64 a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // eax
  unsigned int v4; // r10d
  int v5; // eax
  unsigned int v6; // r9d
  unsigned int v7; // r8d
  bool v8; // sf
  unsigned int v9; // edx
  NTSTATUS result; // eax
  int v11; // eax
  __int64 v12; // rdx
  unsigned int v13; // [rsp+20h] [rbp-48h]
  int v14; // [rsp+28h] [rbp-40h]
  int v15; // [rsp+30h] [rbp-38h]
  GUID v16; // [rsp+40h] [rbp-28h] BYREF

  v3 = *(_DWORD *)(a3 + 28);
  v4 = 30000000;
  if ( a2 <= 0x1C9C380 )
    v4 = a2;
  if ( v3 == -1 || v4 < v3 )
    *(_DWORD *)(a3 + 28) = v4;
  v5 = *(_DWORD *)(a1 + 808);
  if ( (v5 & 1) == 0 )
  {
    *(_DWORD *)(a1 + 720) = v4;
    *(_DWORD *)(a1 + 808) = v5 | 1;
    *(_DWORD *)(a1 + 712) = 8 * v4;
    *(_DWORD *)(a1 + 716) = 2 * v4;
LABEL_11:
    *(_DWORD *)(a1 + 724) = v4;
    goto LABEL_12;
  }
  v6 = *(_DWORD *)(a1 + 716);
  v7 = v4 - (*(_DWORD *)(a1 + 712) >> 3);
  v8 = (int)((*(_DWORD *)(a1 + 712) >> 3) - v4) < 0;
  v9 = (*(_DWORD *)(a1 + 712) >> 3) - v4;
  *(_DWORD *)(a1 + 712) += v7;
  if ( v8 )
    v9 = v7;
  *(_DWORD *)(a1 + 716) = v9 + v6 - (v6 >> 2);
  if ( *(_DWORD *)(a1 + 720) > v4 )
    *(_DWORD *)(a1 + 720) = v4;
  if ( *(_DWORD *)(a1 + 724) < v4 )
    goto LABEL_11;
LABEL_12:
  result = *(unsigned __int16 *)(a1 + 776);
  if ( (_WORD)result && (result & 2) != 0 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 100LL);
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL) + 88LL) = v4 / 0x3E8;
    v12 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 16LL);
    result = *(_DWORD *)(v12 + 88);
    *(_DWORD *)(v12 + 96) += result;
  }
  if ( dword_14022C424 && (!TcpipTraceFiltersExist || *(char *)(a1 + 804) < 0) && (byte_140236822 & 0x40) != 0 )
  {
    v15 = *(_DWORD *)(a1 + 712) >> 3;
    v11 = *(_DWORD *)(a1 + 716) >> 2;
    *(_QWORD *)&v16.Data1 = a1;
    v14 = v11;
    v13 = v4;
    *(_QWORD *)v16.Data4 = 0LL;
    return McTemplateK0pqqq_EtwWriteTransfer(
             MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_DATA_TRANSFER_RTT_SAMPLE,
             &v16,
             a1,
             v13,
             v14,
             v15);
  }
  return result;
}
