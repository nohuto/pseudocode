/*
 * XREFs of RootHub_Pdo_EvtSetPowerIrpPreprocessCallback @ 0x140013670
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall @ 0x140024840 (_guard_dispatch_icall.c)
 */

__int64 __fastcall RootHub_Pdo_EvtSetPowerIrpPreprocessCallback(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  __int64 v5; // rdx
  unsigned int v6; // ecx
  __int64 v7; // r8
  int v8; // ecx

  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
         WdfDriverGlobals,
         a1,
         off_14002C8E8);
  v5 = *(_QWORD *)(a2 + 184);
  if ( !*(_DWORD *)(v5 + 16) )
  {
    v6 = *(_DWORD *)(v5 + 8);
    if ( *(_BYTE *)(v5 + 1) == 2 && (*(_DWORD *)(v5 + 24) != 1 || (v6 & 0xF0000) != 0x10000) )
    {
      v7 = *(_QWORD *)(v4 + 8);
      v8 = (v6 >> 8) & 0xF;
      if ( v8 == 1 )
      {
        *(_DWORD *)(v7 + 396) = 0;
      }
      else
      {
        *(_DWORD *)(v7 + 392) = v8;
        *(_DWORD *)(v7 + 396) = *(_DWORD *)(v5 + 32);
      }
    }
  }
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, __int64))(WdfFunctions_01015 + 272))(
           WdfDriverGlobals,
           a1,
           a2);
}
