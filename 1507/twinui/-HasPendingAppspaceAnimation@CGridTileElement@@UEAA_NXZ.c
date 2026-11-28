/*
 * XREFs of ?HasPendingAppspaceAnimation@CGridTileElement@@UEAA_NXZ @ 0x180346650
 * Callers:
 *     ?HasPendingAnimation@CGridTileElement@@UEAA_NXZ @ 0x180346620 (-HasPendingAnimation@CGridTileElement@@UEAA_NXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CGridTileElement::HasPendingAppspaceAnimation(CGridTileElement *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( (*((_QWORD *)this + 29) || *((_BYTE *)this + 289) || *((_QWORD *)this + 31)) && !*((_DWORD *)this + 82) )
    return 1LL;
  return result;
}
