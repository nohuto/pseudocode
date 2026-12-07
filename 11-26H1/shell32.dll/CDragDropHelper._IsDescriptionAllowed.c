/*
 * XREFs of ?_IsDescriptionAllowed@CDragDropHelper@@AEAAHXZ
 * Callers:
 *     ?_ComputeFinalSize@CDragDropHelper@@AEAAXXZ
 *     ?_DrawCustomImageAndDescription@CDragDropHelper@@AEAAXXZ
 *     ?_DrawDefaultImageAndDescription@CDragDropHelper@@AEAAXXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CDragDropHelper::_IsDescriptionAllowed(CDragDropHelper *this)
{
  _BOOL8 result; // rax

  result = 1LL;
  if ( !*((_DWORD *)this + 46) )
  {
    return (*((_BYTE *)this + 200) & 1) != 0;
  }
  return result;
}
