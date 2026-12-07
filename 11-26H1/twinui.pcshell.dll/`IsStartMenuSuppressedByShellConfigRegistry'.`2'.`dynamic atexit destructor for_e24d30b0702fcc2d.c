/*
 * XREFs of ??__Fs_isSuppressedByShellConfig@?1??IsStartMenuSuppressedByShellConfigRegistry@@YA_NXZ@YAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_ptr@_NU?$default_delete@_N@wistd@@@wistd@@QEAAXPEA_N@Z
 */

void __fastcall `IsStartMenuSuppressedByShellConfigRegistry'::`2'::`dynamic atexit destructor for 's_isSuppressedByShellConfig''()
{
  wistd::unique_ptr<bool,wistd::default_delete<bool>>::reset(
    (void **)&`IsStartMenuSuppressedByShellConfigRegistry'::`2'::s_isSuppressedByShellConfig,
    0LL);
}
