/*
 * XREFs of ?get_ShowWebViewBarricade@CFolder@@UEAAJPEAF@Z
 * Callers:
 *     ?get_HaveToShowWebViewBarricade@CFolder@@UEAAJPEAF@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolder::get_ShowWebViewBarricade(CFolder *this, __int16 *a2)
{
  __int64 result; // rax

  if ( *((_DWORD *)this + 6) )
  {
    return 2147942405LL;
  }
  result = 0LL;
  *a2 = 0;
  return result;
}
