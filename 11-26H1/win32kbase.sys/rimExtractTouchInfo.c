/*
 * XREFs of rimExtractTouchInfo
 * Callers:
 *     rimExtractPointerDeviceUsages
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimExtractData
 *     RIMIsTouchPointerDevice
 */

void __fastcall rimExtractTouchInfo(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // ebp
  int v5; // edi
  __int64 v8; // rcx
  int v9; // ecx
  unsigned int i; // edx
  __int64 v11; // r9
  int v12; // r10d
  __int64 v13; // rax
  int v14; // r9d
  unsigned int v15; // edx
  int v16; // ecx
  __int64 v17; // r9
  int v18; // r10d
  __int64 v19; // rax
  int v20; // r9d
  _DWORD *v21; // rdi
  int v22; // ecx
  unsigned int j; // r8d
  __int64 v24; // r9
  int v25; // r10d
  __int64 v26; // rax
  int v27; // r9d
  int v28; // edx
  int v29; // eax
  int v30; // edx
  int v31; // eax
  int v32; // edx
  int v33; // eax

  v4 = 0;
  v5 = 0;
  if ( !(unsigned int)RIMIsTouchPointerDevice(a1) && *(_DWORD *)(v8 + 24) != 7 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3188);
  }
  v9 = 0;
  for ( i = 0; i < 6; ++i )
  {
    if ( *(_WORD *)(a1 + 16LL * i + 28) == 13 && *(_WORD *)(a1 + 16LL * i + 30) == 72 )
    {
      v11 = *(unsigned int *)(a1 + 16 * (i + 2LL));
      if ( (_DWORD)v11 != -1 )
      {
        v12 = *(_DWORD *)(a1 + 16LL * i + 40);
        v13 = 60 * v11;
        v14 = *(_DWORD *)(a1 + 16LL * i + 36);
        v9 = *(_DWORD *)(v13 + a1 + 468);
        if ( v12 != v14 )
        {
          v28 = *(_DWORD *)(v13 + a1 + 452);
          v29 = *(_DWORD *)(v13 + a1 + 448);
          if ( v28 != v29 )
          {
            if ( v9 < v29 )
            {
              v9 = v14;
            }
            else if ( v9 > v28 )
            {
              v9 = v12;
            }
            else
            {
              v9 = v14 + (v12 - v14) * (v9 - v29) / (v28 - v29);
            }
          }
        }
        v4 = 1;
        break;
      }
    }
  }
  a3[6] = v9;
  v15 = 0;
  v16 = 0;
  while ( v15 < 6 )
  {
    if ( *(_WORD *)(a1 + 16LL * v15 + 28) == 13 && *(_WORD *)(a1 + 16LL * v15 + 30) == 73 )
    {
      v17 = *(unsigned int *)(a1 + 16 * (v15 + 2LL));
      if ( (_DWORD)v17 != -1 )
      {
        v18 = *(_DWORD *)(a1 + 16LL * v15 + 40);
        v19 = 60 * v17;
        v20 = *(_DWORD *)(a1 + 16LL * v15 + 36);
        v16 = *(_DWORD *)(v19 + a1 + 468);
        if ( v18 != v20 )
        {
          v30 = *(_DWORD *)(v19 + a1 + 452);
          v31 = *(_DWORD *)(v19 + a1 + 448);
          if ( v30 != v31 )
          {
            if ( v16 < v31 )
            {
              v16 = v20;
            }
            else if ( v16 > v30 )
            {
              v16 = v18;
            }
            else
            {
              v16 = v20 + (v18 - v20) * (v16 - v31) / (v30 - v31);
            }
          }
        }
        v5 = 1;
        break;
      }
    }
    ++v15;
  }
  a3[7] = v16;
  if ( v5 == 1 && v4 == 1 )
  {
    a3[41] |= 1u;
  }
  a3[5] = 1;
  v21 = a3 + 41;
  if ( (*(_DWORD *)(a1 + 368) & 0x4000) != 0 )
  {
    a3[51] = rimExtractData(a1, 13, 48, 4, a3 + 41);
  }
  else if ( a2 )
  {
    *v21 |= 4u;
    a3[51] = 512;
  }
  v22 = 0;
  for ( j = 0; j < 6; ++j )
  {
    if ( *(_WORD *)(a1 + 16LL * j + 28) == 13 && *(_WORD *)(a1 + 16LL * j + 30) == 63 )
    {
      v24 = *(unsigned int *)(a1 + 16 * (j + 2LL));
      if ( (_DWORD)v24 != -1 )
      {
        v25 = *(_DWORD *)(a1 + 16LL * j + 40);
        v26 = 60 * v24;
        v27 = *(_DWORD *)(a1 + 16LL * j + 36);
        v22 = *(_DWORD *)(v26 + a1 + 468);
        if ( v25 != v27 )
        {
          v32 = *(_DWORD *)(v26 + a1 + 452);
          v33 = *(_DWORD *)(v26 + a1 + 448);
          if ( v32 != v33 )
          {
            if ( v22 < v33 )
            {
              v22 = *(_DWORD *)(a1 + 16LL * j + 36);
            }
            else if ( v22 > v32 )
            {
              v22 = v25;
            }
            else
            {
              v22 = v27 + (v25 - v27) * (v22 - v33) / (v32 - v33);
            }
          }
        }
        if ( a3 != (_DWORD *)-164LL )
        {
          *v21 |= 2u;
        }
        break;
      }
    }
  }
  a3[50] = v22;
}
