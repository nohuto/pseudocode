/*
 * XREFs of ?EmitSetBindingBroken@CBaseExpressionMarshaler@DirectComposition@@AEAA_NPEAPEAVCBatch@2@@Z
 * Callers:
 *     ?EmitUpdateCommands@CBaseExpressionMarshaler@DirectComposition@@MEAA_NPEAPEAVCBatch@2@@Z
 * Callees:
 *     ?EnsureBatchBuffer@CBatch@DirectComposition@@SA_NPEAPEAV12@_KPEAPEAX@Z
 */

char __fastcall DirectComposition::CBaseExpressionMarshaler::EmitSetBindingBroken(
        DirectComposition::CBaseExpressionMarshaler *this,
        struct DirectComposition::CBatch ***a2)
{
  char v3; // di
  _QWORD *v5; // rcx
  void *v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = 1;
  if ( (*((_DWORD *)this + 4) & 0x200) == 0 && (*((_BYTE *)this + 128) & 4) != 0 )
  {
    v6 = 0LL;
    if ( DirectComposition::CBatch::EnsureBatchBuffer(a2, 0x10uLL, &v6) )
    {
      v5 = v6;
      *(_DWORD *)v6 = 16;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 1) = 15;
      *((_DWORD *)v5 + 2) = *((_DWORD *)this + 8);
      *((_BYTE *)v5 + 12) = (*((_BYTE *)this + 128) & 8) != 0;
      *((_DWORD *)this + 4) |= 0x200u;
    }
    else
    {
      return 0;
    }
  }
  return v3;
}
