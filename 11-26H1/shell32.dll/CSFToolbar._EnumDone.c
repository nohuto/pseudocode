/*
 * XREFs of ?_EnumDone@CSFToolbar@@MEAAXPEAU_DPA@@0@Z
 * Callers:
 *     ?_EnumDone@CMenuSFToolbar@@MEAAXPEAU_DPA@@0@Z
 * Callees:
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ
 *     ?OrderItem_Compare@@YAHPEAX0_J@Z
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_Destroy
 *     DPA_InsertPtr
 *     DPA_Sort
 *     SHIsTempDisplayMode
 */

void __fastcall CSFToolbar::_EnumDone(CSFToolbar *this, int *hdpa, HDPA a3)
{
  HDPA v6; // r13
  struct _DPA *v7; // rax
  int *v8; // rbp
  int v9; // esi
  LPARAM v10; // rcx
  __int64 v11; // rax
  int v12; // eax
  int v13; // edi
  int v14; // esi
  LPCITEMIDLIST *v15; // r12
  signed int v16; // eax
  int i; // edi
  int j; // edi
  __int64 v19; // rdx
  LPCITEMIDLIST *p; // [rsp+38h] [rbp-80h]
  LPARAM lParam[2]; // [rsp+40h] [rbp-78h] BYREF
  __int128 v22; // [rsp+50h] [rbp-68h]
  __int128 v23; // [rsp+60h] [rbp-58h]
  __int64 v24; // [rsp+70h] [rbp-48h]

  if ( !hdpa )
  {
    goto LABEL_35;
  }
  v6 = DPA_Create(4);
  if ( !v6 )
  {
    goto LABEL_35;
  }
  v7 = DPA_Create(4);
  v8 = (int *)v7;
  if ( !v7 )
  {
    goto LABEL_34;
  }
  if ( !*((_QWORD *)this + 35) )
  {
    DPA_Destroy(v7);
    v9 = 0;
    v8 = hdpa;
    *((_QWORD *)this + 35) = DPA_Create(*hdpa);
    goto LABEL_26;
  }
  v9 = 1;
  if ( !*(_DWORD *)a3 )
  {
    OrderList_Append(a3, 0LL, 0);
  }
  v10 = *((_QWORD *)this + 27);
  lParam[0] = 0LL;
  v24 = 0LL;
  v22 = 0LL;
  lParam[1] = v10;
  v23 = 0LL;
  (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v10 + 8LL))(v10);
  v11 = 0LL;
  if ( (*((_DWORD *)this + 92) & 0x2000000) != 0 )
  {
    v11 = 0x10000000LL;
  }
  *(_QWORD *)&v23 = v11;
  DPA_Sort(a3, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)lParam);
  DPA_Sort((HDPA)hdpa, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)lParam);
  v12 = *(_DWORD *)a3;
  v13 = 0;
  if ( *(int *)a3 <= 0 )
  {
    goto LABEL_23;
  }
  v14 = 0;
  while ( v13 < *hdpa )
  {
    p = *(LPCITEMIDLIST **)(*((_QWORD *)a3 + 1) + 8LL * v14);
    v15 = *(LPCITEMIDLIST **)(*((_QWORD *)hdpa + 1) + 8LL * v13);
    v16 = OrderItem_Compare(p, v15, (LPARAM)lParam);
    if ( v16 <= 0 )
    {
      ++v14;
      if ( v16 < 0 )
      {
        DPA_InsertPtr(v6, 0x7FFFFFFF, p);
        goto LABEL_15;
      }
    }
    else
    {
      DPA_InsertPtr((HDPA)v8, 0x7FFFFFFF, v15);
    }
    ++v13;
LABEL_15:
    v12 = *(_DWORD *)a3;
    if ( v14 >= *(_DWORD *)a3 )
    {
      goto LABEL_21;
    }
  }
  if ( v14 < v12 )
  {
    do
    {
      DPA_InsertPtr(v6, 0x7FFFFFFF, *(void **)(*((_QWORD *)a3 + 1) + 8LL * v14++));
    }
    while ( v14 < *(_DWORD *)a3 );
  }
LABEL_21:
  v9 = 1;
LABEL_23:
  while ( v13 < *hdpa )
  {
    DPA_InsertPtr((HDPA)v8, 0x7FFFFFFF, *(void **)(*((_QWORD *)hdpa + 1) + 8LL * v13++));
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 27) + 16LL))(*((_QWORD *)this + 27));
LABEL_26:
  SendMessageW(*((HWND *)this + 30), 0xBu, 0LL, 0LL);
  if ( *((_QWORD *)this + 35) )
  {
    (*(void (__fastcall **)(CSFToolbar *, __int64))(*(_QWORD *)this + 248LL))(this, 1LL);
    for ( i = 0; i < *(_DWORD *)v6; ++i )
    {
      (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64))(*(_QWORD *)this + 224LL))(
        this,
        **(_QWORD **)(*((_QWORD *)v6 + 1) + 8LL * i),
        1LL);
    }
    for ( j = 0; j < *v8; ++j )
    {
      v19 = *(_QWORD *)(*((_QWORD *)v8 + 1) + 8LL * j);
      (*(void (__fastcall **)(CSFToolbar *, _QWORD, __int64, _QWORD))(*(_QWORD *)this + 216LL))(
        this,
        *(_QWORD *)v19,
        1LL,
        *(unsigned int *)(v19 + 8));
    }
    (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 248LL))(this, 0LL);
  }
  if ( v9 )
  {
    DPA_Destroy((HDPA)v8);
  }
LABEL_34:
  DPA_Destroy(v6);
LABEL_35:
  SendMessageW(*((HWND *)this + 30), 0xBu, 1uLL, 0LL);
  OrderList_Destroy((struct _DPA **)this + 36);
  CSFToolbar::_RememberOrder((struct _DPA **)this);
  (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 136LL))(this);
  CSFToolbar::_UpdateButtons((HWND *)this);
  (*(void (__fastcall **)(CSFToolbar *, _QWORD))(*(_QWORD *)this + 320LL))(this, 0LL);
  if ( !(unsigned int)SHIsTempDisplayMode() )
  {
    (*(void (__fastcall **)(CSFToolbar *))(*(_QWORD *)this + 360LL))(this);
  }
  *((_DWORD *)this + 92) &= ~8u;
}
