/*
 * XREFs of ?EmitInputSink@CInteractionMarshaler@DirectComposition@@IEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CInteractionMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?OpenDwmHandle@CompositionInputObject@@QEBAJPEAPEAX@Z
 */

char __fastcall DirectComposition::CInteractionMarshaler::EmitInputSink(
        DirectComposition::CInteractionMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  CompositionInputObject *v6; // rcx
  char *v7; // rcx
  HANDLE v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  if ( (*((_DWORD *)this + 4) & 0x40) == 0 )
  {
    return 1;
  }
  v9 = 0LL;
  if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x14uLL, &v9) )
  {
    v6 = (CompositionInputObject *)*((_QWORD *)this + 33);
    v8 = 0LL;
    if ( !v6 || (int)CompositionInputObject::OpenDwmHandle(v6, &v8, v4, v5) < 0 )
    {
      v8 = 0LL;
    }
    v7 = (char *)v9;
    *(_DWORD *)v9 = 20;
    *(_OWORD *)(v7 + 4) = 0LL;
    *((_DWORD *)v7 + 1) = 112;
    *((_DWORD *)v7 + 2) = *((_DWORD *)this + 8);
    *(_QWORD *)(v7 + 12) = v8;
    *((_DWORD *)this + 4) &= ~0x40u;
    return 1;
  }
  return 0;
}
