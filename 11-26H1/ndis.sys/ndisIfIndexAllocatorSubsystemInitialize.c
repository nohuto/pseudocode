/*
 * XREFs of ?ndisIfIndexAllocatorSubsystemInitialize@@YAXXZ
 * Callers:
 *     ?ndisIfInitializePhase1@@YAJXZ
 * Callees:
 *     ?ndisRegisterKnobs@@YAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     WPP_RECORDER_SF_D
 */

void __fastcall ndisIfIndexAllocatorSubsystemInitialize(
        __int64 a1,
        __int64 a2,
        unsigned __int8 (*a3)(void *, const struct KnobDescriptor *, unsigned __int64 *))
{
  int v3; // ecx
  char v4[4]; // [rsp+28h] [rbp-10h]

  ndisRegisterKnobs(&stru_140122760, 1LL, a3, 0LL);
  v3 = *(_DWORD *)dword_1401256F8;
  if ( (unsigned int)(*(_DWORD *)dword_1401256F8 - 1) > 0x7FFE )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      *(_DWORD *)v4 = *(_DWORD *)dword_1401256F8;
      WPP_RECORDER_SF_D(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        0x16u,
        0xAu,
        (LPGUID)&WPP_08d66058e44c3546dbc094f515ac4e09_Traceguids,
        *(_DWORD *)v4);
    }
    v3 = 1;
    *(_DWORD *)dword_1401256F8 = 1;
  }
  dword_140124A80 = 1;
  xmmword_140124A88 = 0LL;
  dword_140124A84 = v3;
  BitMapHeader = 0LL;
  dword_140124A98 = v3;
  dword_140124A9C = 0xFFFF;
}
