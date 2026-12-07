/*
 * XREFs of ?Free@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?Free@?$CTypeIsolation@$0HAAA@$0HA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     memset_0
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<28672,112>::Free(__int64 a1, void *a2)
{
  PULONG_PTR v2; // rdi
  ULONG v5; // ebx

  if ( a2 )
  {
    v2 = *(PULONG_PTR *)a1;
    NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(*(PULONG_PTR *)a1);
    v5 = ((unsigned __int16)a2 & 0xFFFu) / 0x70
       + 36 * (((unsigned int)a2 - (*(_DWORD *)(a1 + 8) ^ (unsigned int)*(_QWORD *)(a1 + 16))) >> 12);
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 24) ^ *(_QWORD *)(a1 + 16)), v5);
    memset_0(a2, 0, 0x70uLL);
    *(_DWORD *)(a1 + 32) = v5;
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v2);
  }
}
