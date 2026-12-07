/*
 * XREFs of PiDevCfgResetDeviceKeyCallback
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     PiDevCfgCopyDeviceKeys
 *     PiDevCfgCopyDeviceProperties
 */

__int64 __fastcall PiDevCfgResetDeviceKeyCallback(__int64 a1, __int64 a2, __int64 a3, __int64 a4, void *a5, void *a6)
{
  if ( *(_DWORD *)(a3 + 16) != 16 || wcsicmp(*(const wchar_t **)a3, L"Properties") )
  {
    return PiDevCfgCopyDeviceKeys(a5, a6, 1, 0LL);
  }
  else
  {
    return PiDevCfgCopyDeviceProperties(a5, a6, *(_QWORD *)(a2 + 8), 1u, 1, 0LL);
  }
}
