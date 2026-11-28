/*
 * XREFs of ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x18007A080
 * Callers:
 *     ?_FillToolbar@CMenuStaticToolbar@@IEAAXXZ @ 0x180079B10 (-_FillToolbar@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ @ 0x18056F684 (-_CheckSeparators@CMenuStaticToolbar@@IEAAXXZ.c)
 *     ?v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x180570200 (-v_InvalidateItem@CMenuStaticToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x180073B0C (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CMenuStaticToolbar::_Insert(CMenuStaticToolbar *this, int a2, struct tagMENUITEMINFOW *a3)
{
  WPARAM v4; // r13
  CMenuStaticToolbar::CMenuStaticData *v6; // rax
  CMenuStaticToolbar::CMenuStaticData *v7; // rsi
  HMENU hSubMenu; // rcx
  int v9; // edx
  int v10; // r8d
  UINT v11; // r8d
  char v12; // bl
  __int64 v13; // r15
  UINT *p_wID; // r12
  int v15; // eax
  int v16; // ecx
  char v17; // cl
  ULONG_PTR dwItemData; // rax
  HWND v19; // rcx
  int v20; // [rsp+30h] [rbp-69h] BYREF
  __int64 v21; // [rsp+38h] [rbp-61h]
  __int64 v22; // [rsp+40h] [rbp-59h]
  UINT wID; // [rsp+48h] [rbp-51h]
  int v24; // [rsp+4Ch] [rbp-4Dh]
  int v25; // [rsp+50h] [rbp-49h]
  __int64 v26; // [rsp+58h] [rbp-41h]
  __int64 v27; // [rsp+78h] [rbp-21h]
  int v28; // [rsp+80h] [rbp-19h]
  int v29; // [rsp+84h] [rbp-15h]
  __int64 v30; // [rsp+88h] [rbp-11h]
  LPARAM lParam; // [rsp+90h] [rbp-9h] BYREF
  char v32; // [rsp+98h] [rbp-1h]
  char v33; // [rsp+99h] [rbp+0h]
  int v34; // [rsp+9Ah] [rbp+1h]
  __int16 v35; // [rsp+9Eh] [rbp+5h]
  CMenuStaticToolbar::CMenuStaticData *v36; // [rsp+A0h] [rbp+7h]
  ULONG_PTR v37; // [rsp+A8h] [rbp+Fh]

  v4 = a2;
  v6 = (CMenuStaticToolbar::CMenuStaticData *)operator new(0x10uLL);
  v7 = v6;
  if ( v6 )
    *(_OWORD *)v6 = 0LL;
  else
    v7 = 0LL;
  if ( !v7 )
    return;
  hSubMenu = a3->hSubMenu;
  v30 = 0LL;
  v9 = 0;
  v28 = 7;
  if ( hSubMenu )
    v9 = 8;
  LODWORD(v30) = v9;
  v10 = hSubMenu != 0LL ? 8 : 0;
  if ( (a3->fState & 8) != 0 )
  {
    v9 = hSubMenu != 0LL ? 40 : 32;
    LODWORD(v30) = v9;
    v10 = v9;
  }
  if ( (a3->fState & 3) != 0 )
  {
    v9 = v10 | 0x100;
    LODWORD(v30) = v10 | 0x100;
  }
  v11 = a3->fType & 0x800;
  v29 = 2 - (v11 != 0);
  v12 = (v11 != 0) + 8;
  if ( (*((_BYTE *)this + 120) & 2) == 0 )
    v12 = (v11 != 0) + 24;
  v13 = *((_QWORD *)this + 5);
  if ( *(_QWORD *)(v13 + 288) )
  {
    memset_0(&v20, 0, 0x50uLL);
    p_wID = &a3->wID;
    v21 = *((_QWORD *)this + 40);
    v22 = *((_QWORD *)this + 37);
    v24 = *((_DWORD *)this + 82);
    v20 = 2;
    v25 = *(_DWORD *)(v13 + 244);
    wID = a3->wID;
    if ( v13 )
      v26 = v13 + 112;
    else
      v26 = 0LL;
    v27 = *(_QWORD *)(v13 + 328);
    v15 = (*(__int64 (__fastcall **)(_QWORD, int *, __int64))(**(_QWORD **)(v13 + 288) + 24LL))(
            *(_QWORD *)(v13 + 288),
            &v20,
            5LL);
    v9 = v30;
    if ( !v15 )
    {
      v16 = HIDWORD(v30);
      goto LABEL_17;
    }
  }
  else
  {
    p_wID = &a3->wID;
  }
  v16 = -1;
  HIDWORD(v30) = -1;
LABEL_17:
  LODWORD(lParam) = v16;
  v35 = 0;
  *((_DWORD *)v7 + 2) = v9;
  HIDWORD(lParam) = *p_wID;
  v17 = 0;
  v32 = 0;
  if ( (v9 & 0x80u) != 0 )
    v17 = 8;
  v34 = 0;
  v36 = v7;
  v32 = v17;
  if ( (v9 & 0x100) == 0 )
    v32 = v17 | 4;
  v33 = v12;
  if ( (*((_DWORD *)this + 12) & 0x100) != 0 )
    v33 = v12 | 0x20;
  if ( (a3->fType & 0x100) != 0 )
    dwItemData = a3->dwItemData;
  else
    dwItemData = (ULONG_PTR)a3->dwTypeData;
  v19 = (HWND)*((_QWORD *)this + 2);
  v37 = dwItemData;
  if ( !SendMessageW(v19, 0x443u, v4, (LPARAM)&lParam) )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(v7);
}
