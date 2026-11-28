/*
 * XREFs of ?Freeze@CAppLayoutThumbnail@@UEAAJXZ @ 0x180245660
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppLayoutThumbnail::Freeze(CAppLayoutThumbnail *this)
{
  unsigned __int64 i; // rsi

  for ( i = 0LL; i < *((_QWORD *)this + 73); ++i )
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)this + 72) + 8 * i) + 160LL))(*(_QWORD *)(*((_QWORD *)this + 72) + 8 * i));
  return 0LL;
}
