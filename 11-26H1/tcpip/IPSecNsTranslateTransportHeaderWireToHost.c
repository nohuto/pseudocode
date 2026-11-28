/*
 * XREFs of IPSecNsTranslateTransportHeaderWireToHost @ 0x1402791BC
 * Callers:
 *     IPSecNsProcessInboundSecurePacketIcmpError @ 0x14026C3C8 (IPSecNsProcessInboundSecurePacketIcmpError.c)
 *     IPSecNsProcessInboundSecurePacketCommon @ 0x140277750 (IPSecNsProcessInboundSecurePacketCommon.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall IPSecNsTranslateTransportHeaderWireToHost(
        __int64 a1,
        int a2,
        __int64 a3,
        _WORD *a4,
        int a5,
        _DWORD *a6)
{
  __int16 v6; // ax
  int v8; // edx
  int v9; // r10d
  int v10; // r8d
  int v11; // r9d
  unsigned __int16 v12; // ax
  int v13; // edx
  int v14; // edx
  _DWORD *result; // rax
  unsigned __int16 v16; // ax
  unsigned __int16 v17; // ax

  v6 = *(_WORD *)(a3 + 68);
  v8 = a2 - 1;
  if ( v8 )
  {
    if ( v8 == 5 )
    {
      if ( !a5 )
      {
        a4[1] = v6;
        v14 = *(_DWORD *)(a3 + 136);
        goto LABEL_7;
      }
      *a4 = v6;
      v9 = *(_DWORD *)(a3 + 136);
      v10 = (unsigned __int16)a4[8];
      v11 = (unsigned __int16)~a4[8];
      v16 = ~(((unsigned int)(v11 + v9) >> 16)
            + v11
            + v9
            + ((((unsigned int)(v11 + v9) >> 16) + (unsigned __int16)(v11 + v9)) >> 16));
      v13 = v16;
      a4[8] = v16;
    }
    else
    {
      if ( a5 )
        *a4 = v6;
      else
        a4[1] = v6;
      v9 = *(_DWORD *)(a3 + 136);
      v10 = (unsigned __int16)a4[3];
      v11 = (unsigned __int16)~a4[3];
      v12 = ~(((unsigned int)(v11 + v9) >> 16)
            + v11
            + v9
            + ((((unsigned int)(v11 + v9) >> 16) + (unsigned __int16)(v11 + v9)) >> 16));
      v13 = v12;
      a4[3] = v12;
    }
  }
  else
  {
    a4[2] = v6;
    v9 = *(_DWORD *)(a3 + 136);
    v10 = (unsigned __int16)a4[1];
    v11 = (unsigned __int16)~a4[1];
    v17 = ~(((unsigned int)(v11 + v9) >> 16)
          + v11
          + v9
          + ((((unsigned int)(v11 + v9) >> 16) + (unsigned __int16)(v11 + v9)) >> 16));
    v13 = v17;
    a4[1] = v17;
  }
  v14 = v9 + v11 + ((unsigned int)~v10 >> 16) + v13;
LABEL_7:
  result = a6;
  *a6 = v14;
  return result;
}
