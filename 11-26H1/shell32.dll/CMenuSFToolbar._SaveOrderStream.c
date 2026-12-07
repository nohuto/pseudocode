/*
 * XREFs of ?_SaveOrderStream@CMenuSFToolbar@@MEAAJXZ
 * Callers:
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z
 *     ?_OnFSNotifyAdd@CMenuSFToolbar@@MEAAXPEFBU_ITEMID_CHILD@@KH@Z
 * Callees:
 *     ?_FindMinPromotedItems@CMenuSFToolbar@@IEAAXH@Z
 *     ?_SaveOrderStream@CSFToolbar@@MEAAJXZ
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CMenuSFToolbar::_SaveOrderStream(CMenuSFToolbar *this)
{
  int v2; // esi
  int v3; // ebx
  __int64 v4; // rax
  int v5; // edx
  __int64 v6; // rcx
  HKEY v7; // rcx
  const WCHAR *v8; // rdx
  struct IStream *v9; // rax
  struct _DPA *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v14; // [rsp+30h] [rbp-18h] BYREF

  v2 = -2147467259;
  if ( *((_QWORD *)this + 35) )
  {
    v3 = *((_DWORD *)this + 145);
    if ( v3 == SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE) )
    {
      CMenuSFToolbar::_FindMinPromotedItems((HWND *)this, 1);
      if ( (*((_DWORD *)this + 92) & 0x10000) == 0 )
      {
        v4 = *((_QWORD *)this + 35);
        if ( *(int *)v4 > 0 )
        {
          v5 = 0;
          do
          {
            v6 = v5++;
            *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8 * v6) + 8LL) = -5;
            v4 = *((_QWORD *)this + 35);
          }
          while ( v5 < *(_DWORD *)v4 );
        }
      }
      v7 = (HKEY)*((_QWORD *)this + 63);
      v14 = 0LL;
      if ( v7 )
      {
        v8 = L"Menu";
        if ( (*(_BYTE *)(*((_QWORD *)this + 52) + 304LL) & 0x40) == 0 )
        {
          v8 = &pszStart;
        }
        v9 = SHOpenRegStream2W(v7, v8, L"Order", 0x1001u);
        v14 = (__int64)v9;
      }
      else
      {
        CMenuSFToolbar::CallCB(this, 0LL, 8u, (__int64)&IID_IStream, (__int64)&v14);
        v9 = (struct IStream *)v14;
      }
      if ( v9 )
      {
        v10 = (struct _DPA *)*((_QWORD *)this + 34);
        if ( !v10 )
        {
          v10 = (struct _DPA *)*((_QWORD *)this + 35);
        }
        v2 = OrderList_SaveToStream(v9, v10, *((struct IShellFolder **)this + 27));
        if ( v2 >= 0 )
        {
          CMenuSFToolbar::CallCB(this, 0LL, 0x2Du, (__int64)&IID_IStream, (__int64)&v14);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        if ( v2 >= 0 )
        {
          return (unsigned int)CSFToolbar::_SaveOrderStream(this, v11, v12);
        }
      }
    }
  }
  return (unsigned int)v2;
}
