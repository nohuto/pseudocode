/*
 * XREFs of ?_AcquireObjects@CMergedFolder@@AEAAHXZ
 * Callers:
 *     ?_GetPidl@CMergedFolder@@AEAAJPEAHKPEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??_GCMergedFldrItem@@QEAAPEAXI@Z
 *     ?_CreateWrap@CMergedFolder@@IEAAJPEFBU_ITEMID_CHILD@@IGPEAPEAU2@@Z
 *     ?_Namespace@CMergedFolder@@IEAAPEAVCMergedFldrNamespace@@H@Z
 *     ?_ObjectCount@CMergedFolder@@AEBAHXZ
 *     ?Init@CMergedFldrItem@@QEAAHPEAUIShellFolder@@PEAU_ITEMID_CHILD@@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_Create
 *     DPA_DestroyCallback
 *     DPA_InsertPtr
 *     DPA_Merge
 *     DPA_Sort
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
      {
        v7 = (HDPA *)((char *)this + 136);
      }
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
