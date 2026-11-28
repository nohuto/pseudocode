/*
 * XREFs of ?_InitContextMenu@CAppListTileElement@@AEAAJXZ @ 0x180257DC4
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z @ 0x180256B10 (-InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800AA9FC (-Release@CValuePtr@@QEAAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CAppListTileElement::_InitContextMenu(CAppListTileElement *this)
{
  int v2; // ebx
  __int64 Int; // rax
  DirectUI::Value *v4; // rbx
  struct DirectUI::Value *ValueList; // rax
  DirectUI::Value *v6; // rbx
  struct IDuiBehavior *v8; // [rsp+48h] [rbp+28h] BYREF
  DirectUI::Value *v9; // [rsp+50h] [rbp+30h] BYREF
  DirectUI::Value *v10; // [rsp+58h] [rbp+38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  v2 = DirectUI::ContextMenuBehavior::Create(&v8);
  if ( v2 >= 0 )
  {
    Int = DirectUI::Value::CreateInt(1LL, 0LL);
    v10 = 0LL;
    v4 = (DirectUI::Value *)Int;
    CValuePtr::Release(&v10);
    v10 = v4;
    if ( v4 )
    {
      ValueList = DirectUI::Value::CreateValueList(v4);
      v9 = 0LL;
      v6 = ValueList;
      CValuePtr::Release(&v9);
      v9 = v6;
      if ( v6 )
      {
        v2 = (*(__int64 (__fastcall **)(struct IDuiBehavior *, DirectUI::Value *))(*(_QWORD *)v8 + 24LL))(v8, v6);
        if ( v2 >= 0 )
          v2 = DirectUI::Element::AddBehavior(this, v8);
      }
      else
      {
        v2 = -2147024882;
      }
      CValuePtr::Release(&v9);
    }
    else
    {
      v2 = -2147024882;
    }
    CValuePtr::Release(&v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v2;
}
