/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ @ 0x1800869B4
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z @ 0x180060CD8 (-_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ @ 0x180060DD8 (-_ObjectCount@CMergedFolder@@AEBAHXZ.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     DPA_DestroyCallback @ 0x180077D20 (DPA_DestroyCallback.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     DPA_InsertPtr @ 0x18007C0A4 (DPA_InsertPtr.c)
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z @ 0x18007D4C4 (-_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z.c)
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z @ 0x180080C2C (-_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z.c)
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z @ 0x180084778 (--_GCMergedFldrItem@@QEAAPEAXI@Z.c)
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z @ 0x180085654 (-Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     DPA_Sort @ 0x1800E9768 (DPA_Sort.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     DPA_Merge @ 0x18057AC1C (DPA_Merge.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

unsigned int *__fastcall CMergedFolder::_AcquireObjects(CMergedFolder *this)
{
  struct _DPA *v1; // rbx
  struct CMergedFldrNamespace *v3; // rax
  int v4; // r14d
  struct _DPA **v5; // r12
  __int64 v6; // rcx
  HDPA *v7; // r15
  HDPA v8; // rax
  CMergedFolder *v9; // rcx
  CMergedFldrItem *v10; // rsi
  struct _DPA *v11; // rcx
  struct _ITEMID_CHILD *v13; // [rsp+30h] [rbp-30h] BYREF
  struct _DPA *v14; // [rsp+38h] [rbp-28h] BYREF
  LPITEMIDLIST pidl; // [rsp+40h] [rbp-20h] BYREF
  __int64 v16; // [rsp+48h] [rbp-18h] BYREF
  int v17; // [rsp+50h] [rbp-10h] BYREF

  v1 = 0LL;
  *((_DWORD *)this + 39) = 1;
  v14 = 0LL;
  v3 = CMergedFolder::_Namespace(this, 0);
  if ( v3 )
  {
    v4 = 0;
    v5 = (struct _DPA **)((char *)this + 136);
    do
    {
      v6 = *(_QWORD *)v3;
      v7 = &v14;
      v16 = 0LL;
      if ( !v4 )
        v7 = (HDPA *)((char *)this + 136);
      if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v6 + 32LL))(
              v6,
              0LL,
              2048LL,
              &v16) )
      {
        if ( *v7 || (v8 = DPA_Create(4), *v7 = v8, v1 = v14, v8) )
        {
          pidl = 0LL;
          v17 = 0;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, int *))(*(_QWORD *)v16 + 24LL))(
                     v16,
                     1LL,
                     &pidl,
                     &v17) )
          {
            v10 = (CMergedFldrItem *)operator new(0x20uLL);
            if ( v10 )
            {
              v13 = 0LL;
              if ( (int)CMergedFolder::_CreateWrap(v9, (const struct _ITEMID_CHILD *)pidl, v4, 0, &v13) < 0
                || !(unsigned int)CMergedFldrItem::Init(
                                    v10,
                                    (struct IShellFolder *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)),
                                    (const ITEMIDLIST *)v13,
                                    v4)
                || DPA_InsertPtr(*v7, 0x7FFFFFFF, v10) == -1 )
              {
                CMergedFldrItem::`scalar deleting destructor'(v10);
              }
            }
            ILFree(pidl);
          }
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
      }
      if ( v1 && !*v5 )
      {
        *v5 = v1;
        v1 = 0LL;
        v14 = 0LL;
      }
      v11 = *v5;
      if ( *v5 )
      {
        if ( v1 )
        {
          DPA_Merge(v11, v1, 4u, CMergedFolder::_Compare, CMergedFolder::_Merge, (LPARAM)this);
          DPA_DestroyCallback(v1, CMergedFolder::_DestroyObjectsProc, 0LL);
          v1 = 0LL;
          v14 = 0LL;
        }
        else
        {
          DPA_Sort(v11, CMergedFolder::_Compare, (LPARAM)this);
        }
      }
      v3 = CMergedFolder::_Namespace(this, ++v4);
    }
    while ( v3 );
  }
  *((_DWORD *)this + 39) = 0;
  return CMergedFolder::_ObjectCount(this);
}
