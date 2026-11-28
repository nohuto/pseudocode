/*
 * XREFs of ??$CreateStreamObject_PlaceholderCapableWithCurrentStates@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGPEAUIFilePlaceholder@@W4FILE_PLACEHOLDER_STREAM_HANDLER@@W4PLACEHOLDER_STATES@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x1803F1154
 * Callers:
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_@@@Z @ 0x1803F125C (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_eb7fb9789d465ef231fb75df7b8c72bc_.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithCurrentStates<unsigned long,_lambda_eb7fb9789d465ef231fb75df7b8c72bc_>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        int a9,
        _QWORD *a10,
        __int64 a11)
{
  int v12; // r9d

  *a10 = 0LL;
  if ( (a4 & 3) == 3 )
    return SHManagedCreateStreamOnFile(a1, (unsigned int)a5, 128LL, 0LL, 0LL, *(_DWORD *)(a11 + 8), *(_QWORD *)a11);
  v12 = a7;
  if ( (_DWORD)a6 == 1 )
    v12 = a7 | 0x10000;
  return Windows::Internal::FilePlaceholderHelper::FilePlaceholder_OpenPrimaryStreamSync(
           a2,
           0LL,
           0,
           v12,
           0LL,
           (__int128 *)&GUID_0000000c_0000_0000_c000_000000000046,
           a10,
           0LL);
}
