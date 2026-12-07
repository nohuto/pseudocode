/*
 * XREFs of ?OpenInternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIPEAUResourceObject@2@PEAPEAVCResourceMarshaler@2@@Z
 * Callers:
 *     ?CreateExternalSharedResource@CApplicationChannel@DirectComposition@@QEAAJII@Z
 *     ?OpenExternalSharedWriteResource@CApplicationChannel@DirectComposition@@QEAAJIIPEAX@Z
 * Callees:
 *     ??0CVisualMarshaler@DirectComposition@@QEAA@XZ
 *     ?GeneratedCreateSharedWriteMarshaler@DirectComposition@@YAJIPEBVCSharedSystemResource@1@PEAPEAVCResourceMarshaler@1@@Z
 *     ?InitializeAndRegisterInternalResource@CApplicationChannel@DirectComposition@@IEAAJPEAVCResourceMarshaler@2@@Z
 *     DirectComposition::Memory::AllocateAndClear_0
 */

__int64 __fastcall DirectComposition::CApplicationChannel::OpenInternalSharedWriteResource(
        DirectComposition::CConnection **this,
        DirectComposition *a2,
        char *Object,
        struct DirectComposition::CResourceMarshaler **a4)
{
  char *v5; // rsi
  char *v7; // rbp
  signed int v8; // eax
  struct DirectComposition::CResourceMarshaler *v9; // rdi
  signed int v10; // ebx
  DirectComposition::CVisualMarshaler *v12; // rax
  struct DirectComposition::CResourceMarshaler *v13; // [rsp+20h] [rbp-28h] BYREF

  v13 = 0LL;
  v5 = Object;
  if ( (_DWORD)a2 == 154 )
  {
    LOBYTE(Object) = 1;
    v12 = (DirectComposition::CVisualMarshaler *)DirectComposition::Memory::AllocateAndClear_0(
                                                   0x158uLL,
                                                   1969767236LL,
                                                   (__int64)Object);
    v9 = v12;
    if ( v12 )
    {
      DirectComposition::CVisualMarshaler::CVisualMarshaler(v12);
      *(_QWORD *)v9 = &DirectComposition::CHostVisualMarshaler::`vftable';
      *((_QWORD *)v9 + 42) = v5 + 24;
    }
    else
    {
      v9 = 0LL;
    }
    v10 = v9 == 0LL ? 0xC0000017 : 0;
    v7 = v5 + 24;
  }
  else
  {
    v7 = Object + 24;
    v8 = DirectComposition::GeneratedCreateSharedWriteMarshaler(
           (DirectComposition *)(unsigned int)a2,
           (__int64)(Object + 24),
           (const struct DirectComposition::CSharedSystemResource *)&v13,
           a4);
    v9 = v13;
    v10 = v8;
  }
  if ( v10 < 0 )
  {
    *((_DWORD *)v7 + 9) = 0;
    ObfDereferenceObject(v5);
  }
  else
  {
    v10 = DirectComposition::CApplicationChannel::InitializeAndRegisterInternalResource(this, v9);
    if ( v10 >= 0 )
    {
      *a4 = v9;
    }
  }
  return (unsigned int)v10;
}
