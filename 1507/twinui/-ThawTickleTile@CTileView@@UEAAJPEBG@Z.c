/*
 * XREFs of ?ThawTickleTile@CTileView@@UEAAJPEBG@Z @ 0x1802D2590
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::ThawTickleTile(CTileView *this, const unsigned __int16 *a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *((_QWORD *)this + 19);
  result = 2147500037LL;
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(*(_QWORD *)v2 + 312LL))(
             *((_QWORD *)this + 19),
             a2);
  return result;
}
