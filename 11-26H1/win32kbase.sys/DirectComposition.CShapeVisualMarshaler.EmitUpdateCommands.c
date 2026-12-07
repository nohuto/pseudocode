/*
 * XREFs of ?EmitUpdateCommands@CShapeVisualMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EmitUpdateCommands@CVisualMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0BBA@$0BAP@$0A@$0JI@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CShapeVisualMarshaler::EmitUpdateCommands(
        DirectComposition::CShapeVisualMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v4; // di
  _QWORD *v5; // rcx
  __int64 v6; // rax
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !DirectComposition::CVisualMarshaler::EmitUpdateCommands(this, a2) )
  {
    return 0;
  }
  v4 = 1;
  if ( (*((_DWORD *)this + 92) & 1) != 0 )
  {
    v8 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v8) )
    {
      return 0;
    }
    v5 = v8;
    *(_DWORD *)v8 = 16;
    v5[1] = 0LL;
    *((_DWORD *)v5 + 1) = 273;
    *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
    v6 = *((_QWORD *)this + 42);
    if ( v6 )
    {
      LODWORD(v6) = *(_DWORD *)(v6 + 32);
    }
    *((_DWORD *)v5 + 3) = v6;
    *((_DWORD *)this + 92) &= ~1u;
  }
  if ( !DirectComposition::CResourceMarshalerArray<272,271,0,152>::Marshal(
          (_QWORD *)this + 43,
          a2,
          *((_DWORD *)this + 8)) )
  {
    return 0;
  }
  return v4;
}
