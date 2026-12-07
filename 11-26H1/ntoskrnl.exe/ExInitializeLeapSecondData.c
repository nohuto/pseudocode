/*
 * XREFs of ExInitializeLeapSecondData
 * Callers:
 *     Phase1InitializationDiscard
 * Callees:
 *     ExAllocatePool2
 *     ExpReadLeapSecondData
 *     memset_0
 *     MiRemoveFromSystemSpace
 *     MmMapLockedPagesSpecifyCache
 *     MmMapViewInSessionSpace
 *     MmProbeAndLockPagesEx
 *     MmSizeOfMdl
 *     ObReferenceObjectByHandle
 *     ZwClose
 *     ZwCreateSection
 */

__int64 ExInitializeLeapSecondData()
{
  NTSTATUS v0; // ebx
  PVOID v1; // r15
  PVOID v2; // rcx
  size_t v3; // rsi
  SIZE_T v4; // rax
  struct _MDL *Pool2; // rax
  struct _MDL *v6; // rdi
  __int16 v7; // dx
  __int16 v8; // cx
  PVOID v9; // rdi
  __int64 v10; // r8
  struct _KLOCK_ENTRIES *v11; // r9
  PVOID Object; // [rsp+70h] [rbp+30h] BYREF
  HANDLE SectionHandle; // [rsp+78h] [rbp+38h] BYREF
  ULONG_PTR ViewSize; // [rsp+80h] [rbp+40h] BYREF
  LARGE_INTEGER MaximumSize; // [rsp+88h] [rbp+48h] BYREF

  SectionHandle = 0LL;
  MaximumSize.QuadPart = 4096LL;
  v0 = ZwCreateSection(&SectionHandle, 6u, 0LL, &MaximumSize, 4u, 0x8000000u, 0LL);
  if ( v0 >= 0 )
  {
    Object = 0LL;
    v0 = ObReferenceObjectByHandle(SectionHandle, 6u, MmSectionObjectType, 0, &Object, 0LL);
    if ( v0 >= 0 )
    {
      v1 = Object;
      v2 = Object;
      Object = 0LL;
      ViewSize = 0LL;
      v0 = MmMapViewInSessionSpace(v2, &Object, &ViewSize);
      if ( v0 >= 0 )
      {
        v3 = ViewSize;
        v4 = MmSizeOfMdl(Object, ViewSize);
        Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v4, 'dSpL');
        v6 = Pool2;
        if ( !Pool2 )
        {
LABEL_5:
          v0 = STATUS_NO_MEMORY;
          goto LABEL_9;
        }
        v7 = (__int16)Object;
        v8 = (__int16)Object;
        Pool2->Next = 0LL;
        Pool2->ByteCount = v3;
        Pool2->ByteOffset = v7 & 0xFFF;
        Pool2->Size = 8 * ((v3 + (v8 & 0xFFF) + 4095LL) >> 12) + 48;
        Pool2->MdlFlags = 0;
        Pool2->StartVa = (PVOID)((unsigned __int64)Object & 0xFFFFFFFFFFFFF000uLL);
        v0 = MmProbeAndLockPagesEx(Pool2, (MM_PROBE_AND_LOCK_FLAGS)2LL);
        if ( v0 >= 0 )
        {
          v9 = MmMapLockedPagesSpecifyCache(v6, 0, MmCached, 0LL, 0, 0x40000010u);
          if ( !v9 )
          {
            goto LABEL_5;
          }
          MiRemoveFromSystemSpace((ULONG_PTR)Object);
          v0 = 0;
          ExLeapSecondDataSectionPointer = (__int64)v1;
          ExpLeapSecondDataLock = 0LL;
          memset_0(v9, 0, v3);
          ExpReadLeapSecondData((bool *)v9, 0, v10, v11);
          ExLeapSecondData = v9;
        }
      }
    }
  }
LABEL_9:
  if ( SectionHandle )
  {
    ZwClose(SectionHandle);
  }
  return (unsigned int)v0;
}
