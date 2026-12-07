/*
 * XREFs of ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 * Callers:
 *     ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 *     ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 *     ?UpdateKernelmodeAllocation@UmfdAllocation@@SA_NPEAX0@Z
 *     UmfdDrvFree
 *     UmfdTrueTypeFreeGlyphset
 * Callees:
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Remove@CPointerHashTable@NSInstrumentation@@QEAA_NPEBXPEAPEAX@Z
 */

void __fastcall UmfdAllocation::ReleaseKernelmodeAllocation(char *a1, __int64 a2)
{
  char *v2; // rdi
  __int64 v3; // rsi
  unsigned __int64 *v4; // rbx
  NSInstrumentation::CPointerHashTable *v6; // rcx
  unsigned __int64 v7; // rdx
  void *v8; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 - 28;
  v3 = *(_QWORD *)(W32GetSessionState(a1, a2) + 104);
  v4 = *(unsigned __int64 **)(v3 + 8);
  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v4);
  if ( (*(_DWORD *)v2)-- == 1 )
  {
    v6 = *(NSInstrumentation::CPointerHashTable **)v3;
    if ( *(_QWORD *)v3 )
    {
      v7 = *((_QWORD *)v2 + 2);
      if ( v7 )
      {
        v8 = 0LL;
        NSInstrumentation::CPointerHashTable::Remove(v6, v7, &v8);
      }
    }
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v4);
    EngFreeMem(v2);
  }
  else
  {
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v4);
  }
}
