/*
 * XREFs of ?_AddFolderLinksToCommands@CLauncherTipContextMenu@@AEAAJPEAUIShellItem2@@@Z @ 0x180373400
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ @ 0x1803740A4 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z @ 0x180371DB8 (--0CShallowContainerIterator@@QEAA@PEAUIShellItem@@K@Z.c)
 *     ??1CShallowContainerIterator@@QEAA@XZ @ 0x180371E5C (--1CShallowContainerIterator@@QEAA@XZ.c)
 *     ?Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z @ 0x18037246C (-Next@CShallowContainerIterator@@QEAA_NPEAPEAUIShellItem2@@@Z.c)
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1803734CC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 */

__int64 __fastcall CLauncherTipContextMenu::_AddFolderLinksToCommands(
        CLauncherTipContextMenu *this,
        struct IShellItem *a2)
{
  unsigned int v3; // ebx
  struct IShellItem2 *v4; // rbx
  _DWORD v6[10]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+60h] [rbp+18h] BYREF
  struct IShellItem2 *v8; // [rsp+68h] [rbp+20h] BYREF

  CShallowContainerIterator::CShallowContainerIterator((CShallowContainerIterator *)v6, a2, 64);
  v3 = v6[0];
  if ( v6[0] >= 0 )
  {
    v8 = 0LL;
    while ( 1 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
      if ( !CShallowContainerIterator::Next((CShallowContainerIterator *)v6, &v8) )
        break;
      v4 = v8;
      if ( ((int (__fastcall *)(struct IShellItem2 *, __int64, int *))v8->lpVtbl->GetAttributes)(v8, 0x10000LL, &v7) >= 0
        && (v7 & 0x10000) != 0 )
      {
        CLauncherTipContextMenu::_AddLinkToCommands(this, v4);
      }
      if ( *((_BYTE *)this + 290) )
      {
        v3 = -2147467260;
        break;
      }
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v8);
  }
  CShallowContainerIterator::~CShallowContainerIterator((CShallowContainerIterator *)v6);
  return v3;
}
