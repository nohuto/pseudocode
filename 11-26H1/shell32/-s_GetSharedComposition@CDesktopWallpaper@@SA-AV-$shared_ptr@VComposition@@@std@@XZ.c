/*
 * XREFs of ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ @ 0x180220A20
 * Callers:
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z @ 0x1800EC980 (-Init@CTranscodedImage@@UEAAJPEBG_N1@Z.c)
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z @ 0x18021F970 (-GetSharedComposition@CDesktopBrowser@@UEAAJAEAV-$shared_ptr@VComposition@@@std@@@Z.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z @ 0x18021F9C0 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z.c)
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z @ 0x1802205EC (-_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z.c)
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ @ 0x1802209C4 (-HasAttachedOutputs@CompositionDevice@@QEBA_NXZ.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall CDesktopWallpaper::s_GetSharedComposition(_QWORD *a1)
{
  std::_Ref_count_base *v1; // rdx
  _QWORD *result; // rax

  v1 = qword_1807247E8;
  *a1 = 0LL;
  a1[1] = 0LL;
  if ( v1 )
  {
    _InterlockedIncrement((volatile signed __int32 *)v1 + 2);
    v1 = qword_1807247E8;
  }
  *a1 = CDesktopWallpaper::s_sharedComposition;
  result = a1;
  a1[1] = v1;
  return result;
}
