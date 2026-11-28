/*
 * XREFs of ?Init@CACWordBreaker@@QEAAJXZ @ 0x1804CC784
 * Callers:
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1801AF98C (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x180195D1C (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z @ 0x180196554 (-GetCachedWordBreakerFromLCID@@YAJKW4WORDBREAKERFLAGS@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CACWordBreaker::Init(CACWordBreaker *this)
{
  unsigned int v2; // ebx
  unsigned __int16 KeyboardLayout; // ax
  __int64 v4; // r8
  __int64 v5; // r9

  v2 = -2147024882;
  if ( CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 3, 5) )
  {
    KeyboardLayout = (unsigned __int16)GetKeyboardLayout(0);
    return (unsigned int)GetCachedWordBreakerFromLCID(
                           (const struct _GUID *)KeyboardLayout,
                           4u,
                           v4,
                           v5,
                           (_QWORD *)this + 2);
  }
  return v2;
}
