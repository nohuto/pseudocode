/*
 * XREFs of ?SetDefaultColor@CIconicRepresentationLoader@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetColor@CIconicRepresentationLoader@@CAJPEAUIShellItem@@PEAK@Z
 *     ?_GetShellItemFromAppId@CIconicRepresentationLoader@@CAJPEAUHWND__@@PEAPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CIconicRepresentationLoader::SetDefaultColor(CIconicRepresentationLoader *this, HWND a2)
{
  int ShellItemFromAppId; // ebx
  unsigned int v5; // [rsp+40h] [rbp+18h] BYREF
  struct IShellItem *ppv; // [rsp+48h] [rbp+20h] BYREF

  ppv = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  ShellItemFromAppId = CIconicRepresentationLoader::_GetShellItemFromAppId(a2, &ppv);
  if ( ShellItemFromAppId >= 0 )
  {
    v5 = 0;
    ShellItemFromAppId = CIconicRepresentationLoader::_GetColor(ppv, (LONG *)&v5);
    if ( ShellItemFromAppId >= 0 )
    {
      ShellItemFromAppId = DwmpSetImmersiveIconic((__int64)a2, 0LL, v5, 0LL);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)ShellItemFromAppId;
}
