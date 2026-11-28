/*
 * XREFs of ?CreatePlaceholderOnlyStream@FilePlaceholderHelper@Internal@Windows@@YAJPEBGKPEAPEAUIStream@@@Z @ 0x1803F349C
 * Callers:
 *     ?_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z @ 0x1804056D8 (-_OpenCreateStream@CFSFolder@@IEAAJPEBGKPEAPEAUIStream@@H@Z.c)
 *     ?HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@KPEAUIOplockProvider@@1PEAPEAX@Z @ 0x18043B32C (-HandlerCreateInstance@CFileSysItemString@@QEAAJW4HANDLERFLAGS@@AEBU_GUID@@W4EXTCOCREATEFLAGS@@K.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_@@@FilePlaceholderHelper@Internal@Windows@@YAJPEBGW4FILE_PLACEHOLDER_STREAM_HANDLER@@AEBU_WIN32_FIND_DATAW@@KW4TransactionType@@KW4SAFE_SAVE_OPTIONS@@AEBU_GUID@@PEAPEAXAEBV_lambda_f25c3108c09649227a5264eab6925f2a_@@@Z @ 0x1803F13C4 (--$CreateStreamObject_PlaceholderCapableWithFindData@KV_lambda_f25c3108c09649227a5264eab6925f2a_.c)
 */

signed int __fastcall Windows::Internal::FilePlaceholderHelper::CreatePlaceholderOnlyStream(
        const WCHAR *this,
        const unsigned __int16 *a2,
        _QWORD *a3,
        struct IStream **a4)
{
  unsigned int v4; // ebx
  HANDLE FirstFileW; // rbp
  signed int result; // eax
  __int64 v9; // rdx
  __int64 v10; // r9
  int v11; // [rsp+30h] [rbp-2A8h]
  int v12; // [rsp+38h] [rbp-2A0h]
  _QWORD *v13; // [rsp+50h] [rbp-288h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+60h] [rbp-278h] BYREF

  v4 = (unsigned int)a2;
  FirstFileW = FindFirstFileW(this, &FindFileData);
  if ( FirstFileW )
    result = 0;
  else
    result = ResultFromKnownLastError();
  if ( result >= 0 )
  {
    FindClose(FirstFileW);
    v13 = a3;
    return Windows::Internal::FilePlaceholderHelper::CreateStreamObject_PlaceholderCapableWithFindData<unsigned long,_lambda_f25c3108c09649227a5264eab6925f2a_>(
             (__int64)this,
             v9,
             &FindFileData.dwFileAttributes,
             v10,
             HIWORD(v4) & 1,
             v4,
             v11,
             v12,
             a3,
             &v13);
  }
  return result;
}
