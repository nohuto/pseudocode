/*
 * XREFs of ?ValidationThreadPoolCallback@AppIntegrityExtensions@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800B8310
 * Callers:
 *     <none>
 * Callees:
 *     WaitForSingleObjectEx @ 0x1800212B0 (WaitForSingleObjectEx.c)
 *     GetLastError @ 0x180024130 (GetLastError.c)
 *     ?LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z @ 0x18002B770 (-LogInformation@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG@Z.c)
 *     ?LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x18002B80C (-LogInformationWithErrorCode@AppIntegrityEtw@ReservedForLocalUse@@CAXPEBU_EVENT_DESCRIPTOR@@PEBG.c)
 *     sub_18002C168 @ 0x18002C168 (sub_18002C168.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPEAXPEAPEAU_SINGLE_LIST_ENTRY@@PEAI@Z @ 0x18003F624 (-GenerateListOfPackagesToValidate@AppIntegrityExtensions@@CAJPEAU_APPX_PROCESS_CONTEXT@@_NPEBGPE.c)
 *     ?ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18006A92C (-ReleaseAppXContext@CreateProcessExtensions@@SAXPEAU_APPX_PROCESS_CONTEXT@@@Z.c)
 *     TerminateProcess @ 0x18006CD00 (TerminateProcess.c)
 *     ?SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z @ 0x1800B823C (-SqmAppxIntegrityEvaluation@ReservedForLocalUse@@YAXPEBGJ@Z.c)
 *     sub_1800B82F4 @ 0x1800B82F4 (sub_1800B82F4.c)
 */

void __fastcall AppIntegrityExtensions::ValidationThreadPoolCallback(
        PTP_CALLBACK_INSTANCE a1,
        unsigned int *a2,
        PTP_WORK a3)
{
  _QWORD *v3; // rax
  struct _SINGLE_LIST_ENTRY *v5; // r15
  unsigned int v6; // r13d
  char v7; // r14
  const unsigned __int16 **v8; // r12
  bool v9; // of
  __int64 v10; // rax
  int v11; // eax
  _QWORD *v12; // rbx
  signed int v13; // edi
  unsigned int v14; // edi
  __int64 v15; // rcx
  int v16; // eax
  char v17; // r15
  int v18; // eax
  void *v19; // rcx
  _QWORD *v20; // rcx
  void *v21; // rcx
  signed int LastError; // eax
  __int64 v23; // rdx
  void *v24; // rcx
  const unsigned __int16 **Next; // r14
  struct _SINGLE_LIST_ENTRY *v26; // [rsp+38h] [rbp-18h] BYREF
  PVOID P; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v29; // [rsp+A8h] [rbp+58h] BYREF

  v3 = (_QWORD *)*((_QWORD *)a2 + 4);
  v26 = 0LL;
  v5 = 0LL;
  v29 = 0;
  v6 = 0;
  v7 = 1;
  if ( *v3 )
    v8 = (const unsigned __int16 **)(*v3 - 8LL);
  else
    v8 = 0LL;
  v10 = 8LL * a2[10];
  v9 = (a2[10] * (unsigned __int128)8uLL) >> 64 != 0;
  P = 0LL;
  if ( v9 )
    v10 = -1LL;
  v11 = Common::GlobalHeap::Alloc((ReservedForLocalUse *)v10, &P);
  v12 = P;
  v13 = v11;
  if ( v11 < 0 )
  {
    if ( P )
    {
      Common::GlobalHeap::Free(P);
      v12 = 0LL;
    }
    goto LABEL_21;
  }
  if ( v8 )
  {
    v14 = 0;
    while ( v14 < a2[10] )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageValidationRequired, *v8);
      v15 = v14++;
      v12[v15] = *v8;
      v8 = (const unsigned __int16 **)sub_1800B82F4((__int64)v8);
      if ( !v8 )
        goto LABEL_13;
    }
    v13 = -2147483637;
    goto LABEL_29;
  }
LABEL_13:
  v16 = AppxValidatePackages(v12, a2[10], 0LL, 1800000LL);
  v13 = v16;
  if ( v16 == -2147024638 )
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityCheckTimedOut,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL));
  }
  else
  {
    if ( v16 == -2147009284 )
    {
      v17 = 1;
      goto LABEL_16;
    }
    if ( v16 < 0 )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeServerPackageValidationFailed,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
        v16);
      goto LABEL_29;
    }
  }
  v17 = 0;
LABEL_16:
  v18 = AppIntegrityExtensions::GenerateListOfPackagesToValidate(
          *((struct _APPX_PROCESS_CONTEXT **)a2 + 2),
          0,
          *((unsigned __int16 **)a2 + 1),
          *((void **)a2 + 3),
          &v26,
          &v29);
  v6 = v29;
  v13 = v18;
  if ( v18 >= 0 )
  {
    if ( !v29 && !v17 )
      v7 = 0;
    v5 = v26;
LABEL_21:
    if ( v13 >= 0 )
      goto LABEL_30;
    goto LABEL_29;
  }
  v5 = v26;
LABEL_29:
  ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
    &AppModelRuntimeAppIntegrityInfrastructureFailure,
    *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
    v13);
LABEL_30:
  v19 = (void *)*((_QWORD *)a2 + 3);
  if ( v19 )
    RtlFreeSid(v19);
  v20 = (_QWORD *)*((_QWORD *)a2 + 4);
  if ( v20 )
  {
    sub_18002C168(v20);
    Common::GlobalHeap::Free(*((PVOID *)a2 + 4));
  }
  v21 = (void *)*((_QWORD *)a2 + 1);
  if ( v21 )
    Common::GlobalHeap::Free(v21);
  if ( v7 )
  {
    if ( WaitForSingleObjectEx(*(HANDLE *)(*((_QWORD *)a2 + 2) + 40LL), 0xFFFFFFFF, 0) )
    {
      if ( v13 >= 0 )
      {
        LastError = GetLastError();
        v13 = LastError;
        if ( LastError > 0 )
          v13 = (unsigned __int16)LastError | 0x80070000;
      }
    }
    v23 = *((_QWORD *)a2 + 2);
    v24 = *(void **)(v23 + 48);
    if ( v24 )
    {
      TerminateProcess(v24, 0x3CFCu);
      ReservedForLocalUse::AppIntegrityEtw::LogInformationWithErrorCode(
        &AppModelRuntimeAppIntegrityAppTerminated,
        *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL),
        v13);
    }
    else
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(
        &AppModelRuntimeAppIntegrityProcessTerminationFailed,
        *(const unsigned __int16 **)(v23 + 32));
    }
    if ( v13 < 0 )
    {
      if ( v13 == -2147467259 )
        v13 = -2147467260;
    }
    else
    {
      v13 = -2147467259;
    }
  }
  else
  {
    ReservedForLocalUse::AppIntegrityEtw::LogInformation(
      &AppModelRuntimeAppIntegrityValidationSuccessful,
      *(const unsigned __int16 **)(*((_QWORD *)a2 + 2) + 32LL));
  }
  if ( v6 )
  {
    Next = (const unsigned __int16 **)v5->Next;
    if ( v5->Next )
      --Next;
    for ( ; Next; Next = (const unsigned __int16 **)sub_1800B82F4((__int64)Next) )
    {
      ReservedForLocalUse::AppIntegrityEtw::LogInformation(&AppModelRuntimeAppIntegrityPackageModified, *Next);
      ReservedForLocalUse::SqmAppxIntegrityEvaluation(*Next, (const unsigned __int16 *)(unsigned int)v13);
    }
  }
  if ( v5 )
  {
    sub_18002C168(v5);
    Common::GlobalHeap::Free(v5);
  }
  CreateProcessExtensions::ReleaseAppXContext(*((PVOID *)a2 + 2));
  Common::GlobalHeap::Free(a2);
  TpReleaseWork(a3);
  Common::GlobalHeap::Free(v12);
}
