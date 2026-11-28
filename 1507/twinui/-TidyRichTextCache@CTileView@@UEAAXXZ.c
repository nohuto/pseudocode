/*
 * XREFs of ?TidyRichTextCache@CTileView@@UEAAXXZ @ 0x18011B250
 * Callers:
 *     ?_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180121CC4 (-_InitializeMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CTileView::TidyRichTextCache(CTileView *this)
{
  __int64 v1; // rsi

  if ( (*((_BYTE *)this + 200) & 0x20) != 0 )
  {
    v1 = *((_QWORD *)this + 124);
    if ( v1 )
    {
      if ( *((_QWORD *)this + 30) )
        (*(void (__fastcall **)(_QWORD, void (__fastcall *)(unsigned int, void *), char *))(*(_QWORD *)v1 + 40LL))(
          *((_QWORD *)this + 124),
          CTileView::_TidyRichTextCacheEntry,
          (char *)this - 8);
    }
  }
}
