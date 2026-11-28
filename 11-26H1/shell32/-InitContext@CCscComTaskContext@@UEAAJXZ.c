/*
 * XREFs of ?InitContext@CCscComTaskContext@@UEAAJXZ @ 0x1801EDAC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCscComTaskContext::InitContext(LPVOID *this)
{
  HRESULT Instance; // edx
  __int64 result; // rax

  Instance = CoCreateInstance(&CLSID_OfflineFilesCache, 0LL, 1u, &GUID_855d6203_7914_48b9_8d40_4c56f5acffc5, this + 1);
  if ( Instance == -2147023834 )
  {
    *((_DWORD *)this + 5) = 1;
    result = 0LL;
  }
  else
  {
    result = (unsigned int)Instance;
    if ( Instance >= 0 )
      return result;
  }
  *((_DWORD *)this + 4) = 1;
  return result;
}
