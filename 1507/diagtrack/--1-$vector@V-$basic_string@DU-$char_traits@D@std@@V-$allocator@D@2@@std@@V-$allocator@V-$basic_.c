/*
 * XREFs of ??1?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAA@XZ @ 0x18007369C
 * Callers:
 *     _Microsoft::Diagnostics::CRingBuffer::CRingBuffer_::_1_::dtor$9 @ 0x1800E6DE5 (_Microsoft--Diagnostics--CRingBuffer--CRingBuffer_--_1_--dtor$9.c)
 * Callees:
 *     <none>
 */

void __fastcall std::vector<std::string>::~vector<std::string>(__int64 a1)
{
  void **v1; // rbx
  void **v3; // rsi

  v1 = *(void ***)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(void ***)(a1 + 8);
    while ( v1 != v3 )
    {
      if ( (unsigned __int64)v1[3] >= 0x10 )
        operator delete(*v1);
      v1[2] = 0LL;
      v1[3] = (void *)15;
      *(_BYTE *)v1 = 0;
      v1 += 4;
    }
    operator delete(*(void **)a1);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
