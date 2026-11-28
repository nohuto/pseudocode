/*
 * XREFs of ?FilePlaceholder_CreateInstance@FilePlaceholderHelper@Internal@Windows@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1803C2140
 * Callers:
 *     ?_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ @ 0x1803BED90 (-_CommitPlaceholderProperties@CExtrinsicPropertyStore@@AEAAJXZ.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x1803F125C (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_f25c3108c09649227a5264eab6925f2a_@@@Z @ 0x1803F13C4 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_cb56c1e9de8187e392619295b1143abb_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_cb56c1e9de8187e392619295b1143abb_@@@Z @ 0x1803F1534 (--$CreateStreamObject_PlaceholderCapableWithFindData@W4FileAccessMode@Storage@Windows@@V_lambda_.c)
 *     ?BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180432440 (-BindToFilePlaceholderHandler@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBi.c)
 * Callees:
 *     ?Attach@?$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTaskPool@Internal@Windows@@@Z @ 0x1800AC644 (-Attach@-$ComPtr@VCThread@ComTaskPool@Internal@Windows@@@WRL@Microsoft@@QEAAXPEAVCThread@ComTask.c)
 *     ??0CFilePlaceholder@@QEAA@XZ @ 0x1800C5FA8 (--0CFilePlaceholder@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_CreateInstance(
        Windows::Internal::FilePlaceholderHelper *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 v5; // rbx
  CFilePlaceholder *v6; // rax
  CFilePlaceholder *v7; // rax
  unsigned int v8; // esi
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF

  *(_QWORD *)&a2->Data1 = 0LL;
  v5 = 0LL;
  v11 = 0LL;
  v6 = (CFilePlaceholder *)operator new((DirectUI *)0x310, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)SecuritySet = v6;
  if ( v6 )
  {
    v7 = CFilePlaceholder::CFilePlaceholder(v6);
    Microsoft::WRL::ComPtr<Windows::Internal::ComTaskPool::CThread>::Attach(&v11, (__int64)v7);
    *(_QWORD *)SecuritySet = 0LL;
    v5 = v11;
  }
  Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>((void **)SecuritySet);
  if ( v5 )
  {
    v8 = (**(__int64 (__fastcall ***)(__int64, Windows::Internal::FilePlaceholderHelper *, const struct _GUID *))v5)(
           v5,
           this,
           a2);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
