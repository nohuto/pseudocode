/*
 * XREFs of ?_LoadOrderStream@CMenuSFToolbar@@MEAAJXZ @ 0x18056C050
 * Callers:
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x18056B080 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x18056C630 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z @ 0x180559BEC (-OrderList_LoadFromStream@@YAJPEAUIStream@@PEAPEAU_DPA@@PEAUIShellFolder@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180568A0C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CMenuSFToolbar::_LoadOrderStream(struct _DPA **this)
{
  struct _DPA **v1; // rdi
  HKEY v3; // rcx
  unsigned int v4; // esi
  const WCHAR *v5; // rdx
  struct IStream *v6; // rax
  int Value; // eax
  struct IShellFolder *v8; // r8
  struct IStream *v9; // rcx
  struct _DPA *v10; // r9
  unsigned int v11; // ecx
  unsigned int v12; // edx
  int v13; // r8d
  struct IStream *pstream; // [rsp+30h] [rbp-18h] BYREF

  v1 = this + 34;
  OrderList_Destroy(this + 34);
  v3 = (HKEY)this[63];
  v4 = -2147467259;
  pstream = 0LL;
  if ( v3 )
  {
    v5 = L"Menu";
    if ( (*((_BYTE *)this[52] + 304) & 0x40) == 0 )
      v5 = &pszStart;
    v6 = SHOpenRegStream2W(v3, v5, L"Order", 0);
    pstream = v6;
  }
  else
  {
    CMenuSFToolbar::CallCB((CMenuSFToolbar *)this, 0LL, 8u, (__int64)&IID_IStream, (__int64)&pstream);
    v6 = pstream;
  }
  if ( v6 )
  {
    Value = SHGlobalCounterGetValue(GLOBALCOUNTER_COMMONPLACES_LIST_CACHE);
    v8 = (struct IShellFolder *)this[27];
    v9 = pstream;
    *((_DWORD *)this + 145) = Value;
    v4 = OrderList_LoadFromStream(v9, v1, v8);
    v10 = *v1;
    v11 = (_DWORD)this[46] & 0xFFFEFFFF;
    v12 = (_DWORD)this[46] & 0xFFF6FFFF | 0x80000;
    *((_DWORD *)this + 92) = v12;
    if ( v10 )
    {
      v13 = 0;
      do
      {
        if ( v13 >= *(_DWORD *)v10 )
          break;
        if ( *(_DWORD *)(*(_QWORD *)(*((_QWORD *)v10 + 1) + 8LL * v13) + 8LL) != -5 )
        {
          v12 |= 0x10000u;
          *((_DWORD *)this + 92) = v12;
        }
        ++v13;
      }
      while ( (v12 & 0x10000) == 0 );
    }
    else if ( ((_DWORD)this[53] & 0x2000) != 0 )
    {
      *((_DWORD *)this + 92) = v11 | 0x80800;
    }
    ((void (__fastcall *)(struct IStream *))pstream->lpVtbl->Release)(pstream);
  }
  return v4;
}
