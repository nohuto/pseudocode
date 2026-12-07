/*
 * XREFs of MmInsertSecureImageActivePatch
 * Callers:
 *     PsDispatchIumService
 * Callees:
 *     _tlgKeywordOn
 *     MiAllocateSecureImageActivePatch
 *     MiFindHotPatchRecord
 *     MiInsertSecureImageActivePatch
 *     MiLogInsertSecureImageActivePatch
 *     MmAcquireLoadLock
 *     MmReleaseLoadLock
 *     RtlFreeAnsiString
 *     RtlInitUnicodeString
 */

void __fastcall MmInsertSecureImageActivePatch(unsigned int a1, unsigned int a2, int a3, unsigned int a4, int a5)
{
  int HotPatchRecord; // esi
  UNICODE_STRING *v10; // rax
  UNICODE_STRING *v11; // rdi
  struct _KTHREAD *Lock; // rbx
  __int64 v13; // rcx
  int v14; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-50h] BYREF

  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, 0LL);
  HotPatchRecord = MiFindHotPatchRecord((__int64 *)&xmmword_140E36900, 0, a1, a2, 0x8664u, &v14, &DestinationString);
  if ( HotPatchRecord >= 0 )
  {
    v10 = MiAllocateSecureImageActivePatch(&DestinationString);
    v11 = v10;
    if ( v10 )
    {
      LODWORD(v10[1].Buffer) = a1;
      HIDWORD(v10[1].Buffer) = a2;
      *(_DWORD *)&v10[2].Length = a4;
      *(_DWORD *)(&v10[2].MaximumLength + 1) = a5;
      LODWORD(v10[2].Buffer) = a3;
      Lock = MmAcquireLoadLock();
      MiInsertSecureImageActivePatch(v11);
      MmReleaseLoadLock(Lock);
    }
    else
    {
      HotPatchRecord = -1073741670;
    }
  }
  if ( *(_QWORD *)&qword_140E369A0
    && **(_DWORD **)&qword_140E369A0
    && tlgKeywordOn(*(__int64 *)&qword_140E369A0, 0x400000000020LL) )
  {
    MiLogInsertSecureImageActivePatch(v13, a1, a2, a4, a5, a3, HotPatchRecord);
  }
  RtlFreeAnsiString(&DestinationString);
}
