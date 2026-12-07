/*
 * XREFs of ?EmitUpdateCommands@CLightMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CAmbientLightMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 *     ?EmitUpdateCommands@CPositionedLightMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CCO@$0CCP@$0A@$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CDA@$0CDB@$0A@$0JK@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

char __fastcall DirectComposition::CLightMarshaler::EmitUpdateCommands(
        DirectComposition::CLightMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v2; // bl
  _DWORD *v5; // rcx
  _DWORD *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)this + 4) & 0x40) != 0 )
  {
    v7 = 0LL;
    if ( !DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, (void **)&v7) )
    {
      return v2;
    }
    v5 = v7;
    *v7 = 16;
    *((_QWORD *)v5 + 1) = 0LL;
    v5[1] = 557;
    v5[2] = *((_DWORD *)this + 8);
    *((_BYTE *)v5 + 12) = *((_BYTE *)this + 56);
    *((_DWORD *)this + 4) &= ~0x40u;
  }
  if ( DirectComposition::CResourceMarshalerArray<558,559,0,154>::Marshal((_QWORD *)this + 8, a2, *((_DWORD *)this + 8))
    && DirectComposition::CResourceMarshalerArray<560,561,0,154>::Marshal(
         (_QWORD *)this + 11,
         a2,
         *((_DWORD *)this + 8)) )
  {
    return 1;
  }
  return v2;
}
