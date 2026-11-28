/*
 * XREFs of ??1?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x180026820
 * Callers:
 *     _Microsoft::Diagnostics::CAsimovUploader::CAsimovUploader_::_1_::dtor$11 @ 0x1800E550E (_Microsoft--Diagnostics--CAsimovUploader--CAsimovUploader_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$0 @ 0x1800E6DB5 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$2 @ 0x1800E6DD5 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$2.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180006DA8 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 */

int __fastcall Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::~HandleT<MappedViewTraits>(_QWORD *a1)
{
  void **v1; // rax
  const void *v3; // rcx
  signed int LastError; // eax
  unsigned __int64 v5; // rcx

  v1 = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  *a1 = &Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::`vftable';
  v3 = (const void *)a1[1];
  if ( v3 )
  {
    LODWORD(v1) = UnmapViewOfFile(v3);
    if ( !(_DWORD)v1 )
    {
      LastError = GetLastError();
      v5 = (unsigned __int16)LastError | 0x80070000;
      if ( LastError <= 0 )
        v5 = (unsigned int)LastError;
      Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)v5);
      JUMPOUT(0x18002686ALL);
    }
    a1[1] = 0LL;
  }
  return (int)v1;
}
