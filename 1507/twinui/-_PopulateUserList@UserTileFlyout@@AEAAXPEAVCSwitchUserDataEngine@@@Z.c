/*
 * XREFs of ?_PopulateUserList@UserTileFlyout@@AEAAXPEAVCSwitchUserDataEngine@@@Z @ 0x18030F590
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAXXZ @ 0x18030E250 (-DoInvoke@-$InvokeHelper@V_lambda_64d73fb7e55f7998fda53d23ce798e10_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ @ 0x18030F214 (-_EnumerateUsersAsync@UserTileFlyout@@AEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IsSubclassOf@VRepeater@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18030D8A4 (--$IsSubclassOf@VRepeater@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z.c)
 *     ?_UpdateLayout@UserTileFlyout@@AEAAJXZ @ 0x18030F8A4 (-_UpdateLayout@UserTileFlyout@@AEAAJXZ.c)
 */

void __fastcall UserTileFlyout::_PopulateUserList(UserTileFlyout *this, struct CSwitchUserDataEngine *a2)
{
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Repeater *v6; // rbx
  struct DirectUI::Element *v7; // rbp
  struct DirectUI::IDataEngine *v8; // rdx
  __int64 v9; // rsi
  unsigned int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 216) )
  {
    *((_BYTE *)this + 216) = 1;
    v4 = StrToID(L"UserList");
    Descendent = DirectUI::Element::FindDescendent(this, v4);
    v6 = 0LL;
    v7 = Descendent;
    if ( Descendent && (unsigned int)IsSubclassOf<DirectUI::Repeater>((__int64)Descendent) )
      v6 = v7;
    DirectUI::Repeater::SetGraphicType(v6, 1u);
    if ( a2 )
      v8 = (struct CSwitchUserDataEngine *)((char *)a2 + 16);
    else
      v8 = 0LL;
    DirectUI::Repeater::SetDataEngine(v6, v8);
    v9 = *((_QWORD *)this + 29);
    if ( v9 )
    {
      if ( (*(int (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)v9 + 352LL))(*((_QWORD *)this + 29), &v10) >= 0 )
      {
        UserTileFlyout::_UpdateLayout(this);
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 29) + 360LL))(*((_QWORD *)this + 29), v10);
      }
    }
  }
}
