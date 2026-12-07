/*
 * XREFs of MmGetLoadedModuleImageAdditionalTablesAddress
 * Callers:
 *     IopLiveDumpMarkLoadedModuleList
 *     IopMarkPagesForLoadedDriverInformation
 *     MiInitializeLoadedModuleList
 *     MiMarkHotPatchesForHiberPhase
 *     MiMarkHotPatchForHiberPhase
 *     MiUpdateDriverLoadInProgress
 *     MmGetLoadedModuleDriverProxyEndpointTableAddress
 *     MmMarkImageForHiberPhase
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall MmGetLoadedModuleImageAdditionalTablesAddress(__int64 a1, int *a2)
{
  unsigned __int64 v2; // r10
  int v3; // r9d
  int v4; // r9d
  char *v5; // rcx
  int v6; // r10d
  unsigned __int64 v7; // r8
  __int64 v8; // rax
  _KPROCESS *Process; // r11
  unsigned __int64 KernelWaitTime; // rdx
  unsigned __int64 v12; // [rsp+0h] [rbp-28h]
  unsigned __int64 v13; // [rsp+8h] [rbp-20h]
  unsigned __int64 v14; // [rsp+10h] [rbp-18h]
  __int64 v15; // [rsp+18h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 48);
  if ( (PVOID)v2 == PsNtosImageBase || (PVOID)v2 == PsHalImageBase )
  {
    v3 = dword_140E36934;
  }
  else
  {
    v3 = dword_140E36934 + dword_140E36938;
  }
  *a2 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  v4 = 4;
  v5 = (char *)(v2 + *(unsigned int *)(a1 + 64));
  v12 = ((v2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v13 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v14 = ((v13 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v15 = ((v14 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  while ( 1 )
  {
    v6 = v4--;
    v7 = *(&v12 + v4);
    v8 = *(_QWORD *)v7;
    if ( v7 >= 0xFFFFF6FB7DBED000uLL && v7 <= 0xFFFFF6FB7DBED7F8uLL )
    {
      if ( (v8 & 1) == 0 )
      {
        return (unsigned __int64)v5;
      }
      if ( ((v8 & 0x20) == 0 || (v8 & 0x42) == 0) && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 )
        {
          KernelWaitTime = Process[2].KernelWaitTime;
          if ( KernelWaitTime )
          {
            if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v7 >> 3) & 0x1FF)) & 0x20) != 0 )
            {
              LOBYTE(v8) = v8 | 0x20;
            }
          }
        }
      }
    }
    if ( (v8 & 1) == 0 )
    {
      return (unsigned __int64)v5;
    }
    if ( (v8 & 0x80u) != 0LL )
    {
      break;
    }
    if ( v6 == 2 )
    {
      return (unsigned __int64)v5;
    }
  }
  if ( v4 )
  {
    return (unsigned __int64)(v5 + 0x1FFFFF) & 0xFFFFFFFFFFE00000uLL;
  }
  return (unsigned __int64)v5;
}
