/*
 * XREFs of HalpCmciSetProcessorConfigIntel
 * Callers:
 *     HalpCmciSetProcessorConfig
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

char __fastcall HalpCmciSetProcessorConfigIntel(__int64 a1, char a2, __int64 a3)
{
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned int v8; // edi
  unsigned int i; // r15d
  unsigned int v10; // ebp
  __int64 v11; // rcx
  unsigned __int64 v12; // rax

  v6 = a2 != 0 ? 0x40000000 : 0;
  if ( !HalpMcaNumberOfBanks )
  {
    v12 = __readmsr(0x179u);
    HalpMcaNumberOfBanks = v12;
  }
  LOBYTE(v7) = HalpMcaNumberOfBanks;
  v8 = 0;
  for ( i = (unsigned __int8)HalpMcaNumberOfBanks; v8 < i; ++v8 )
  {
    v10 = v8 + 640;
    LOBYTE(v7) = guard_dispatch_icall_no_overrides(a3, v8 + 640, v6);
    if ( a2 )
    {
      v7 = guard_dispatch_icall_no_overrides(a3, v10, 0LL);
      if ( (v7 & 0x40000000) != 0 )
      {
        v11 = *(_DWORD *)(a1 + 68) & 0x3FFF;
        if ( (*(_DWORD *)(a1 + 68) & 0x3FFF) == 0 )
        {
          v11 = 1LL;
        }
        LOBYTE(v7) = guard_dispatch_icall_no_overrides(a3, v10, v11 | v7 & 0xFFFFFFFFFFFFC000uLL);
      }
    }
  }
  return v7;
}
