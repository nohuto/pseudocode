/*
 * XREFs of ?_FillDPA@CSFToolbar@@MEAAXK@Z @ 0x180573670
 * Callers:
 *     ?_FillDPA@CMenuSFToolbar@@MEAAXK@Z @ 0x18056B4A0 (-_FillDPA@CMenuSFToolbar@@MEAAXK@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     DPA_Create @ 0x18007658C (DPA_Create.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z @ 0x180559BB4 (-OrderList_Destroy@@YAXPEAPEAU_DPA@@H@Z.c)
 *     ?OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z @ 0x18056A3B4 (-OrderList_Append@@YAHPEAU_DPA@@PEAU_ITEMID_CHILD@@H@Z.c)
 *     ?Release@CTaskLock@@QEAAJXZ @ 0x180572474 (-Release@CTaskLock@@QEAAJXZ.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x1805739B0 (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z @ 0x180577F2C (-AddMNEnumTask@@YAJPEAUIShellTaskScheduler@@PEAVCMNLock@@PEAUMNITEM@@@Z.c)
 *     ?CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z @ 0x18057816C (-CMNLock_Create@@YAJPEAVCSFToolbar@@PEAPEAVCMNLock@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CSFToolbar::_FillDPA(CSFToolbar *this, unsigned int a2)
{
  struct IShellTaskScheduler **v4; // r14
  volatile signed __int32 *v5; // rdi
  void *v6; // rbx
  HRESULT Site; // eax
  struct IShellTaskScheduler *v8; // rcx
  int *v9; // rax
  int v10; // ecx
  struct _DPA *v11; // [rsp+30h] [rbp-40h] BYREF
  _DWORD v12[2]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h]
  void *v14; // [rsp+48h] [rbp-28h]
  void *v15; // [rsp+50h] [rbp-20h] BYREF
  LPITEMIDLIST pidl; // [rsp+58h] [rbp-18h] BYREF
  __int64 v17; // [rsp+60h] [rbp-10h] BYREF

  if ( *((_QWORD *)this + 27) )
  {
    if ( (*((_DWORD *)this + 92) & 0x1000000) != 0 )
    {
      v4 = (struct IShellTaskScheduler **)((char *)this + 224);
      if ( *((_QWORD *)this + 28)
        || (CoCreateInstance(
              &CLSID_ShellTaskScheduler,
              0LL,
              1u,
              &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
              (LPVOID *)this + 28),
            *v4) )
      {
        if ( *((_QWORD *)this + 41) || (int)CMNLock_Create(this, (struct CMNLock **)this + 41) >= 0 )
        {
          v5 = (volatile signed __int32 *)*((_QWORD *)this + 41);
          _InterlockedIncrement(v5 + 26);
          v6 = 0LL;
          v13 = *((_QWORD *)this + 26);
          v15 = 0LL;
          Site = IUnknown_GetSite((IUnknown *)this, &GUID_00000000_0000_0000_c000_000000000046, &v15);
          v8 = *v4;
          v12[1] = a2;
          if ( Site >= 0 )
            v6 = v15;
          v12[0] = ++*((_DWORD *)this + 93);
          v14 = v6;
          AddMNEnumTask(v8, (struct CMNLock *)v5, (struct MNITEM *)v12);
          CTaskLock::Release((CTaskLock *)v5);
          SafeRelease<IUpdatableItemSet>((__int64 *)&v15);
        }
      }
    }
    else
    {
      v9 = (int *)*((_QWORD *)this + 36);
      v17 = 0LL;
      if ( v9 )
        v10 = *v9;
      else
        v10 = 12;
      v11 = DPA_Create(v10);
      if ( v11 )
      {
        if ( !(*(unsigned int (__fastcall **)(CSFToolbar *, _QWORD, __int64 *))(*(_QWORD *)this + 152LL))(
                this,
                a2,
                &v17) )
        {
          pidl = 0LL;
          LODWORD(v15) = 0;
          while ( !(*(unsigned int (__fastcall **)(__int64, __int64, LPITEMIDLIST *, void **))(*(_QWORD *)v17 + 24LL))(
                     v17,
                     1LL,
                     &pidl,
                     &v15) )
          {
            if ( !(unsigned int)OrderList_Append(v11, (struct _ITEMID_CHILD *)pidl, -1) )
              ILFree(pidl);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        CSFToolbar::_FilterAndMergeDPA(this, v11, *((HDPA *)this + 36));
        (*(void (__fastcall **)(CSFToolbar *, struct _DPA *, _QWORD))(*(_QWORD *)this + 104LL))(
          this,
          v11,
          *((_QWORD *)this + 36));
        OrderList_Destroy(&v11);
      }
    }
  }
}
