/*
 * XREFs of RaCallMiniportCompleteServiceIrp
 * Callers:
 *     NvmeAdapterRemoveDeviceIrp
 *     RaidAdapterRemoveDeviceIrp
 * Callees:
 *     _guard_dispatch_icall
 */

void __fastcall RaCallMiniportCompleteServiceIrp(__int64 a1, char a2)
{
  __int64 v2; // r9
  __int64 v3; // r8
  void (__fastcall *v4)(__int64); // rax

  v2 = *(_QWORD *)(a1 + 240);
  if ( v2 )
  {
    v3 = *(_QWORD *)(a1 + 232);
    if ( v3 )
    {
      if ( !a2 && (*(_DWORD *)(a1 + 248) & 8) != 0 )
      {
        v4 = *(void (__fastcall **)(__int64))(v3 + 152);
        if ( v4 )
        {
          v4(v2 + 16);
        }
      }
    }
  }
}
