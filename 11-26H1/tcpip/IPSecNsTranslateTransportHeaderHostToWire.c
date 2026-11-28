/*
 * XREFs of IPSecNsTranslateTransportHeaderHostToWire @ 0x140281468
 * Callers:
 *     IPSecNsProcessOutboundSecurePacketIcmpError @ 0x14026C5C8 (IPSecNsProcessOutboundSecurePacketIcmpError.c)
 *     IPSecNsProcessOutboundSecurePacketCommon @ 0x140281400 (IPSecNsProcessOutboundSecurePacketCommon.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall IPSecNsTranslateTransportHeaderHostToWire(int a1, __int64 a2, _WORD *a3, int a4, int a5, _DWORD *a6)
{
  int v7; // ecx
  bool v8; // zf
  __int16 v9; // cx
  int v10; // ebx
  _DWORD *result; // rax
  int v12; // r10d
  int v13; // r8d
  int v14; // r9d
  int v15; // ebx
  int v16; // r9d
  int v17; // r8d
  int v18; // edx
  int v19; // r10d
  int v20; // ebx
  int v21; // r8d
  int v22; // r9d
  int v23; // r10d
  int v24; // r8d
  int v25; // r9d
  int v26; // edx

  v7 = a1 - 1;
  if ( !v7 )
  {
    a3[2] = *(_WORD *)(a2 + 66);
    v19 = *(_DWORD *)(a2 + 140);
    if ( a4 || a5 )
    {
      v24 = (unsigned __int16)a3[1];
      v25 = (unsigned __int16)~(_WORD)v24;
      v26 = (unsigned __int16)~(((unsigned int)(v25 + v19) >> 16)
                              + v25
                              + v19
                              + ((((unsigned int)(v25 + v19) >> 16) + (unsigned __int16)(v25 + v19)) >> 16));
      a3[1] = v26;
      v19 += v26 + v25 + ((unsigned int)~v24 >> 16);
    }
    goto LABEL_18;
  }
  v8 = v7 == 5;
  v9 = *(_WORD *)(a2 + 66);
  if ( v8 )
  {
    if ( a4 )
    {
      *a3 = v9;
      v19 = *(_DWORD *)(a2 + 140);
    }
    else
    {
      a3[1] = v9;
      v20 = *(_DWORD *)(a2 + 140);
      if ( a5 )
      {
        v21 = (unsigned __int16)a3[8];
        v22 = (unsigned __int16)~(_WORD)v21;
        v23 = (unsigned __int16)~(((unsigned int)(v22 + v20) >> 16)
                                + v22
                                + v20
                                + ((((unsigned int)(v22 + v20) >> 16) + (unsigned __int16)(v22 + v20)) >> 16));
        a3[8] = v23;
        v19 = v20 + v22 + ((unsigned int)~v21 >> 16) + v23;
      }
      else
      {
        v19 = *(_DWORD *)(a2 + 140);
      }
    }
LABEL_18:
    result = a6;
    *a6 = v19;
    return result;
  }
  if ( a4 )
  {
    *a3 = v9;
    v12 = *(_DWORD *)(a2 + 140);
    v13 = (unsigned __int16)a3[3];
    v14 = (unsigned __int16)~(_WORD)v13;
    v15 = (unsigned __int16)~(((unsigned int)(v14 + v12) >> 16)
                            + v14
                            + v12
                            + ((((unsigned int)(v14 + v12) >> 16) + (unsigned __int16)(v14 + v12)) >> 16));
    a3[3] = v15;
    v10 = v12 + v14 + ((unsigned int)~v13 >> 16) + v15;
  }
  else
  {
    a3[1] = v9;
    v10 = *(_DWORD *)(a2 + 140);
    if ( a5 )
    {
      v16 = (unsigned __int16)a3[3];
      if ( (_WORD)v16 )
      {
        v17 = (unsigned __int16)~(_WORD)v16;
        v18 = (unsigned __int16)~(((unsigned int)(v17 + v10) >> 16)
                                + v17
                                + v10
                                + ((((unsigned int)(v17 + v10) >> 16) + (unsigned __int16)(v17 + v10)) >> 16));
        a3[3] = v18;
        v10 += v18 + v17 + ((unsigned int)~v16 >> 16);
      }
    }
  }
  result = a6;
  *a6 = v10;
  return result;
}
