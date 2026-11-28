/*
 * XREFs of ??1?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18005FB8C
 * Callers:
 *     _Microsoft::Diagnostics::CRingBufferEventStore::AddData_::_1_::dtor$1 @ 0x1800E5342 (_Microsoft--Diagnostics--CRingBufferEventStore--AddData_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$1 @ 0x1800E5390 (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CRingBufferEventStore::FlushPreCompressBuffers_::_1_::dtor$2 @ 0x1800E539C (_Microsoft--Diagnostics--CRingBufferEventStore--FlushPreCompressBuffers_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CRingBuffer::Write_::_1_::dtor$2 @ 0x1800E6F0B (_Microsoft--Diagnostics--CRingBuffer--Write_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

void __fastcall std::unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>::~unique_ptr<Microsoft::Diagnostics::CAsimovConstantEventBuffer>(
        __int64 *a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *(void **)(v1 + 40);
    if ( v2 )
    {
      operator delete(v2);
      *(_QWORD *)(v1 + 40) = 0LL;
      *(_QWORD *)(v1 + 48) = 0LL;
      *(_QWORD *)(v1 + 56) = 0LL;
    }
    if ( *(_QWORD *)(v1 + 32) >= 0x10uLL )
      operator delete(*(void **)(v1 + 8));
    *(_QWORD *)(v1 + 24) = 0LL;
    *(_QWORD *)(v1 + 32) = 15LL;
    *(_BYTE *)(v1 + 8) = 0;
    operator delete((void *)v1);
  }
}
