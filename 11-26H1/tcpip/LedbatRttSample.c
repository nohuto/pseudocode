/*
 * XREFs of LedbatRttSample @ 0x1400338D0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 * Callees:
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer @ 0x140033C00 (McTemplateK0pqqqqhhqd_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall LedbatRttSample(__int16 *a1, unsigned int a2)
{
  __int16 v2; // r11
  unsigned int v3; // r9d
  unsigned __int64 v4; // rbx
  __int64 v5; // r10
  __int64 v6; // rax
  unsigned __int8 v7; // dl
  __int64 v8; // rax
  __int16 v9; // r9
  __int64 v11; // r8
  char v12; // r10
  __int64 v13; // r10
  unsigned int v14; // r8d
  int v15; // edi
  char v16; // si
  char v17; // dl
  char v18; // r8
  unsigned __int8 v19; // dl
  char v20; // bp
  unsigned __int8 v21; // di
  __int16 v22; // si
  unsigned __int8 v23; // r10
  unsigned __int8 v24; // dl
  __int16 v25; // r8
  __int64 v26; // [rsp+60h] [rbp-38h] BYREF

  v2 = a1[2];
  v3 = a2 / 0x3E8;
  v4 = MEMORY[0xFFFFF78000000008];
  v5 = MEMORY[0xFFFFF78000000008] >> 28;
  if ( a2 / 0x3E8 >= 0x7FFF )
  {
    LOWORD(v3) = 0x7FFF;
  }
  else if ( v3 <= 1 )
  {
    LOWORD(v3) = 1;
  }
  v6 = *((_QWORD *)a1 + 4);
  if ( v6 != v5 )
  {
    v15 = v5 - v6;
    if ( (unsigned int)(v5 - v6) < 8 )
    {
      if ( !v15 )
      {
        *((_QWORD *)a1 + 4) = v5;
        goto LABEL_6;
      }
    }
    else
    {
      v15 = 8;
    }
    v16 = 0;
    do
    {
      v17 = *((_BYTE *)a1 + 13);
      v18 = (v17 + 1) & 7;
      v19 = v17 ^ ((v17 + 1) ^ v17) & 7;
      *((_BYTE *)a1 + 13) = v19;
      if ( v18 == ((v19 >> 3) & 7) )
        v16 = 1;
      a1[(v19 & 7) + 20] = 0x7FFF;
      --v15;
    }
    while ( v15 );
    *((_QWORD *)a1 + 4) = v5;
    if ( v16 )
    {
      v20 = *((_BYTE *)a1 + 13);
      v21 = v20 & 7;
      v22 = a1[(v20 & 7) + 20];
      v23 = ((v20 & 7) - 1) & 7;
      if ( v23 != (v20 & 7) )
      {
        do
        {
          v24 = v23;
          v25 = a1[v23 + 20];
          if ( v25 >= v22 )
            v24 = v21;
          v23 = (v23 - 1) & 7;
          v21 = v24;
          if ( v25 >= v22 )
            v25 = v22;
          v22 = v25;
        }
        while ( v23 != v24 );
      }
      *((_BYTE *)a1 + 13) = v20 ^ (v20 ^ (8 * v21)) & 0x38;
    }
  }
LABEL_6:
  v7 = *((_BYTE *)a1 + 13);
  if ( (__int16)v3 >= a1[1] )
    LOWORD(v3) = a1[1];
  a1[1] = v3;
  v8 = v7 & 7;
  if ( (__int16)v3 < a1[v8 + 20] )
  {
    a1[v8 + 20] = v3;
    v14 = *((unsigned __int8 *)a1 + 13);
    v7 = *((_BYTE *)a1 + 13);
    if ( (v14 & 7) != (((unsigned __int8)v14 >> 3) & 7) && a1[1] <= a1[((v14 >> 3) & 7) + 20] )
    {
      v7 = v14 ^ (v14 ^ (8 * v7)) & 0x38;
      *((_BYTE *)a1 + 13) = v7;
    }
  }
  v9 = a1[(((unsigned __int64)v7 >> 3) & 7) + 20];
  a1[2] = v9;
  if ( v2 != v9
    && (byte_14023682A & 0x10) != 0
    && dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)a1 + 596) < 0) )
  {
    v11 = *((int *)a1 + 4);
    if ( (_DWORD)v11 && (v13 = *((_QWORD *)a1 + 3), v13 + v11 > v4 / 0x2710) )
      v12 = v11 + v13 - v4 / 0x2710;
    else
      v12 = 0;
    McTemplateK0pqqqqhhqd_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      100 * *a1 % a1[10],
      (unsigned int)&v26,
      (_DWORD)a1 - 208,
      4,
      *((_DWORD *)a1 - 3),
      *((_DWORD *)a1 - 2),
      *((_DWORD *)a1 - 12),
      v9,
      a1[1],
      v12,
      100 * *a1 / a1[10],
      a1 - 104,
      0LL);
  }
  return 0LL;
}
