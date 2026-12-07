/*
 * XREFs of ?SetItems@CThumbnailControlHost@@QEAAJPEAUIShellItemArray@@W4ITSIF@@@Z
 * Callers:
 *     ?_SetAndFetch@CPreviewThumbnailInner@@AEAAJPEAUIShellItemArray@@HHH@Z
 * Callees:
 *     ?_EnsureItemThumbnail@CThumbnailControlHost@@IEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CThumbnailControlHost::SetItems(CThumbnailControlHost *a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 result; // rax

  v3 = a3;
  result = CThumbnailControlHost::_EnsureItemThumbnail(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD))(**((_QWORD **)a1 + 25) + 32LL))(
             *((_QWORD **)a1 + 25),
             a2,
             v3);
  }
  return result;
}
