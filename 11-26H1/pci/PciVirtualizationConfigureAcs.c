/*
 * XREFs of PciVirtualizationConfigureAcs @ 0x14008A778
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciVirtualization_EnableVirtualization @ 0x14003C240 (PciVirtualization_EnableVirtualization.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciSecurityInterface_SetAcs @ 0x1400845E0 (PciSecurityInterface_SetAcs.c)
 * Callees:
 *     PciEtwLogWriteEx @ 0x14001C000 (PciEtwLogWriteEx.c)
 *     PciSetDeviceAcsScenarios @ 0x14008A480 (PciSetDeviceAcsScenarios.c)
 */

void __fastcall PciVirtualizationConfigureAcs(__int64 a1, int Args, int a3)
{
  unsigned int v6; // ebp
  __int64 v7; // rcx
  unsigned int v8; // ebx
  int v9; // ebx
  int v10; // ebp
  __int64 i; // rdi
  int v12; // r10d
  __int16 *v13; // r9
  int v14; // r8d
  unsigned int j; // r11d
  int v16; // edx
  __int16 v17; // cx
  int v18; // eax
  int v19; // edx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-38h]

  if ( (Args & 0x18) != 0 )
  {
    PciEtwLogWriteEx(
      1,
      3u,
      (int *)a1,
      (const wchar_t *)L"ACS configuration (ver %d) unexpected scenario to modify: 0x%x",
      1,
      Args);
  }
  else
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject(&WPP_MAIN_CB.Dpc.DpcData, Executive, 0, 0, 0LL);
    LODWORD(Timeout) = Args;
    PciEtwLogWriteEx(
      0,
      3u,
      (int *)a1,
      (const wchar_t *)L"ACS configuration (ver 1) scenario to modify: 0x%x, scenario state: 0x%x, device ACS policy: %d, "
                        "current scenario: 0x%x",
      Timeout,
      a3,
      *(_DWORD *)(a1 + 2204),
      *(_DWORD *)(a1 + 2208));
    v6 = *(_DWORD *)(a1 + 2208);
    v7 = *(_QWORD *)(a1 + 216);
    v8 = a3 | v6 & ~Args;
    *(_DWORD *)(a1 + 2208) = v8;
    if ( v7 && *(_WORD *)(v7 + 268) && (unsigned __int16)v8 != (unsigned __int16)v6 )
      PciSetDeviceAcsScenarios(v7, 0, (unsigned __int16)v8);
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 144) + 176LL) )
    {
      v9 = (unsigned __int16)v8 | HIWORD(v8);
      v10 = v9 ^ ((unsigned __int16)v6 | HIWORD(v6));
      if ( v10 )
      {
        for ( i = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 32LL); i; i = *(_QWORD *)(i + 24) )
        {
          v12 = 0;
          v13 = (__int16 *)(i + 120);
          v14 = 0;
          for ( j = 0; j < 5; ++j )
          {
            v16 = 1 << j;
            v17 = *v13;
            v18 = v12 | (1 << j);
            if ( !*v13 )
              v18 = v12;
            v12 = v18;
            if ( (v16 & v10) != 0 )
            {
              if ( (v16 & v9) != 0 )
                ++v17;
              else
                --v17;
              *v13 = v17;
            }
            v19 = v14 | v16;
            if ( !v17 )
              v19 = v14;
            ++v13;
            v14 = v19;
          }
          if ( *(_WORD *)(i + 112) )
          {
            if ( v19 != v18 )
              PciSetDeviceAcsScenarios(i, 1, v19);
          }
        }
      }
    }
    KeSetEvent((PRKEVENT)&WPP_MAIN_CB.Dpc.DpcData, 0, 0);
    KeLeaveCriticalRegion();
  }
}
