/*
 * XREFs of ?PositionFlyout@CharmsBarStyleFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PositionFlyout@CBaseTrayFlyoutExperienceManager@@UEAAJAEBURect@Foundation@Windows@@AEBUSize@34@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UnregisterWithLightDismiss@SingleViewLightDismissHelper@@QEAAXXZ
 *     _lambda_2974b12f3e1f75c484c19f610d89a6a7_::_lambda_2974b12f3e1f75c484c19f610d89a6a7_
 *     wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___
 *     wil::ScopeExit__lambda_f3209dde75402c9354152ad986e61789___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CharmsBarStyleFlyoutExperienceManager::PositionFlyout(
        CharmsBarStyleFlyoutExperienceManager *this,
        const struct Windows::Foundation::Rect *a2,
        const struct Windows::Foundation::Size *a3)
{
  SingleViewLightDismissHelper *v6; // rcx
  __int128 *v7; // rax
  int v8; // eax
  unsigned int v9; // ebx
  _BYTE v11[16]; // [rsp+20h] [rbp-38h] BYREF
  _BYTE v12[40]; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  char v14; // [rsp+60h] [rbp+8h] BYREF

  v14 = 0;
  if ( (*((_BYTE *)this + 288) & 0x10) != 0 )
  {
    v6 = (CharmsBarStyleFlyoutExperienceManager *)((char *)this + 296);
    if ( *(_QWORD *)v6 )
    {
      if ( *((_DWORD *)v6 + 2) )
      {
        v14 = 1;
        SingleViewLightDismissHelper::UnregisterWithLightDismiss(v6);
      }
    }
  }
  v7 = (__int128 *)lambda_2974b12f3e1f75c484c19f610d89a6a7_::_lambda_2974b12f3e1f75c484c19f610d89a6a7_(
                     (__int64)v11,
                     (__int64)this,
                     &v14);
  wil::ScopeExit__lambda_f3209dde75402c9354152ad986e61789___((__int64)v12, v7);
  v8 = CBaseTrayFlyoutExperienceManager::PositionFlyout((tagRECT *)this, a2, a3);
  v9 = v8;
  if ( v8 >= 0 )
  {
    v9 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1108LL,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\basetrayflyoutexperience.cpp",
      (const char *)(unsigned int)v8);
  }
  wil::details::ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___::_ScopeExitFn__lambda_f3209dde75402c9354152ad986e61789___(v12);
  return v9;
}
