/*
 * XREFs of FlpInterfaceSupportsCso @ 0x1401B1924
 * Callers:
 *     FlpPrepareSendNblsForFlush @ 0x1401B1B2C (FlpPrepareSendNblsForFlush.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1400276F0 (NetioAdvanceNetBuffer.c)
 */

__int64 __fastcall FlpInterfaceSupportsCso(__int64 a1, __int16 a2, int *a3, __int64 a4, _WORD *a5, _BYTE *a6)
{
  _WORD *v6; // rsi
  _BYTE *v8; // rcx
  int v10; // r8d
  ULONG v12; // edx
  struct _NET_BUFFER *v13; // rcx
  int v14; // eax
  struct _NET_BUFFER *v15; // rcx
  int v16; // ebx

  v6 = a5;
  v8 = a6;
  *a6 = 1;
  if ( v6 )
    *v6 = 0;
  v10 = *a3;
  if ( (v10 & 0x10) != 0 && (*(_DWORD *)(a1 + 1248) & 0x300) == 0 )
  {
    *v8 = 0;
    if ( !v6 )
      return 0LL;
  }
  if ( (v10 & 4) != 0 )
  {
    if ( a2 == 2 && (*(_DWORD *)(a1 + 1248) & 0x30) == 0 || a2 == 23 && (*(_DWORD *)(a1 + 1264) & 0x30) == 0 )
    {
      *v8 = 0;
      if ( v6 )
        *v6 = HIWORD(v10) & 0x3FF;
    }
    return 0LL;
  }
  if ( (v10 & 8) == 0
    || (a2 != 2 || (*(_DWORD *)(a1 + 1248) & 0xC0) != 0) && (a2 != 23 || (*(_DWORD *)(a1 + 1264) & 0xC0) != 0) )
  {
    return 0LL;
  }
  *v8 = 0;
  if ( !v6 )
    return 0LL;
  v12 = *(unsigned __int8 *)(a1 + 1160);
  v13 = *(struct _NET_BUFFER **)(a4 + 8);
  LODWORD(a6) = 0;
  LODWORD(a5) = 0;
  NetioAdvanceNetBuffer(v13, v12);
  v14 = NetioPhSkipToTransportHeader(*(_QWORD *)(a4 + 8), &a6, &a5);
  v15 = *(struct _NET_BUFFER **)(a4 + 8);
  v16 = v14;
  LOWORD(v14) = (_WORD)a6 + *(unsigned __int8 *)(a1 + 1160);
  *v6 = v14;
  NetioRetreatNetBuffer(v15, (unsigned __int16)v14, 0);
  if ( v16 >= 0 && (unsigned int)a6 <= (unsigned __int16)~*(unsigned __int8 *)(a1 + 1160) )
    return 0LL;
  return 2147483653LL;
}
