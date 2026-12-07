/*
 * XREFs of ?ObtainKernelmodeAllocation@UmfdAllocation@@SAPEAXW4FontDriverType@@_KPEAXIPEA_NP6A_N22I@Z@Z
 * Callers:
 *     ?CaptureGlyphSet@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureKerningPairs@QueryFontTreeRequest@@AEAAXXZ
 *     ?CaptureUsermodeParameters@QueryFontRequest@@UEAAXPEAX@Z
 * Callees:
 *     ?_FindAndReferenceExistingKernelmodeAllocation@UmfdAllocation@@CAPEAV1@PEAX@Z
 *     ?_ValidateAllocationPair@UmfdAllocation@@CA_NW4FontDriverType@@_KPEAV1@PEAXIP6A_N33I@Z@Z
 *     ?AcquireExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?AcquireShared@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?Insert@CPointerHashTable@NSInstrumentation@@QEAA_NPEBX0@Z
 *     ?ReleaseExclusive@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?ReleaseKernelmodeAllocation@UmfdAllocation@@SAXPEAX@Z
 *     ?ReleaseShared@CPlatformReaderWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?TryCopyMemoryFromProbedPointer@@YA_NPEAX0I@Z
 *     ?TryProbeForRead@@YA_NPEAXII@Z
 *     unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___::_unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___
 */

char *__fastcall UmfdAllocation::ObtainKernelmodeAllocation(
        __int64 a1,
        __int64 a2,
        void *a3,
        unsigned int a4,
        _BYTE *a5,
        unsigned __int8 (__fastcall *a6)(void *, __int64, _QWORD))
{
  int v9; // r13d
  unsigned __int64 *v10; // rbx
  __int64 v11; // rdx
  struct UmfdAllocation *v12; // rdi
  _DWORD *v13; // rax
  void *v14; // rdi
  const void *v15; // r15
  unsigned __int64 *v16; // rbx
  __int64 v17; // rdx
  struct UmfdAllocation *v18; // rax
  __int64 v20; // rdx
  char *v21; // rdi
  __int64 v22; // rdx
  __int64 v23; // [rsp+30h] [rbp-48h]
  void *v24; // [rsp+38h] [rbp-40h] BYREF

  v9 = a1;
  v23 = *(_QWORD *)(W32GetSessionState(a1, a2) + 104);
  v10 = *(unsigned __int64 **)(v23 + 8);
  NSInstrumentation::CPlatformReaderWriterLock::AcquireShared(v10);
  v12 = UmfdAllocation::_FindAndReferenceExistingKernelmodeAllocation((unsigned __int64)a3, v11);
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseShared((NSInstrumentation::CPlatformReaderWriterLock *)v10);
  if ( a5 )
  {
    *a5 = 0;
  }
  if ( v12 )
  {
    if ( UmfdAllocation::_ValidateAllocationPair(v9, a2, (__int64)v12, a3, a4, a6) )
    {
      return (char *)v12 + 28;
    }
    UmfdAllocation::ReleaseKernelmodeAllocation((char *)v12 + 28, v20);
    return 0LL;
  }
  if ( !TryProbeForRead(a3, a4) || a4 + 28 < a4 )
  {
    return 0LL;
  }
  v13 = EngAllocMem(0, a4 + 28, 0x61646647u);
  v24 = v13;
  v14 = v13;
  if ( !v13 )
  {
    goto LABEL_21;
  }
  v13[1] = v9;
  v15 = v13 + 7;
  *((_QWORD *)v13 + 1) = a2;
  v13[6] = a4;
  *v13 = 1;
  *((_QWORD *)v13 + 2) = a3;
  if ( !TryCopyMemoryFromProbedPointer((__int64)(v13 + 7), (__int64)a3, a4) )
  {
    goto LABEL_21;
  }
  v16 = *(unsigned __int64 **)(v23 + 8);
  NSInstrumentation::CPlatformReaderWriterLock::AcquireExclusive(v16);
  v18 = UmfdAllocation::_FindAndReferenceExistingKernelmodeAllocation((unsigned __int64)a3, v17);
  if ( v18 )
  {
    v21 = (char *)v18 + 28;
    if ( UmfdAllocation::_ValidateAllocationPair(v9, a2, (__int64)v18, a3, a4, a6) )
    {
      NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v16);
LABEL_22:
      unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___::_unique_ptr_UmfdAllocation__lambda_e063d8fab83c87fda3b4c41002095086___(&v24);
      return v21;
    }
    UmfdAllocation::ReleaseKernelmodeAllocation(v21, v22);
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v16);
LABEL_21:
    v21 = 0LL;
    goto LABEL_22;
  }
  if ( !NSInstrumentation::CPointerHashTable::Insert(
          *(NSInstrumentation::CPointerHashTable **)v23,
          (unsigned __int64 *)a3,
          v15) )
  {
    NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v16);
    EngFreeMem(v14);
    return 0LL;
  }
  NSInstrumentation::CPlatformReaderWriterLock::ReleaseExclusive((NSInstrumentation::CPlatformReaderWriterLock *)v16);
  if ( a5 )
  {
    *a5 = 1;
  }
  return (char *)v15;
}
