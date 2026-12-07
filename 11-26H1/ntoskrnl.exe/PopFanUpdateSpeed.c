/*
 * XREFs of PopFanUpdateSpeed
 * Callers:
 *     PopFanWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     Feature_Servicing_FanNoiseLevel__private_IsEnabledDeviceUsageNoInline
 *     PopFanUpdateStatistics
 *     PopSendFanNoiseChangeWnf
 */

unsigned __int8 __fastcall PopFanUpdateSpeed(__int64 a1, unsigned int a2)
{
  unsigned __int8 v4; // r15
  int v5; // edi
  int v6; // r14d
  unsigned int v7; // ecx
  int v8; // eax
  int v9; // r8d
  unsigned int i; // edx
  char v12; // [rsp+30h] [rbp-A9h] BYREF
  char v13; // [rsp+31h] [rbp-A8h] BYREF
  int v14; // [rsp+34h] [rbp-A5h] BYREF
  __int64 v15; // [rsp+38h] [rbp-A1h] BYREF
  int v16; // [rsp+40h] [rbp-99h] BYREF
  int v17; // [rsp+44h] [rbp-95h] BYREF
  __int64 v18; // [rsp+48h] [rbp-91h] BYREF
  int v19; // [rsp+50h] [rbp-89h]
  int v20; // [rsp+54h] [rbp-85h]
  int v21; // [rsp+58h] [rbp-81h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+60h] [rbp-79h] BYREF
  __int64 *v23; // [rsp+80h] [rbp-59h]
  __int64 v24; // [rsp+88h] [rbp-51h]
  int *v25; // [rsp+90h] [rbp-49h]
  __int64 v26; // [rsp+98h] [rbp-41h]
  int *v27; // [rsp+A0h] [rbp-39h]
  __int64 v28; // [rsp+A8h] [rbp-31h]
  int *v29; // [rsp+B0h] [rbp-29h]
  __int64 v30; // [rsp+B8h] [rbp-21h]
  int *v31; // [rsp+C0h] [rbp-19h]
  __int64 v32; // [rsp+C8h] [rbp-11h]
  __int64 *v33; // [rsp+D0h] [rbp-9h]
  __int64 v34; // [rsp+D8h] [rbp-1h]

  v4 = 0;
  v18 = 0x200000001LL;
  v5 = 3;
  v19 = 2;
  v20 = 3;
  if ( !*(_BYTE *)(a1 + 88) )
  {
    if ( *(_DWORD *)(a1 + 84) != a2 )
    {
      *(_DWORD *)(a1 + 84) = a2;
    }
    goto LABEL_43;
  }
  PopFanUpdateStatistics(a1);
  if ( *(_DWORD *)(a1 + 84) == a2 )
  {
LABEL_43:
    if ( (unsigned int)dword_140E075F8 > 5 )
    {
      v18 = a1;
      v23 = &v18;
      LODWORD(v15) = *(_DWORD *)(a1 + 84);
      v24 = 8LL;
      v25 = (int *)&v15;
      v12 = *(_BYTE *)(a1 + 88);
      v27 = (int *)&v12;
      v13 = *(_BYTE *)(a1 + 200);
      v29 = (int *)&v13;
      v14 = v4;
      v31 = &v14;
      v26 = 4LL;
      v28 = 1LL;
      v30 = 1LL;
      v32 = 4LL;
      tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)byte_1400511F8, 0LL, 0LL, 7u, v22);
    }
    return v4;
  }
  *(_DWORD *)(a1 + 84) = a2;
  if ( dword_140F11008 == 1 )
  {
    if ( a2 )
    {
      v7 = 0;
      while ( a2 > *(_DWORD *)(a1 + 4LL * v7 + 112) )
      {
        if ( ++v7 >= 4 )
        {
          goto LABEL_13;
        }
      }
      v5 = *((_DWORD *)&v18 + v7);
LABEL_13:
      v6 = v7 + 1;
    }
    else
    {
      v6 = 0;
      v5 = 0;
    }
    if ( (unsigned int)Feature_Servicing_FanNoiseLevel__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( dword_140F1100C != v5 || dword_140F11010 != v6 )
      {
        if ( (unsigned int)dword_140E075F8 > 5 )
        {
          v17 = dword_140F1100C;
          v23 = &v18;
          v24 = 8LL;
          v25 = &v17;
          v18 = a1;
          v27 = &v16;
          v21 = dword_140F11010;
          v29 = &v21;
          v31 = &v14;
          v33 = &v15;
          v26 = 4LL;
          v16 = v5;
          v28 = 4LL;
          v30 = 4LL;
          v14 = v6;
          v32 = 4LL;
          LODWORD(v15) = a2;
          v34 = 4LL;
          tlgWriteTransfer_EtwWriteTransfer(
            (__int64)&dword_140E075F8,
            (unsigned __int8 *)byte_14005126D,
            0LL,
            0LL,
            8u,
            v22);
        }
        if ( dword_140F1100C != v5 )
        {
          PopSendFanNoiseChangeWnf(v5);
        }
        dword_140F1100C = v5;
        dword_140F11010 = v6;
      }
    }
    else if ( dword_140F1100C != v5 )
    {
      if ( (unsigned int)dword_140E075F8 > 5 )
      {
        v16 = dword_140F1100C;
        v23 = &v15;
        v25 = &v16;
        v15 = a1;
        v27 = &v17;
        v24 = 8LL;
        v26 = 4LL;
        v17 = v5;
        v28 = 4LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)&word_1400512FE,
          0LL,
          0LL,
          5u,
          v22);
      }
      PopSendFanNoiseChangeWnf(v5);
      dword_140F1100C = v5;
    }
  }
  else if ( (unsigned int)dword_140E075F8 > 2 )
  {
    v18 = a1;
    v23 = &v18;
    LODWORD(v15) = dword_140F11008;
    v26 = 4LL;
    v25 = (int *)&v15;
    v24 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)&unk_140051138, 0LL, 0LL, 4u, v22);
  }
  if ( a2 )
  {
    v9 = -1;
    for ( i = 1; i <= *(_DWORD *)(a1 + 128); ++i )
    {
      if ( a2 <= *(_DWORD *)(a1 + 4LL * (i - 1) + 132) )
      {
        v9 = *(_DWORD *)(a1 + 4LL * (i - 1) + 132);
        break;
      }
    }
    if ( i == 1 )
    {
      v8 = 1;
    }
    else
    {
      v8 = *(_DWORD *)(a1 + 4LL * (i - 2) + 132) + 1;
    }
  }
  else
  {
    v8 = 0;
    v9 = 1;
  }
  if ( v8 != *(_DWORD *)(a1 + 100) || v9 != *(_DWORD *)(a1 + 104) )
  {
    *(_DWORD *)(a1 + 92) = v8;
    v4 = 1;
    *(_DWORD *)(a1 + 96) = v9;
  }
  if ( (unsigned int)dword_140E075F8 > 5 )
  {
    LODWORD(v15) = v8;
    v23 = &v18;
    v25 = (int *)&v15;
    v14 = v9;
    v27 = &v14;
    v18 = a1;
    v24 = 8LL;
    v26 = 4LL;
    v28 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)word_1400510EA, 0LL, 0LL, 5u, v22);
    goto LABEL_43;
  }
  return v4;
}
