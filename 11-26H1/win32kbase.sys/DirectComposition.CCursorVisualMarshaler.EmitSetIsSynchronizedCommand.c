/*
 * XREFs of ?EmitSetIsSynchronizedCommand@CCursorVisualMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CCursorVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CCursorVisualMarshaler::EmitSetIsSynchronizedCommand(
        DirectComposition::CCursorVisualMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  _QWORD *v3; // rcx
  void *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( (*((_DWORD *)this + 84) & 8) == 0 )
  {
    return 1;
  }
  v5 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v5) )
  {
    v3 = v5;
    *(_DWORD *)v5 = 16;
    v3[1] = 0LL;
    *((_DWORD *)v3 + 1) = 435;
    *((_DWORD *)v3 + 2) = *((_DWORD *)this + 8);
    *((_BYTE *)v3 + 12) = *((_BYTE *)this + 361);
    *((_DWORD *)this + 84) &= ~8u;
    return 1;
  }
  return 0;
}
