/*
 * XREFs of LedbatRttSample
 * Callers:
 *     TcpDequeueTcbSend
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0pqqqqhhqd_EtwWriteTransfer
 */

__int64 __fastcall LedbatRttSample(__int16 *a1, unsigned int a2)
{
  __int16 v2; // r11
  unsigned int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // rax
  unsigned __int8 v6; // dl
  __int64 v7; // rax
  __int16 v8; // r9
  __int64 v10; // r8
  int v11; // r10d
  int v12; // r8d
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // r10
  unsigned int v16; // r8d
  int v17; // edi
  char v18; // si
  char v19; // dl
  char v20; // r8
  unsigned __int8 v21; // dl
  char v22; // bp
  unsigned __int8 v23; // di
  __int16 v24; // si
  unsigned __int8 v25; // r10
  unsigned __int8 v26; // dl
  __int16 v27; // r8
  GUID v28; // [rsp+60h] [rbp-38h] BYREF

  v2 = a1[2];
  v3 = a2 / 0x3E8;
  v4 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart >> 28;
  if ( a2 / 0x3E8 >= 0x7FFF )
  {
    LOWORD(v3) = 0x7FFF;
  }
  else if ( v3 <= 1 )
  {
    LOWORD(v3) = 1;
  }
  v5 = *((_QWORD *)a1 + 4);
  if ( v5 != v4 )
  {
    v17 = v4 - v5;
    if ( (unsigned int)(v4 - v5) < 8 )
    {
      if ( !v17 )
      {
        *((_QWORD *)a1 + 4) = v4;
        goto LABEL_6;
      }
    }
    else
    {
      v17 = 8;
    }
    v18 = 0;
    do
    {
      v19 = *((_BYTE *)a1 + 13);
      v20 = (v19 + 1) & 7;
      v21 = v19 ^ ((v19 + 1) ^ v19) & 7;
      *((_BYTE *)a1 + 13) = v21;
      if ( v20 == ((v21 >> 3) & 7) )
      {
        v18 = 1;
      }
      a1[(v21 & 7) + 20] = 0x7FFF;
      --v17;
    }
    while ( v17 );
    *((_QWORD *)a1 + 4) = v4;
    if ( v18 )
    {
      v22 = *((_BYTE *)a1 + 13);
      v23 = v22 & 7;
      v24 = a1[(v22 & 7) + 20];
      v25 = ((v22 & 7) - 1) & 7;
      if ( v25 != (v22 & 7) )
      {
        do
        {
          v26 = v25;
          v27 = a1[v25 + 20];
          if ( v27 >= v24 )
          {
            v26 = v23;
          }
          v25 = (v25 - 1) & 7;
          v23 = v26;
          if ( v27 >= v24 )
          {
            v27 = v24;
          }
          v24 = v27;
        }
        while ( v25 != v26 );
      }
      *((_BYTE *)a1 + 13) = v22 ^ (v22 ^ (8 * v23)) & 0x38;
    }
  }
LABEL_6:
  v6 = *((_BYTE *)a1 + 13);
  if ( (__int16)v3 >= a1[1] )
  {
    LOWORD(v3) = a1[1];
  }
  a1[1] = v3;
  v7 = v6 & 7;
  if ( (__int16)v3 < a1[v7 + 20] )
  {
    a1[v7 + 20] = v3;
    v16 = *((unsigned __int8 *)a1 + 13);
    v6 = *((_BYTE *)a1 + 13);
    if ( (v16 & 7) != (((unsigned __int8)v16 >> 3) & 7) && a1[1] <= a1[((v16 >> 3) & 7) + 20] )
    {
      v6 = v16 ^ (v16 ^ (8 * v6)) & 0x38;
      *((_BYTE *)a1 + 13) = v6;
    }
  }
  v8 = a1[(((unsigned __int64)v6 >> 3) & 7) + 20];
  a1[2] = v8;
  if ( v2 != v8
    && (unk_14023682A & 0x10) != 0
    && dword_14022C424
    && (!TcpipTraceFiltersExist || *((char *)a1 + 596) < 0) )
  {
    v10 = *((int *)a1 + 4);
    if ( (_DWORD)v10
      && (v15 = *((_QWORD *)a1 + 3), v15 + v10 > *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL) )
    {
      v11 = v10 + v15 - *(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL;
    }
    else
    {
      v11 = 0;
    }
    v12 = a1[10];
    v13 = 100 * *a1;
    *(_QWORD *)v28.Data4 = 0LL;
    *(_QWORD *)&v28.Data1 = a1 - 104;
    v14 = (unsigned int)(v13 >> 31);
    LODWORD(v14) = v13 % v12;
    McTemplateK0pqqqqhhqd_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      v14,
      &v28,
      a1 - 104,
      4,
      *((_DWORD *)a1 - 3),
      *((_DWORD *)a1 - 2),
      *((_DWORD *)a1 - 12),
      v8,
      a1[1],
      v11,
      v13 / v12);
  }
  return 0LL;
}
