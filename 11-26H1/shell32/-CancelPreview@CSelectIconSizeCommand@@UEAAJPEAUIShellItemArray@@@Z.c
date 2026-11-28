/*
 * XREFs of ?CancelPreview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x180479710
 * Callers:
 *     <none>
 * Callees:
 *     ?ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z @ 0x180479930 (-ExitPreview@CIconSizeCommand@@QEAAJW4ICON_SIZE_EXIT_PREVIEW_ACTION@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CSelectIconSizeCommand::CancelPreview(CSelectIconSizeCommand *this, struct IShellItemArray *a2)
{
  unsigned int v3; // edi
  __int64 v4; // rcx

  v3 = -2147467263;
  v4 = *((_QWORD *)this + 10);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v4 + 24LL))(v4, *((_QWORD *)this - 1));
    v3 = CIconSizeCommand::ExitPreview(*((_QWORD *)this + 10), 1LL);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
  }
  return v3;
}
