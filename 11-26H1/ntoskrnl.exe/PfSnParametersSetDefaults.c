/*
 * XREFs of PfSnParametersSetDefaults
 * Callers:
 *     PfpParametersInitialize
 * Callees:
 *     RtlStringCbCopyW
 */

NTSTATUS __fastcall PfSnParametersSetDefaults(__int64 a1)
{
  int i; // ecx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // r11
  NTSTATUS result; // eax
  __int64 v7; // r11

  for ( i = 0; ; i = 1 )
  {
    v3 = i;
    v4 = 2LL * i;
    *(_DWORD *)(a1 + 4LL * i + 96) = 0;
    if ( i )
    {
      break;
    }
    *(_DWORD *)(a1 + 104) = 32000;
    *(_DWORD *)(a1 + 108) = 340;
    *(_QWORD *)(a1 + 8 * v4 + 112) = -10000000LL;
    *(_QWORD *)(a1 + 8 * v3 + 520) = L"AppLaunch";
  }
  *(_DWORD *)(a1 + 16LL * i + 104) = 20000;
  *(_DWORD *)(a1 + 16LL * i + 108) = 500;
  *(_QWORD *)(a1 + 16LL * i + 112) = -10000000LL;
  *(_QWORD *)(a1 + 8LL * i + 520) = L"Activity";
  *(_DWORD *)(a1 + 496) = 0;
  *(_DWORD *)(a1 + 136) = 8;
  *(_DWORD *)(a1 + 140) = 16;
  RtlStringCbCopyW((NTSTRSAFE_PWSTR)(a1 + 144), 0x60uLL, L"\\SystemRoot\\Prefetch");
  *(_WORD *)(v5 + 238) = 0;
  result = RtlStringCbCopyW(
             (NTSTRSAFE_PWSTR)(v5 + 240),
             0x100uLL,
             L"DLLHOST.EXE,MMC.EXE,RUNDLL32.EXE,SVCHOST.EXE,TASKHOST.EXE");
  *(_DWORD *)(v7 + 500) = 10;
  *(_WORD *)(v7 + 494) = 0;
  return result;
}
