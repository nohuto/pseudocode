/*
 * XREFs of ?Set@VIDMM_POLICY@@QEAAHXZ
 * Callers:
 *     ?ChargeEvictionTransfer@VIDMM_PROCESS@@QEAAXK_K@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall VIDMM_POLICY::Set(VIDMM_POLICY *this)
{
  __int64 result; // rax

  result = 1LL;
  if ( ((*(_DWORD *)this >> 2) & 1) == ((*(_DWORD *)this & 2) == 0) )
  {
    return 0LL;
  }
  *(_DWORD *)this = *(_DWORD *)this & 0xFFFFFFFB | ((*(_DWORD *)this & 2) == 0 ? 4 : 0);
  return result;
}
