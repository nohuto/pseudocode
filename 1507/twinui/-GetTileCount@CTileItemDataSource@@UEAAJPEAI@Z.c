/*
 * XREFs of ?GetTileCount@CTileItemDataSource@@UEAAJPEAI@Z @ 0x1802B1DA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::GetTileCount(CTileItemDataSource *this, unsigned int *a2)
{
  __int64 v2; // rdi

  *a2 = 0;
  v2 = *((_QWORD *)this + 5);
  if ( v2 )
    *a2 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 80LL))(*((_QWORD *)this + 5));
  return 0LL;
}
