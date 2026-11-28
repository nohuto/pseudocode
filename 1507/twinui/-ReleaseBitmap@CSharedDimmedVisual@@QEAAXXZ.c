/*
 * XREFs of ?ReleaseBitmap@CSharedDimmedVisual@@QEAAXXZ @ 0x18036AD64
 * Callers:
 *     ??1CAppSpaceElement@@UEAA@XZ @ 0x18034E69C (--1CAppSpaceElement@@UEAA@XZ.c)
 *     ?OnUnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z @ 0x18034F2D0 (-OnUnHosted@CAppSpaceElement@@UEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?UseDimmedVisual@CAppSpaceElement@@UEAAX_N@Z @ 0x180350330 (-UseDimmedVisual@CAppSpaceElement@@UEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSharedDimmedVisual::ReleaseBitmap(CSharedDimmedVisual *this)
{
  bool v1; // zf

  if ( *(_BYTE *)this )
  {
    v1 = CSharedDimmedVisual::s_cRef-- == 1;
    *(_BYTE *)this = 0;
    if ( v1 )
    {
      if ( CSharedDimmedVisual::s_hbmp )
      {
        DeleteObject(CSharedDimmedVisual::s_hbmp);
        CSharedDimmedVisual::s_hbmp = 0LL;
        CSharedDimmedVisual::s_rgBits = 0LL;
        CSharedDimmedVisual::s_clrCurrent = 0;
      }
    }
  }
}
