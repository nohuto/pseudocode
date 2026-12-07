/*
 * XREFs of UnmapFromVideoMemory
 * Callers:
 *     ?UnmapFromVideoMemory@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEAUVIDMM_ALLOC@@PEA_N@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall UnmapFromVideoMemory(__int64 a1, __int64 ***a2, _BYTE *a3)
{
  __int64 result; // rax
  __int64 v4; // rcx

  result = ***a2;
  v4 = *(_QWORD *)(result + 176);
  if ( v4 )
  {
    if ( *(_DWORD *)(v4 + 36) != -1 )
    {
      *a3 = 1;
    }
  }
  return result;
}
