/*
 * XREFs of ?_CheckAndScheduleProfileFlush@CFSTransfer@@AEAAJXZ @ 0x1804153E4
 * Callers:
 *     ?CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z @ 0x1804125A0 (-CreateItem@CFSTransfer@@UEAAJPEBGK_KKAEBU_GUID@@PEAPEAX23@Z.c)
 *     ?_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@AEBU_GUID@@PEAPEAX@Z @ 0x1804198B0 (-_PerformCopyItemPostProcessing@CFSTransfer@@AEAAJKW4COPY_ITEM_FLAGS@@W4SYNC_ROOT_OPERATION_FLAG.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFSTransfer::_CheckAndScheduleProfileFlush(CFSTransfer *this)
{
  unsigned int v1; // edi
  const WCHAR *v3; // rcx

  v1 = 0;
  if ( (*((_BYTE *)this + 216) & 6) != 0 && PathMatchSpecW(*((LPCWSTR *)this + 32), L"*.ini;*.url") )
  {
    CoTaskMemFree(*((LPVOID *)this + 34));
    v3 = (const WCHAR *)*((_QWORD *)this + 32);
    *((_QWORD *)this + 34) = 0LL;
    return (unsigned int)SHStrDupW(v3, (LPWSTR *)this + 34);
  }
  return v1;
}
