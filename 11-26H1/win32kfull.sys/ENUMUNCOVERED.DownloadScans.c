/*
 * XREFs of ?DownloadScans@ENUMUNCOVERED@@QEBA?AUSCAN_DATA@1@XZ
 * Callers:
 *     ?bSpComputeUncoveredSpriteRegion@@YAHAEAVPDEVOBJ@@AEAVRGNOBJ@@@Z
 * Callees:
 *     ??0MALLOCOBJ@@QEAA@K@Z
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall ENUMUNCOVERED::DownloadScans(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rbp
  _BYTE *v5; // rdi
  __int64 v7; // r11
  _DWORD *v8; // r8
  _DWORD *v9; // rcx
  __int64 v10; // rax
  _DWORD *v11; // rbp
  __int64 v12; // rdx
  __int64 v13; // r15
  __int64 v14; // r9
  __int64 v15; // rcx
  _DWORD *v16; // r14
  _DWORD *v17; // r12
  _DWORD *v18; // r13
  int v19; // edx
  __int64 v20; // rcx
  __int64 v21; // r10
  _DWORD *v22; // [rsp+60h] [rbp+8h] BYREF
  _DWORD *v23; // [rsp+70h] [rbp+18h]

  if ( *(_QWORD *)(a1 + 32) < 0xFFFFFFFFuLL
    && (v4 = *(unsigned int *)(a1 + 32), MALLOCOBJ::MALLOCOBJ((MALLOCOBJ *)&v22, v4), (v5 = v22) != 0LL) )
  {
    v7 = *(_QWORD *)(a1 + 8);
    v8 = v22;
    v9 = &v22[v4 >> 2];
    v23 = v9;
    while ( 1 )
    {
      v10 = *(_QWORD *)(v7 + 8);
      v11 = (_DWORD *)v7;
      v12 = v9 - v8;
      v13 = v7;
      v7 += v10;
      v14 = (v10 - 24) >> 4;
      v15 = 2 * *v8 + 3;
      if ( v12 < v15 || *v8 == -1 || v14 >= 0xFFFFFFFFLL )
      {
        break;
      }
      v16 = v8;
      v17 = v8 + 1;
      v18 = v8 + 2;
      v19 = 0;
      v8 += 3;
      if ( !(_DWORD)v14 )
      {
        goto LABEL_18;
      }
      v20 = v13 + 24;
      v21 = (unsigned int)v14;
      do
      {
        if ( !*(_QWORD *)(v20 + 8) )
        {
          ++v19;
          *v8 = *(_DWORD *)v20;
          v8[1] = *(_DWORD *)(v20 + 4);
          v8 += 2;
        }
        v20 += 16LL;
        --v21;
      }
      while ( v21 );
      if ( v19 )
      {
        *v16 = v19;
        *v17 = *v11;
        *v18 = *(_DWORD *)(v13 + 4);
      }
      else
      {
LABEL_18:
        v8 = v16;
      }
      v9 = v23;
      if ( *(_DWORD *)(v13 + 4) >= *(_DWORD *)a1 )
      {
        *(_QWORD *)a2 = v5;
        *(_DWORD *)(a2 + 8) = ((char *)v8 - v5) >> 2;
        return a2;
      }
    }
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v15, v12);
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
    Win32FreePool(v5);
  }
  else
  {
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
  }
  return a2;
}
