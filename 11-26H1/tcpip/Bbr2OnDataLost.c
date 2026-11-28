/*
 * XREFs of Bbr2OnDataLost @ 0x14016ABD4
 * Callers:
 *     TcpSendTrackerRto @ 0x140044CA0 (TcpSendTrackerRto.c)
 *     TcpSendTrackerDetectLoss @ 0x1400F6730 (TcpSendTrackerDetectLoss.c)
 * Callees:
 *     bbr2_is_inflight_too_high @ 0x14004C574 (bbr2_is_inflight_too_high.c)
 *     bbr2_handle_inflight_too_high @ 0x14016AD48 (bbr2_handle_inflight_too_high.c)
 */

char __fastcall Bbr2OnDataLost(__int64 a1, __int64 a2, __int64 a3)
{
  int v4; // ecx
  int v5; // eax
  unsigned int v6; // edi
  char v7; // cl
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // r9d
  __int64 v11; // r10
  _DWORD *v12; // r11
  unsigned int v13; // eax
  int v14; // r9d
  int v15; // ebx
  unsigned __int64 v16; // r8
  _OWORD v18[3]; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(_DWORD *)(a1 + 324);
  if ( (v4 & 0x1000) == 0 )
    *(_DWORD *)(a1 + 268) = *(_QWORD *)(a1 + 1072) / (unsigned __int64)*(unsigned int *)(a1 + 176);
  *(_DWORD *)(a1 + 264) |= 0x10000000u;
  *(_DWORD *)(a1 + 324) = v4 | 0x1000;
  if ( a3 )
    *(_DWORD *)(a3 + 32) += (unsigned int)(*(_DWORD *)(a1 + 176) + ~*(_DWORD *)a2 + *(_DWORD *)(a2 + 4))
                          / *(_DWORD *)(a1 + 176);
  v5 = *(_DWORD *)(a1 + 324);
  if ( (v5 & 1) != 0 )
  {
    if ( *(_DWORD *)(a2 + 60) )
    {
      v6 = *(_DWORD *)(a1 + 176);
      v7 = *(_BYTE *)(a2 + 72);
      v8 = *(_DWORD *)(a2 + 64) / v6;
      memset(v18, 0, 44);
      HIDWORD(v18[0]) = v8;
      v9 = (*(_DWORD *)(a1 + 1080) - *(_DWORD *)(a2 + 68)) / v6;
      BYTE8(v18[2]) = v7;
      LODWORD(v18[1]) = v9;
      LOBYTE(v5) = bbr2_is_inflight_too_high(a1, (__int64)v18);
      if ( (_BYTE)v5 )
      {
        v13 = (v6 + v12[1] - *v12 - 1) / v6;
        v14 = v10 - v13;
        if ( v14 < 0 || (v15 = v9 - v13, v15 < 0) )
        {
          HIDWORD(v18[0]) = -1;
        }
        else
        {
          v16 = (v14 * (unsigned __int64)*(unsigned __int8 *)(v11 + 365) + 255) >> 8;
          if ( v15 < v16 )
            HIDWORD(v18[0]) = v14 + ((v16 - v15) << 8) / (256 - (unsigned int)*(unsigned __int8 *)(v11 + 365));
          else
            HIDWORD(v18[0]) = v14;
        }
        LOBYTE(v5) = bbr2_handle_inflight_too_high(v11);
      }
    }
  }
  return v5;
}
