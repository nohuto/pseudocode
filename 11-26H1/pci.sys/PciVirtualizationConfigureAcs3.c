/*
 * XREFs of PciVirtualizationConfigureAcs3
 * Callers:
 *     PciSecurityInterface_SetAcs3
 * Callees:
 *     PciEtwLogWriteEx
 *     PciSetDeviceAcsScenarios
 */

void __fastcall PciVirtualizationConfigureAcs3(__int64 a1, int Args, int a3, __int64 a4)
{
  unsigned int v8; // r9d
  char v9; // r15
  unsigned int v10; // edi
  bool v11; // zf
  char v12; // bp
  int v13; // edi
  int v14; // r9d
  __int64 i; // rdx
  unsigned int v16; // ecx
  __int16 *v17; // r8
  __int16 v18; // ax
  __int16 v19; // ax
  __int64 j; // rdx
  __int64 v21; // r8
  int v22; // r10d
  _WORD *v23; // r9
  unsigned int k; // ecx
  __int64 m; // rsi
  __int64 v26; // rdi
  int v27; // r8d
  _WORD *v28; // rdx
  unsigned int n; // ecx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-48h]

  if ( (Args & 0xFFFFFFE7) != 0 )
  {
    PciEtwLogWriteEx(
      1,
      3,
      (int *)a1,
      (const wchar_t *)L"ACS configuration (ver %d) unexpected scenario to modify: 0x%x",
      3,
      Args);
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&PciGlobalLock, Executive, 0, 0, 0LL);
    LODWORD(Timeout) = Args;
    PciEtwLogWriteEx(
      0,
      3,
      (int *)a1,
      (const wchar_t *)L"ACS configuration (ver 3) scenario to modify: 0x%x, scenario state: 0x%x, partition id: 0x%llx, d"
                        "evice ACS policy: %d, current scenario: 0x%x",
      Timeout,
      a3,
      a4,
      *(_DWORD *)(a1 + 2204),
      *(_DWORD *)(a1 + 2208));
    v8 = *(_DWORD *)(a1 + 2208);
    v9 = 1;
    v10 = a3 | v8 & ~Args;
    *(_DWORD *)(a1 + 2208) = v10;
    if ( !a4 || (v11 = a3 == 0, v12 = 0, v11) )
    {
      v12 = 1;
    }
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL) )
    {
      v13 = (unsigned __int16)v10 | HIWORD(v10);
      v14 = v13 ^ ((unsigned __int16)v8 | HIWORD(v8));
      if ( v14 )
      {
        for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 32LL); i; i = *(_QWORD *)(i + 24) )
        {
          v16 = 0;
          v17 = (__int16 *)(i + 120);
          do
          {
            if ( ((1 << v16) & v14) != 0 )
            {
              v18 = *v17;
              if ( ((1 << v16) & v13) != 0 )
              {
                v19 = v18 + 1;
              }
              else
              {
                v19 = v18 - 1;
              }
              *v17 = v19;
            }
            ++v16;
            ++v17;
          }
          while ( v16 < 5 );
        }
      }
      if ( v12 )
      {
        for ( j = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 32LL); j; j = *(_QWORD *)(j + 24) )
        {
          *(_QWORD *)(j + 136) = a4;
          v21 = j;
          while ( *(_QWORD *)(v21 + 136) == a4 )
          {
            v22 = 0;
            v23 = (_WORD *)(j + 120);
            for ( k = 0; k < 5; ++k )
            {
              if ( *v23 )
              {
                v22 |= 1 << k;
              }
              ++v23;
            }
            if ( (v22 & 0x18) == 0 )
            {
              break;
            }
            v21 = *(_QWORD *)(v21 + 72);
            if ( !v21 )
            {
              goto LABEL_30;
            }
          }
          v9 = 0;
LABEL_30:
          ;
        }
      }
      for ( m = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 32LL); m; m = *(_QWORD *)(m + 24) )
      {
        v26 = m;
        do
        {
          v27 = 0;
          v28 = (_WORD *)(v26 + 120);
          for ( n = 0; n < 5; ++n )
          {
            if ( *v28 )
            {
              v27 |= 1 << n;
            }
            ++v28;
          }
          if ( v12 || !v9 )
          {
            v27 &= 0xFFFFFFE7;
          }
          if ( *(_WORD *)(v26 + 112) )
          {
            PciSetDeviceAcsScenarios(v26, 1, v27);
          }
          v26 = *(_QWORD *)(v26 + 72);
        }
        while ( v26 );
      }
    }
    KeSetEvent(&PciGlobalLock, 0, 0);
    KeLeaveCriticalRegion();
  }
}
