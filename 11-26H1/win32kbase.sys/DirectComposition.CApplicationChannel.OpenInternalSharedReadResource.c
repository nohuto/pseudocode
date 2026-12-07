/*
 * XREFs of ?OpenInternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIPEBUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?OpenExternalSharedReadResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 * Callees:
 *     ??0?$CSharedResourceMarshaler@VCResourceMarshaler@DirectComposition@@$0A@@DirectComposition@@QEAA@PEBVCSharedSystemResource@1@W4MIL_RESOURCE_TYPE@@@Z
 *     ??0CVisualTargetMarshaler@DirectComposition@@QEAA@PEBVCSharedSystemResource@1@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::OpenInternalSharedReadResource(
        DirectComposition::CConnection **this,
        int a2,
        const struct DirectComposition::ResourceObject *a3,
        struct DirectComposition::CResourceMarshaler **a4)
{
  const struct DirectComposition::ResourceObject *v4; // rdi
  PVOID v8; // rax
  struct DirectComposition::CResourceMarshaler *v9; // rax
  struct DirectComposition::CResourceMarshaler *v10; // rbx
  __int64 result; // rax
  DirectComposition::CVisualTargetMarshaler *v12; // rax

  v4 = a3;
  LOBYTE(a3) = 1;
  if ( a2 != 154 )
  {
    v8 = DirectComposition::Memory::AllocateAndClear_0(0x40uLL, 812860228LL, (__int64)a3);
    if ( !v8 )
    {
LABEL_14:
      ObfDereferenceObject(v4);
      return 3221225495LL;
    }
    v9 = (struct DirectComposition::CResourceMarshaler *)DirectComposition::CSharedResourceMarshaler<DirectComposition::CResourceMarshaler,0>::CSharedResourceMarshaler<DirectComposition::CResourceMarshaler,0>(
                                                           (__int64)v8,
                                                           (__int64)v4 + 24,
                                                           a2);
    goto LABEL_4;
  }
  v12 = (DirectComposition::CVisualTargetMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                       0x48uLL,
                                                       1953907524LL,
                                                       (__int64)a3);
  if ( v12 )
  {
    v9 = (struct DirectComposition::CResourceMarshaler *)DirectComposition::CVisualTargetMarshaler::CVisualTargetMarshaler(
                                                           v12,
                                                           (const struct DirectComposition::ResourceObject *)((char *)v4 + 24));
LABEL_4:
    v10 = v9;
    goto LABEL_5;
  }
  v10 = 0LL;
LABEL_5:
  if ( !v10 )
  {
    if ( a2 == 154 )
    {
      *((_DWORD *)v4 + 14) = 2;
    }
    goto LABEL_14;
  }
  result = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(this, v10);
  if ( (int)result >= 0 )
  {
    *a4 = v10;
  }
  return result;
}
