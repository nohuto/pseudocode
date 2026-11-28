/*
 * XREFs of ?_OptionallySendUpdate@CAnyAlias@@IEAAHPEBVCNotifyEvent@@@Z @ 0x1800CADA0
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800CA3A0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     CompareItems @ 0x180046F30 (CompareItems.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CAnyAlias::_OptionallySendUpdate(CAnyAlias *this, const struct CNotifyEvent *a2)
{
  BOOL v2; // esi
  unsigned int v6; // r14d
  int v7; // [rsp+30h] [rbp-40h] BYREF
  struct IUnknown *v8; // [rsp+38h] [rbp-38h] BYREF
  void *ppv; // [rsp+40h] [rbp-30h] BYREF
  __int64 v10; // [rsp+48h] [rbp-28h] BYREF
  struct IUnknown *v11; // [rsp+50h] [rbp-20h] BYREF
  BOOL v12[2]; // [rsp+58h] [rbp-18h] BYREF
  unsigned int v13; // [rsp+60h] [rbp-10h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)a2 & 0x1E0) != 0
    && SHCreateItemFromIDList(*((LPCITEMIDLIST *)a2 + 1), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
  {
    if ( SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 11), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&v8) >= 0 )
    {
      if ( (int)CompareItems((struct IUnknown *)ppv, v8, &v7) >= 0 && (v7 & 0xA) != 0 )
      {
        v2 = 1;
      }
      else if ( ((int (__fastcall *)(struct IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))v8->lpVtbl[1].QueryInterface)(
                  v8,
                  0LL,
                  &BHID_SFObject,
                  &GUID_fdbee76e_f12b_408e_93ab_9be8521000d9,
                  v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v12 + 24LL))(*(_QWORD *)v12, &v10) >= 0 )
        {
          v13 = 0;
          (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 56LL))(v10, &v13);
          v6 = 0;
          do
          {
            if ( v6 >= v13 )
              break;
            if ( (*(int (__fastcall **)(__int64, _QWORD, struct IUnknown **))(*(_QWORD *)v10 + 64LL))(v10, v6, &v11) >= 0 )
            {
              v2 = (int)CompareItems((struct IUnknown *)ppv, v11, &v7) >= 0 && (v7 & 0xA) != 0;
              ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
            }
            ++v6;
          }
          while ( !v2 );
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
      }
      ((void (__fastcall *)(struct IUnknown *))v8->lpVtbl->Release)(v8);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    if ( v2 )
      CChangeNotify::NotifyEvent(
        *((CChangeNotify **)this + 6),
        4096,
        0x4000u,
        *((const struct _ITEMIDLIST_ABSOLUTE **)this + 11),
        0LL,
        *((_DWORD *)a2 + 6));
  }
  return v2;
}
