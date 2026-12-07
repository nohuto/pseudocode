/*
 * XREFs of PspCreateSecureThread
 * Callers:
 *     PspInsertThread
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeSecureThread
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmProbeAndLockPagesEx
 *     MmSizeOfMdl
 *     MmUnlockPages
 */

__int64 __fastcall PspCreateSecureThread(__int64 Base, __int64 a2)
{
  _KPROCESS *v4; // rcx
  SIZE_T v5; // rax
  struct _MDL *Pool2; // rax
  struct _MDL *v7; // rbx
  int v8; // edi
  _OWORD v10[3]; // [rsp+30h] [rbp-68h] BYREF

  v4 = *(_KPROCESS **)(Base + 544);
  memset(v10, 0, sizeof(v10));
  KiStackAttachProcess(v4, 0, (__int64)v10);
  v5 = MmSizeOfMdl((PVOID)Base, 0x798uLL);
  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5, 'eSsP');
  v7 = Pool2;
  if ( Pool2 )
  {
    Pool2->Next = 0LL;
    Pool2->ByteCount = 1944;
    Pool2->Size = 8 * (((unsigned __int16)((Base & 0xFFF) + 6039) >> 12) + 6);
    Pool2->MdlFlags = 0;
    Pool2->StartVa = (PVOID)(Base & 0xFFFFFFFFFFFFF000uLL);
    Pool2->ByteOffset = Base & 0xFFF;
    v8 = MmProbeAndLockPagesEx(Pool2, (MM_PROBE_AND_LOCK_FLAGS)4LL);
    if ( v8 >= 0 )
    {
      v8 = KeSecureThread(Base, (__int64)v7, *(_QWORD *)(Base + 1296), *(_QWORD *)(Base + 1376), a2);
      if ( v8 >= 0 )
      {
        goto LABEL_4;
      }
      MmUnlockPages(v7);
    }
    ExFreePoolWithTag(v7, 'eSsP');
  }
  else
  {
    v8 = -1073741670;
  }
LABEL_4:
  KiUnstackDetachProcess((__int64)v10, 0);
  return (unsigned int)v8;
}
