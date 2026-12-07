/*
 * XREFs of EtwpCovSampImageNotify
 * Callers:
 *     EtwpCovSampEnumerateDriver
 *     EtwpCovSampEnumerateProcess
 * Callees:
 *     EtwpCovSampAcquireSamplerRundown
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampModuleDereference
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessEnsureContext
 *     EtwpCovSampReleaseSamplerRundown
 */

void __fastcall EtwpCovSampImageNotify(const UNICODE_STRING *FullImageName, HANDLE ProcessId, PIMAGE_INFO ImageInfo)
{
  bool v3; // zf
  PVOID *v7; // rbx
  struct _KTHREAD *CurrentThread; // rax
  __int64 Process; // rdi
  __int64 v10; // rbp
  __int64 v11; // [rsp+60h] [rbp+18h] BYREF
  __int64 v12; // [rsp+68h] [rbp+20h] BYREF

  v3 = (ImageInfo->Properties & 0x400) == 0;
  v11 = 0LL;
  v12 = 0LL;
  if ( v3 )
  {
    goto LABEL_11;
  }
  v7 = 0LL;
  if ( (int)EtwpCovSampAcquireSamplerRundown(&v12) >= 0 )
  {
    CurrentThread = KeGetCurrentThread();
    v7 = (PVOID *)(qword_140F03D18 + 16);
    Process = (__int64)CurrentThread->ApcState.Process;
    if ( ProcessId )
    {
      if ( ProcessId == *(HANDLE *)(Process + 464)
        && (int)EtwpCovSampProcessEnsureContext((__int64)CurrentThread->ApcState.Process) >= 0 )
      {
        v10 = *(_QWORD *)(Process + 1904);
        goto LABEL_7;
      }
    }
    else if ( (ImageInfo->Properties & 0x100) != 0 )
    {
      v10 = qword_140F03D18 + 1264;
LABEL_7:
      if ( (int)EtwpCovSampContextGetModule(
                  (__int64)v7,
                  Process,
                  v10,
                  FullImageName,
                  (__int64)&ImageInfo[-1].ImageSectionNumber,
                  &v11) >= 0 )
      {
        EtwpCovSampProcessAddModule(v10, v7, v11, (struct _KLOCK_ENTRIES *)ImageInfo->ImageBase);
      }
    }
  }
  if ( v11 )
  {
    EtwpCovSampModuleDereference((__int64)v7, v11);
  }
LABEL_11:
  EtwpCovSampReleaseSamplerRundown(v12);
}
