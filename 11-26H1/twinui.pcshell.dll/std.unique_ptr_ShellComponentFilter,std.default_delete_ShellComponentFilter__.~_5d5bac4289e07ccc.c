/*
 * XREFs of ??1?$unique_ptr@VShellComponentFilter@@U?$default_delete@VShellComponentFilter@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ?CreateImmersiveShellController@CImmersiveShellBuilder@@UEAAJPEAPEAUIImmersiveShellController@@@Z
 * Callees:
 *     ??R?$default_delete@VShellComponentFilter@@@std@@QEBAXPEAVShellComponentFilter@@@Z
 */

void __fastcall std::unique_ptr<ShellComponentFilter>::~unique_ptr<ShellComponentFilter>(HMODULE **a1)
{
  if ( *a1 )
  {
    std::default_delete<ShellComponentFilter>::operator()((__int64)a1, *a1);
  }
}
