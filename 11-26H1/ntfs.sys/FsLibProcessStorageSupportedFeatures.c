/*
 * XREFs of FsLibProcessStorageSupportedFeatures
 * Callers:
 *     NtfsBypassIoInit
 * Callees:
 *     FsLibProcessStorageSupportedFeaturesStack
 */

_UNKNOWN **__fastcall FsLibProcessStorageSupportedFeatures(
        _DWORD *a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        _DEVICE_OBJECT *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6,
        _WORD *a7,
        _DWORD *a8)
{
  _UNKNOWN **result; // rax
  __int64 v12; // rdx
  __int64 v13; // rdx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *a1 == -1 )
  {
    *a1 = 1;
    DbgPrintEx(0x9Au, 2u, "FsLibProcessStorageSupportedFeatures: ---- Enumerating Volume Stack ----\n");
    result = (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, v12, a3, a5, a6, a7, 0LL);
    if ( a4 )
    {
      DbgPrintEx(0x9Au, 2u, "FsLibProcessStorageSupportedFeatures: ---- Enumerating Volume Stack again ----\n");
      return (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, v13, a4, a5, a6, a7, a8);
    }
  }
  return result;
}
