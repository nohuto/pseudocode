/*
 * XREFs of WfpAleAuthLogHistogramDatapointWorkQueueRoutine @ 0x1400DC0F0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleAuthFireAllHistogramTelemetry @ 0x1400DC440 (WfpAleAuthFireAllHistogramTelemetry.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1400DC628 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memset @ 0x1401C60C0 (memset.c)
 */

void __fastcall WfpAleAuthLogHistogramDatapointWorkQueueRoutine(_QWORD *a1)
{
  _QWORD *v1; // rsi
  _QWORD *v2; // rbx
  _QWORD *v3; // r14
  __int64 v4; // rdx
  __int64 v5; // rbx
  __int64 v6; // rdi
  int v7; // r15d
  _DWORD *v8; // r11
  int v9; // ecx
  unsigned int v10; // ecx
  unsigned int v11; // edx
  __int64 v12; // rax
  unsigned int v13; // ebx
  __int64 v14; // r8
  int i; // r10d
  unsigned int v16; // eax
  void *v17; // r9
  unsigned int v18; // eax
  char v19; // [rsp+38h] [rbp-79h] BYREF
  __int16 v20; // [rsp+3Ch] [rbp-75h] BYREF
  unsigned __int16 v21; // [rsp+40h] [rbp-71h] BYREF
  int v22; // [rsp+44h] [rbp-6Dh] BYREF
  __int64 v23; // [rsp+48h] [rbp-69h] BYREF
  char v24[32]; // [rsp+58h] [rbp-59h] BYREF
  __int64 *v25; // [rsp+78h] [rbp-39h]
  __int64 v26; // [rsp+80h] [rbp-31h]
  int *v27; // [rsp+88h] [rbp-29h]
  __int64 v28; // [rsp+90h] [rbp-21h]
  __int16 *v29; // [rsp+98h] [rbp-19h]
  __int64 v30; // [rsp+A0h] [rbp-11h]
  char *v31; // [rsp+A8h] [rbp-9h]
  __int64 v32; // [rsp+B0h] [rbp-1h]
  unsigned __int16 *v33; // [rsp+B8h] [rbp+7h]
  __int64 v34; // [rsp+C0h] [rbp+Fh]
  __int64 v35; // [rsp+C8h] [rbp+17h]
  int v36; // [rsp+D0h] [rbp+1Fh]
  int v37; // [rsp+D4h] [rbp+23h]

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1;
      v1 = (_QWORD *)*v1;
      v3 = v2 - 2;
      *v2 = 0LL;
      if ( *((_DWORD *)v2 - 4) == 1 )
        v4 = (unsigned __int8)(*((_BYTE *)v2 - 12) - 3) <= 1u;
      else
        v4 = 2LL;
      v5 = *((unsigned int *)v2 - 2);
      v6 = WfpAleAuthTelemetryData + 48 * v4;
      v7 = (unsigned __int16)KfdGetLayerCountWithIndexType(2LL) != 0;
      if ( v7 != gTrieIndexEnabled )
      {
        WfpAleAuthFireAllHistogramTelemetry();
        gTrieIndexEnabled = v7;
      }
      v8 = *(_DWORD **)(v6 + 24);
      if ( v8 )
      {
        v9 = *(_DWORD *)(v6 + 8);
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v10 = *(_DWORD *)(v6 + 20);
            v11 = *(_DWORD *)(v6 + 16);
            if ( v10 >= v11 )
            {
              if ( (unsigned int)v5 < v11 )
              {
                ++*v8;
              }
              else
              {
                v12 = *(unsigned __int16 *)(v6 + 12);
                if ( (unsigned int)v5 >= v10 )
                {
                  ++v8[v12 - 1];
                }
                else
                {
                  v13 = v5 - v11;
                  LODWORD(v14) = 0;
                  for ( i = 60; i >= 0; i -= 5 )
                  {
                    v14 = (2 * (_DWORD)v14) | 1u;
                    if ( v14 * v14 * v14 * v14 * (unsigned __int64)(unsigned int)v14 > ((v12 - 2)
                                                                                      * (v12 - 2)
                                                                                      * (v12 - 2)
                                                                                      * (v12 - 2)
                                                                                      * (v12 - 2)
                                                                                      * (unsigned __int64)v13
                                                                                      / (v10 - v11)) >> i )
                      LODWORD(v14) = v14 - 1;
                  }
                  if ( (unsigned int)v14 > v13 )
                    LODWORD(v14) = v13;
                  ++v8[(unsigned int)(v14 + 1)];
                }
              }
            }
          }
        }
        else if ( (unsigned int)v5 < *(unsigned __int16 *)(v6 + 12) )
        {
          ++v8[v5];
        }
      }
      ++*(_DWORD *)(v6 + 32);
      v16 = gAleAuthTelemetryThreshold;
      if ( !gAleAuthTelemetryThreshold )
        v16 = *(_DWORD *)(v6 + 36);
      if ( *(_DWORD *)(v6 + 32) > v16 )
      {
        v17 = *(void **)(v6 + 24);
        if ( v17
          && (unsigned int)dword_14022C548 > 5
          && (qword_14022C558 & 0x400000000000LL) != 0
          && (qword_14022C560 & 0x400000000000LL) == qword_14022C560 )
        {
          v35 = *(_QWORD *)(v6 + 24);
          v25 = &v23;
          v33 = &v21;
          v27 = &v22;
          v20 = *(_WORD *)v6;
          v23 = 2048LL;
          v29 = &v20;
          v19 = *(_BYTE *)(v6 + 4);
          v31 = &v19;
          v21 = *(_WORD *)(v6 + 12);
          v36 = 4 * v21;
          v26 = 8LL;
          v22 = v7;
          v28 = 4LL;
          v30 = 2LL;
          v32 = 1LL;
          v34 = 2LL;
          v37 = 0;
          tlgWriteTransfer_EtwWriteTransfer(&dword_14022C548, &unk_1401FD6B6, 0LL, 0LL, 8, v24);
          v17 = *(void **)(v6 + 24);
        }
        memset(v17, 0, 4LL * *(unsigned __int16 *)(v6 + 12));
        v18 = *(_DWORD *)(v6 + 36);
        if ( *(_DWORD *)(v6 + 32) > v18 && v18 < *(_DWORD *)(v6 + 40) )
          *(_DWORD *)(v6 + 36) = 2 * v18;
        *(_DWORD *)(v6 + 32) = 0;
      }
      ExFreePoolWithTag(v3, 0);
    }
    while ( v1 );
  }
}
