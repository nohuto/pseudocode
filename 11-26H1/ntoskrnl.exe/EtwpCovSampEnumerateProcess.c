/*
 * XREFs of EtwpCovSampEnumerateProcess
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpCovSampImageNotify
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     FsRtlReleaseFileNameInformation
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MmEnumerateAddressSpaceAndReferenceImages
 */

__int64 __fastcall EtwpCovSampEnumerateProcess(ULONG_PTR BugCheckParameter1)
{
  unsigned __int64 *v3; // rdi
  unsigned __int64 *v4; // rsi
  __int64 v5; // rcx
  unsigned __int64 v6; // r10
  int v7; // r14d
  _BYTE v8[56]; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int64 v9; // [rsp+68h] [rbp-11h]
  UNICODE_STRING FullImageName; // [rsp+70h] [rbp-9h] BYREF
  _OWORD v11[3]; // [rsp+80h] [rbp+7h] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v11, 0, sizeof(v11));
  v9 = 0LL;
  FullImageName = 0LL;
  if ( (PEPROCESS)BugCheckParameter1 == PsInitialSystemProcess )
  {
    return 0LL;
  }
  v7 = 0;
  if ( (_KPROCESS *)BugCheckParameter1 == KeGetCurrentThread()->ApcState.Process )
  {
    goto LABEL_3;
  }
  v3 = 0LL;
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488)) )
  {
    KiStackAttachProcess((_KPROCESS *)BugCheckParameter1, 0, (__int64)v11);
    v7 = 1;
LABEL_3:
    v3 = (unsigned __int64 *)MmEnumerateAddressSpaceAndReferenceImages((PRKPROCESS)BugCheckParameter1, 1);
    if ( v3 )
    {
      *(_QWORD *)&v8[8] = 56LL;
      v4 = v3;
      *(_QWORD *)&v8[16] = 1024LL;
      memset(&v8[24], 0, 32);
      v9 = 0LL;
      if ( *v3 )
      {
        v5 = *(_QWORD *)v8;
        do
        {
          if ( (*v4 & 3) == 0 )
          {
            v6 = *v4 & 0xFFFFFFFFFFFFFFFCuLL;
            *v4 = v6;
            v9 = v6;
            *(_QWORD *)&v8[24] = v4[1] & 0xFFFFFFFFFFFF0000uLL;
            *(_QWORD *)&v8[40] = v4[3];
            if ( FltMgrCallbacks && (int)guard_dispatch_icall_no_overrides(v6, 1024LL, &FullImageName, v8) >= 0 )
            {
              EtwpCovSampImageNotify(&FullImageName, *(HANDLE *)(BugCheckParameter1 + 464), (PIMAGE_INFO)&v8[16]);
            }
            v5 = *(_QWORD *)v8;
          }
          if ( v5 )
          {
            FsRtlReleaseFileNameInformation(v5);
            v5 = 0LL;
            *(_QWORD *)v8 = 0LL;
          }
          v4 += 6;
        }
        while ( *v4 );
      }
    }
  }
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  if ( v7 )
  {
    KiUnstackDetachProcess((__int64)v11, 0);
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(BugCheckParameter1 + 488));
  }
  return 0LL;
}
