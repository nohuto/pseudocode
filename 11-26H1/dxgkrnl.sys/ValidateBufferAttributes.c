/*
 * XREFs of ?ValidateBufferAttributes@@YAJAEBUCSM_BUFFER_ATTRIBUTES@@@Z
 * Callers:
 *     ?Create@CCompositionBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SINGLE_BUFFER_INFO@@PEAPEAV1@@Z
 *     ?Create@CFlipExBuffer@@SAJAEBUCSM_BUFFER_ATTRIBUTES@@AEBUCSM_SWAPCHAIN_BUFFER_INFO_@@_NPEAPEAV1@@Z
 * Callees:
 *     ?ValidateSizePreference@@YAJW4SizePreference@@@Z
 */

__int64 __fastcall ValidateBufferAttributes(const struct CSM_BUFFER_ATTRIBUTES *a1)
{
  __int64 result; // rax
  int v3; // ecx

  if ( (*(_DWORD *)a1 & 0xFFFFFFFC) != 0 || *(_DWORD *)a1 == 2 )
  {
    return 3221225485LL;
  }
  result = ValidateSizePreference(*((_DWORD *)a1 + 4));
  if ( (int)result >= 0 && (*((_DWORD *)a1 + 34) & 0x10) != 0 )
  {
    v3 = *((_DWORD *)a1 + 17);
    if ( (unsigned int)(v3 - 1) <= 2 )
    {
      return 0LL;
    }
    result = 3221225485LL;
    if ( v3 == 4 )
    {
      return 0LL;
    }
  }
  return result;
}
