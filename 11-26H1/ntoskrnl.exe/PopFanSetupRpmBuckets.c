/*
 * XREFs of PopFanSetupRpmBuckets
 * Callers:
 *     PopFanWorker
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopFanSetNoiseImpact
 */

void __fastcall PopFanSetupRpmBuckets(__int64 a1)
{
  unsigned int v1; // r14d
  unsigned int v3; // esi
  __int64 *v4; // r12
  unsigned int v5; // edi
  unsigned int i; // r11d
  unsigned int v7; // r10d
  unsigned int v8; // r10d
  unsigned int v9; // r13d
  unsigned int v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  __int64 v13; // rcx
  unsigned int v14; // r8d
  int v15; // edx
  int v16; // eax
  __int16 *v17; // rdx
  ULONG v18; // [rsp+20h] [rbp-89h]
  __int64 v19; // [rsp+30h] [rbp-79h] BYREF
  __int64 v20; // [rsp+38h] [rbp-71h] BYREF
  _DWORD v21[4]; // [rsp+40h] [rbp-69h]
  struct _EVENT_DATA_DESCRIPTOR v22[2]; // [rsp+50h] [rbp-59h] BYREF
  __int64 *v23; // [rsp+70h] [rbp-39h]
  __int64 v24; // [rsp+78h] [rbp-31h]
  __int64 *v25; // [rsp+80h] [rbp-29h]
  __int64 v26; // [rsp+88h] [rbp-21h]
  __int64 *v27; // [rsp+90h] [rbp-19h]
  __int64 v28; // [rsp+98h] [rbp-11h]
  __int64 v29; // [rsp+A0h] [rbp-9h]
  __int64 v30; // [rsp+A8h] [rbp-1h]

  v1 = *(_DWORD *)(a1 + 108);
  v21[0] = 2;
  v21[1] = 5;
  v21[2] = 5;
  v21[3] = 5;
  if ( !v1 )
  {
    if ( (unsigned int)dword_140E075F8 <= 2 )
    {
      return;
    }
    LODWORD(v19) = 0;
    v23 = &v20;
    v17 = (__int16 *)byte_140050EA3;
    v25 = &v19;
    v18 = 4;
LABEL_24:
    v26 = 4LL;
    v20 = a1;
    goto LABEL_25;
  }
  v3 = 0;
  v4 = (__int64 *)(a1 + 112);
  v5 = 0;
  for ( i = 0; ; ++i )
  {
    if ( i >= 4 )
    {
      *(_DWORD *)(a1 + 128) = v3;
      if ( (unsigned int)dword_140E075F8 > 4 )
      {
        v23 = &v19;
        LOWORD(v20) = v3;
        v27 = &v20;
        v29 = a1 + 132;
        v30 = 4 * (unsigned int)(unsigned __int16)v3;
        v19 = a1;
        v24 = 8LL;
        v25 = v4;
        v26 = 16LL;
        v28 = 2LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E075F8,
          (unsigned __int8 *)byte_140050D43,
          0LL,
          0LL,
          6u,
          v22);
      }
      PopFanSetNoiseImpact(a1, 1);
      return;
    }
    v7 = *(_DWORD *)(a1 + 4LL * i + 112);
    if ( v7 != v5 )
    {
      break;
    }
LABEL_14:
    ;
  }
  if ( v7 <= v5 || v7 % v1 )
  {
    if ( (unsigned int)dword_140E075F8 <= 2 )
    {
      return;
    }
    v19 = a1;
    v23 = &v19;
    v17 = &word_140050E5E;
    v25 = v4;
    v18 = 4;
    v26 = 16LL;
LABEL_25:
    v24 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_140E075F8, (unsigned __int8 *)v17, 0LL, 0LL, v18, v22);
    return;
  }
  v8 = v7 - v5;
  v9 = v8 / v1;
  v10 = 0;
  if ( v8 / v1 >= v21[i] )
  {
    v9 = v21[i];
  }
  v11 = v8;
  while ( 1 )
  {
    LODWORD(v19) = v10;
    LODWORD(v20) = v11;
    if ( v10 >= v9 )
    {
      v5 = *(_DWORD *)(a1 + 4LL * i + 112);
      goto LABEL_14;
    }
    if ( v3 >= 0x11 )
    {
      break;
    }
    v12 = v11 / v9;
    v13 = v3;
    v14 = v12;
    ++v3;
    v15 = v12 % v1;
    v16 = v19;
    *(_DWORD *)(a1 + 4 * v13 + 132) = v5 + v14 - v15;
    v11 = v8 + v20;
    v10 = v16 + 1;
  }
  if ( (unsigned int)dword_140E075F8 > 2 )
  {
    LODWORD(v19) = v3;
    v23 = &v20;
    v17 = &word_140050D8E;
    v27 = v4;
    v25 = &v19;
    v28 = 16LL;
    v29 = a1 + 132;
    v18 = 6;
    v30 = 68LL;
    goto LABEL_24;
  }
}
