/*
 * XREFs of ?_ExpandFolders@CProperTreeModuleInner@@AEAAXH@Z
 * Callers:
 *     ?_OnInputExpando@CProperTreeModuleInner@@AEAAHPEAUInputEvent@DirectUI@@@Z
 *     ?_SyncExtent@CProperTreeModuleInner@@AEAAXXZ
 * Callees:
 *     ?_GetExpandoSize@CProperTreeModuleInner@@AEAAJPEAH@Z
 *     ?_SetExpandoSize@CProperTreeModuleInner@@AEAAJH@Z
 *     ?SHPhysicalToLogicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

void __fastcall CProperTreeModuleInner::_ExpandFolders(CProperTreeModuleInner *this, int a2)
{
  IPropertyBag *v4; // rcx
  __int64 Extent; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  HWND HWND; // rax
  int v9; // edx
  CProperTreeModuleInner *v10; // rcx
  int v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF
  INT value; // [rsp+30h] [rbp-18h] BYREF

  if ( *((_QWORD *)this + 37) && *((_QWORD *)this + 31) )
  {
    v4 = (IPropertyBag *)*((_QWORD *)this + 32);
    value = -1;
    if ( v4 )
    {
      PSPropertyBag_ReadInt(v4, L"NavPane_ExpandoPrevSize", &value);
    }
    if ( a2 )
    {
      v12 = 0LL;
      Extent = DirectUI::Element::GetExtent((__int64)this, (__int64)&v12);
      v6 = *((_QWORD *)this + 38);
      v7 = Extent;
      HWND = 0LL;
      if ( v6 )
      {
        HWND = (HWND)DirectUI::HWNDHost::GetHWND(v6);
      }
      v11 = *(_DWORD *)(v7 + 4);
      SHPhysicalToLogicalDPI(HWND, &v11, 0LL);
      DirectUI::Value::Release(v12);
      if ( value < 0 || v11 - value < 46 )
      {
        v10 = this;
        if ( v11 >= 174 )
        {
          if ( v11 >= 242 )
          {
            v9 = 120;
          }
          else
          {
            v9 = v11 - 122;
          }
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
