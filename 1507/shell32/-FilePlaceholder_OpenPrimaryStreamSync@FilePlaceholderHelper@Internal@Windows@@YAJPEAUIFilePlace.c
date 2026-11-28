/*
 * XREFs of ?FilePlaceholder_OpenPrimaryStreamSync@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@KPEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAXPEAUIQosRecorder@@@Z @ 0x1803C2210
 * Callers:
 *     sub_1803C1498 @ 0x1803C1498 (sub_1803C1498.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x1803F1154 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_eb7fb9789d465ef231fb75df7b8c.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_lambda_cb56c1e9de8187e392619295b1143abb_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@W4FileAccessMode@Storage@2@W4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_cb56c1e9de8187e392619295b1143abb_@@@Z @ 0x1803F11D8 (--$CreateStreamObject_PlaceholderCapableWithCurrentStates@W4FileAccessMode@Storage@Windows@@V_la.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_f25c3108c09649227a5264eab6925f2a_@@@Z @ 0x1803F13C4 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_.c)
 *     ?CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlaceholder@@PEAUIFilePlaceholderCallback@@KW4FILL_PRIMARY_STREAM_CREATESTREAM_TYPE@123@W4SYNC_ROOT_OPERATION_FLAGS@123@@Z @ 0x180432880 (-CopyFilePlaceholderToNewFile@FilePlaceholderHelper@Internal@Windows@@YAJPEBG0PEAUIFilePlacehold.c)
 *     ?FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@PEAUIBindCtx@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4FILE_PLACEHOLDER_OPEN_OPTION@@PEAUIFilePlaceholderCallback@@AEBU_GUID@@PEAPEAX@Z @ 0x1804330FC (-FilePlaceholder_BindToPrimaryStream@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIShellItem@@.c)
 * Callees:
 *     ??$FilePlaceholderSyncActionForObject@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEAUIFilePlaceholderCallback@@KAEBU_GUID@@PEAPEAXAEBV_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@Z @ 0x1803C0B5C (--$FilePlaceholderSyncActionForObject@V_lambda_4ea21b0b952564b9e660a9dca8fba97d_@@@FilePlacehold.c)
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
        __int64 a1,
        __int64 a2,
        int a3,
        int a4,
        __int64 a5,
        __int128 *a6,
        _QWORD *a7,
        __int64 a8)
{
  __int128 v8; // xmm0
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  int v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+3Ch] [rbp-3Ch]
  int v13; // [rsp+40h] [rbp-38h]
  __int128 v14; // [rsp+44h] [rbp-34h]
  _QWORD *v15; // [rsp+58h] [rbp-20h]
  __int64 v16; // [rsp+60h] [rbp-18h]

  v10 = a1;
  v8 = *a6;
  v12 = a3;
  v13 = a4;
  v14 = v8;
  v11 = a2;
  v15 = a7;
  v16 = a8;
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholderSyncActionForObject<_lambda_4ea21b0b952564b9e660a9dca8fba97d_>(
           a5,
           a2,
           (__int64)a6,
           a7,
           (__int64)&v10);
}
