/*
 * XREFs of ?EmitUpdateCommands@CSceneNodeMarshaler@DirectComposition@@UEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CII@$0CIJ@$0A@$0HL@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 *     ?Marshal@?$CResourceMarshalerArray@$0CIK@$0CIL@$0A@$0HE@@DirectComposition@@QEAA_NPEAPEAVCBatch@2@I@Z
 */

bool __fastcall DirectComposition::CSceneNodeMarshaler::EmitUpdateCommands(
        DirectComposition::CSceneNodeMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  int v4; // ebx
  _QWORD *v5; // rcx
  __int64 v6; // rax
  void *v8; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( DirectComposition::CResourceMarshalerArray<648,649,0,123>::Marshal((_QWORD *)this + 7, a2, *((_DWORD *)this + 8))
    && DirectComposition::CResourceMarshalerArray<650,651,0,116>::Marshal(
         (_QWORD *)this + 10,
         a2,
         *((_DWORD *)this + 8)) )
  {
    if ( (*((_DWORD *)this + 4) & 0x40) == 0 )
    {
LABEL_8:
      LOBYTE(v4) = 1;
      return v4;
    }
    v8 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v8) )
    {
      v5 = v8;
      *(_DWORD *)v8 = 16;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 1) = 652;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      v6 = *((_QWORD *)this + 13);
      if ( v6 )
      {
        v4 = *(_DWORD *)(v6 + 32);
      }
      *((_DWORD *)v5 + 3) = v4;
      *((_DWORD *)this + 4) &= ~0x40u;
      goto LABEL_8;
    }
  }
  return v4;
}
