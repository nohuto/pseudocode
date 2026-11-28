/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800603D0
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x18005FB5C (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x180550454 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180551300 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18006009C (-CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z.c)
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x1800605AC (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, unsigned __int64 a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r12
  CMenuStaticToolbar::CMenuStaticData *v6; // r13
  bool v7; // zf
  int v8; // eax
  char v9; // si
  int v10; // eax
  int v11; // ebx
  __int16 v12; // di
  char v13; // cl
  ULONG_PTR dwItemData; // rax
  HWND v15; // rcx
  unsigned int v16; // edx
  int v17; // [rsp+30h] [rbp-40h] BYREF
  int v18; // [rsp+34h] [rbp-3Ch]
  int v19; // [rsp+38h] [rbp-38h]
  int v20; // [rsp+3Ch] [rbp-34h]
  LPARAM lParam; // [rsp+40h] [rbp-30h] BYREF
  char v22; // [rsp+48h] [rbp-28h]
  char v23; // [rsp+49h] [rbp-27h]
  CMenuStaticToolbar::CMenuStaticData *v24; // [rsp+50h] [rbp-20h]
  ULONG_PTR v25; // [rsp+58h] [rbp-18h]

  v4 = (int)a2;
  v6 = (CMenuStaticToolbar::CMenuStaticData *)DirectUI::HAllocAndZero((DirectUI *)0x10, a2);
  if ( v6 )
  {
    v7 = a3->hSubMenu == 0LL;
    v8 = 0;
    v20 = 0;
    if ( !v7 )
      v8 = 8;
    v17 = 7;
    v9 = 8;
    v19 = v8;
    if ( (a3->fState & 8) != 0 )
    {
      v8 |= 0x20u;
      v19 = v8;
    }
    if ( (a3->fState & 3) != 0 )
      v19 = v8 | 0x100;
    if ( (a3->fType & 0x800) != 0 )
    {
      v18 = 1;
      v9 = 9;
    }
    else
    {
      v18 = 2;
    }
    if ( (*((_BYTE *)this + 120) & 2) == 0 )
      v9 |= 0x10u;
    v10 = CMenuStaticToolbar::CallCB(this, a3->wID, 5u, 0LL, (__int64)&v17);
    v11 = v20;
    v12 = v19;
    *((_DWORD *)v6 + 2) = v19;
    if ( v10 )
      v11 = -1;
    v20 = v11;
    memset_0(&lParam, 0, 0x20uLL);
    HIDWORD(lParam) = a3->wID;
    LODWORD(lParam) = v11;
    v13 = 0;
    v24 = v6;
    if ( (v12 & 0x80u) != 0 )
      v13 = 8;
    v22 = v13;
    if ( (v12 & 0x100) == 0 )
      v22 = v13 | 4;
    v23 = v9;
    if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
      v23 = v9 | 0x20;
    if ( (a3->fType & 0x100) != 0 )
      dwItemData = a3->dwItemData;
    else
      dwItemData = (ULONG_PTR)a3->dwTypeData;
    v15 = (HWND)*((_QWORD *)this + 2);
    v25 = dwItemData;
    if ( !SendMessageW(v15, 0x443u, v4, (LPARAM)&lParam) )
      CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v6, v16);
  }
}
