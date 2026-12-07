/*
 * XREFs of ?Invoke@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z
 *     ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSelectIconSizeCommand::Invoke(
        CSelectIconSizeCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, struct IBindCtx *))(*(_QWORD *)v4 + 24LL))(v4, *((_QWORD *)this - 1), a3);
    CIconSizeCommand::ExitPreview(*((_QWORD *)this + 10), 0);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
  }
  return _SetViewModeAndIconSizeForSite(*((struct IUnknown **)this - 1), *((_DWORD *)this + 16), *((_DWORD *)this + 17));
}
