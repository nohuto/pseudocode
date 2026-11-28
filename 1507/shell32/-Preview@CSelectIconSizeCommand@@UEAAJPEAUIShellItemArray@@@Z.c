/*
 * XREFs of ?Preview@CSelectIconSizeCommand@@UEAAJPEAUIShellItemArray@@@Z @ 0x1802AC6F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x1802ACB18 (-_GetViewModeAndIconSizeFromSite@@YAJPEAUIUnknown@@PEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z @ 0x1802ACD10 (-_SetViewModeAndIconSizeForSite@@YAJPEAUIUnknown@@W4FOLDERVIEWMODE@@H@Z.c)
 */

__int64 __fastcall CSelectIconSizeCommand::Preview(CSelectIconSizeCommand *this, struct IShellItemArray *a2)
{
  __int64 v2; // rdi
  int ViewModeAndIconSizeFromSite; // ebp
  __int64 v5; // rbx

  v2 = *((_QWORD *)this + 10);
  ViewModeAndIconSizeFromSite = -2147467263;
  if ( v2 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 10), *((_QWORD *)this - 1));
    v5 = *((_QWORD *)this + 10);
    ViewModeAndIconSizeFromSite = 0;
    if ( !*(_BYTE *)(v5 + 80) )
    {
      ViewModeAndIconSizeFromSite = _GetViewModeAndIconSizeFromSite(
                                      *(struct IUnknown **)(v5 + 8),
                                      (enum FOLDERVIEWMODE *)(v5 + 84),
                                      (int *)(v5 + 88));
      *(_BYTE *)(v5 + 80) = ViewModeAndIconSizeFromSite >= 0;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 10) + 24LL))(*((_QWORD *)this + 10), 0LL);
    if ( ViewModeAndIconSizeFromSite >= 0 )
      return (unsigned int)_SetViewModeAndIconSizeForSite(
                             *((struct IUnknown **)this - 1),
                             (enum FOLDERVIEWMODE)*((_DWORD *)this + 16),
                             *((_DWORD *)this + 17));
  }
  return (unsigned int)ViewModeAndIconSizeFromSite;
}
