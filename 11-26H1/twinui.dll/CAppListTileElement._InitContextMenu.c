/*
 * XREFs of ?_InitContextMenu@CAppListTileElement@@AEAAJXZ
 * Callers:
 *     ?InitializeElement@CAppListTileElement@@QEAAJPEAUIShellItem@@PEAUIPropertyStore@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@CValuePtr@@QEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CAppListTileElement::_InitContextMenu(CAppListTileElement *this)
{
  int v2; // ebx
  __int64 Int; // rax
  __int64 v4; // rbx
  __int64 ValueList; // rax
  __int64 v6; // rbx
  __int64 v8; // [rsp+48h] [rbp+28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+30h] BYREF
  __int64 v10; // [rsp+58h] [rbp+38h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  v2 = DirectUI::ContextMenuBehavior::Create((__int64)&v8);
  if ( v2 >= 0 )
  {
    Int = DirectUI::Value::CreateInt(1LL, 0LL);
    v10 = 0LL;
    v4 = Int;
    CValuePtr::Release((CValuePtr *)&v10);
    v10 = v4;
    if ( v4 )
    {
      ValueList = DirectUI::Value::CreateValueList(v4);
      v9 = 0LL;
      v6 = ValueList;
      CValuePtr::Release((CValuePtr *)&v9);
      v9 = v6;
      if ( v6 )
      {
        v2 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 24LL))(v8, v6);
        if ( v2 >= 0 )
        {
          v2 = DirectUI::Element::AddBehavior((__int64)this, v8);
        }
      }
      else
      {
        v2 = -2147024882;
      }
      CValuePtr::Release((CValuePtr *)&v9);
    }
    else
    {
      v2 = -2147024882;
    }
    CValuePtr::Release((CValuePtr *)&v10);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v8);
  return (unsigned int)v2;
}
