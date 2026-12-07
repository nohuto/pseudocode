/*
 * XREFs of ?s_GetSharedComposition@CDesktopWallpaper@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 * Callers:
 *     ?_CommitTranscodeResult@CTranscodedImage@@QEAAJAEBUAsyncTranscodeResult@1@@Z
 *     ?GetSharedComposition@CDesktopBrowser@@UEAAJAEAV?$shared_ptr@VComposition@@@std@@@Z
 *     ?HasAttachedOutputs@CompositionDevice@@QEBA_NXZ
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N1@Z
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI31PEAM@Z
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
