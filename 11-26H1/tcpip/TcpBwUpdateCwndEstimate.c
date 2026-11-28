/*
 * XREFs of TcpBwUpdateCwndEstimate @ 0x1400309F0
 * Callers:
 *     TcpTcbReceive @ 0x14000C6A0 (TcpTcbReceive.c)
 *     TcpProcessFastDatagramBatch @ 0x14002E670 (TcpProcessFastDatagramBatch.c)
 *     TcpBwNotifyReceive @ 0x14002FCF0 (TcpBwNotifyReceive.c)
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 * Callees:
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     WPP_SF_qDD @ 0x140155644 (WPP_SF_qDD.c)
 */

__int64 __fastcall TcpBwUpdateCwndEstimate(__int64 a1)
{
  __int64 v2; // rdi
  __int64 v3; // r9
  __int64 v4; // r8
  unsigned int v5; // ecx
  unsigned __int8 v6; // dl
  unsigned int v7; // esi
  char v8; // al
  _BYTE *v9; // rbx
  unsigned int v10; // r8d
  unsigned int v11; // ecx
  __int64 result; // rax
  int v13; // r9d
  char v14; // cl
  char v15; // r8
  PDEVICE_OBJECT v16; // rcx
  __int64 v17; // rdx

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 928) + 56LL);
  v3 = *(unsigned __int8 *)(v2 + 16);
  v4 = *(_QWORD *)(v2 + 32);
  v5 = *(_DWORD *)(v4 + 4 * v3);
  v6 = v3 + 1;
  if ( (_BYTE)v3 == 15 )
    v6 = 0;
  v7 = *(_DWORD *)(v4 + 4LL * v6);
  if ( v7 >= v5 || v5 - v7 < v7 >> 1 )
  {
    v14 = *(_BYTE *)(v2 + 48);
    v9 = (_BYTE *)(v2 + 48);
    if ( (v14 & 3) == 3 )
      goto LABEL_7;
    v15 = v14 ^ (v14 ^ (v14 + 1)) & 3;
    *v9 = v15;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v17 = 10LL;
  }
  else
  {
    v8 = *(_BYTE *)(v2 + 48);
    v9 = (_BYTE *)(v2 + 48);
    if ( (v8 & 3) == 0 )
      goto LABEL_7;
    if ( !v7 )
      goto LABEL_7;
    v15 = v8 ^ (v8 ^ (v8 - 1)) & 3;
    *v9 = v15;
    v16 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 5u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) == 0 )
    {
      goto LABEL_7;
    }
    v17 = 11LL;
  }
  WPP_SF_qD(*((_QWORD *)v16 + 3), v17, &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids, a1, v15 & 3);
LABEL_7:
  if ( (*v9 & 3) != 0 )
    v10 = *(_DWORD *)(a1 + 176) / 0xFu;
  else
    v10 = v7;
  v11 = *(_DWORD *)(v2 + 52);
  result = ~v10;
  if ( (unsigned int)result <= v11 )
    v13 = -1;
  else
    v13 = v11 + v10;
  *(_DWORD *)(v2 + 52) = v13;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x80u) != 0LL )
      return WPP_SF_qDD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               12LL,
               &WPP_19f41cc0395d322676d81d2e4d39da72_Traceguids,
               a1,
               v10,
               v13);
  }
  return result;
}
