/*
 * XREFs of ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z @ 0x1803A0150
 * Callers:
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ @ 0x18017D6A8 (-_SyncExtent@CProperTreeModuleInner@@AEAAXXZ.c)
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z @ 0x1803A037C (-_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C7E14 (-SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z @ 0x1801C065C (-_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z @ 0x1803A04B4 (-_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z.c)
 */

void __fastcall CProperTreeModuleInner::_ExpandFolders(CProperTreeModuleInner *this, int a2)
{
  IPropertyBag *v4; // rcx
  const struct tagSIZE *Extent; // rax
  DirectUI::HWNDHost *v6; // rcx
  const struct tagSIZE *v7; // rsi
  HWND HWND; // rax
  INT v9; // edx
  CProperTreeModuleInner *v10; // rcx
  int cy; // [rsp+20h] [rbp-28h] BYREF
  struct DirectUI::Value *v12; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 37) && *((_QWORD *)this + 31) )
  {
    v4 = (IPropertyBag *)*((_QWORD *)this + 32);
    value = -1;
    if ( v4 )
      PSPropertyBag_ReadInt(v4, L"NavPane_ExpandoPrevSize", &value);
    if ( a2 )
    {
      v12 = 0LL;
      Extent = DirectUI::Element::GetExtent(this, &v12);
      v6 = (DirectUI::HWNDHost *)*((_QWORD *)this + 38);
      v7 = Extent;
      HWND = 0LL;
      if ( v6 )
        HWND = DirectUI::HWNDHost::GetHWND(v6);
      cy = v7->cy;
      SHPhysicalToLogicalDPI(HWND, &cy, 0LL);
      DirectUI::Value::Release(v12);
      if ( value < 0 || cy - value < 46 )
      {
        v10 = this;
        if ( cy >= 174 )
        {
          if ( cy >= 242 )
            v9 = 120;
          else
            v9 = cy - 122;
        }
        else
        {
          v9 = 0;
        }
      }
      else
      {
        v9 = value;
        v10 = this;
      }
      CProperTreeModuleInner::_SetExpandoSize(v10, v9);
    }
    else if ( *((_QWORD *)this + 32) )
    {
      CProperTreeModuleInner::_GetExpandoSize(this, &value);
      PSPropertyBag_WriteInt(*((IPropertyBag **)this + 32), L"NavPane_ExpandoPrevSize", value);
    }
    PSPropertyBag_WriteBOOL(*((IPropertyBag **)this + 31), L"ProperTreeExpandoSizer_MaxxedOut", a2 == 0);
  }
}
