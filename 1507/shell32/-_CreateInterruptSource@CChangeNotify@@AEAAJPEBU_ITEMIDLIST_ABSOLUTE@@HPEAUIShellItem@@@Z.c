/*
 * XREFs of ?_CreateInterruptSource@CChangeNotify@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CFB6C
 * Callers:
 *     ?AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z @ 0x1800CF868 (-AddInterruptSource@CChangeNotify@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x180046E18 (-CreateInstance@CLocalInterruptSource@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     SHCreateItemFromIDList @ 0x180048EB0 (SHCreateItemFromIDList.c)
 *     SHRestricted @ 0x180049070 (SHRestricted.c)
 *     ?Release@CFSInterruptSource@@UEAAKXZ @ 0x1800CA110 (-Release@CFSInterruptSource@@UEAAKXZ.c)
 *     ?_IsLocalDrive@CChangeNotify@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800CFCC8 (-_IsLocalDrive@CChangeNotify@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1800CFD54 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateInstance@CFSInterruptSource@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x180251BFC (-CreateInstance@CFSInterruptSource@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CChangeNotify::_CreateInterruptSource(
        CChangeNotify *this,
        const ITEMIDLIST *a2,
        int a3,
        struct IShellItem *a4)
{
  int Instance; // esi
  CChangeNotify *v8; // rcx
  const struct _GUID *v9; // rdx
  const struct _GUID *v10; // rcx
  const struct _GUID *v11; // rdx
  __int64 (__fastcall *v12)(CFSInterruptSource *); // rdi
  __int64 (__fastcall *v13)(CFSInterruptSource *); // rdi
  BOOL v15; // r9d
  void *ppv; // [rsp+30h] [rbp-30h] BYREF
  CFSInterruptSource *v17; // [rsp+38h] [rbp-28h] BYREF
  BOOL v18[2]; // [rsp+40h] [rbp-20h] BYREF
  CFSInterruptSource *v19; // [rsp+48h] [rbp-18h] BYREF

  Instance = SHCreateItemFromIDList(a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( Instance >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, _QWORD, const GUID *, GUID *, BOOL *))(*(_QWORD *)ppv + 24LL))(
           ppv,
           0LL,
           &BHID_SFViewObject,
           &GUID_cad9ae9f_56e2_40f1_afb6_3813e320dcfd,
           v18) < 0
      || (Instance = CChangeNotify::_InsertInterruptSource(
                       this,
                       *(struct IChangeNotifySource **)v18,
                       (struct IShellItem *)ppv,
                       a3),
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v18 + 16LL))(*(_QWORD *)v18),
          Instance < 0) )
    {
      if ( CChangeNotify::_IsLocalDrive(v8, (const struct _ITEMIDLIST_ABSOLUTE *)a2) )
      {
        Instance = CLocalInterruptSource::CreateInstance(0, v9, (void **)&v17);
        if ( Instance >= 0 )
        {
          Instance = CChangeNotify::_InsertInterruptSource(this, v17, (struct IShellItem *)ppv, a3);
          if ( Instance >= 0 )
          {
            Instance = CLocalInterruptSource::CreateInstance(1, v11, (void **)&v19);
            if ( Instance >= 0 )
            {
              CChangeNotify::_InsertInterruptSource(this, v19, (struct IShellItem *)ppv, a3);
              v12 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v19 + 16LL);
              if ( v12 == CFSInterruptSource::Release )
                CFSInterruptSource::Release(v19);
              else
                v12(v19);
            }
          }
          v13 = *(__int64 (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v17 + 16LL);
          if ( v13 == CFSInterruptSource::Release )
            CFSInterruptSource::Release(v17);
          else
            v13(v17);
        }
      }
      else
      {
        Instance = CFSInterruptSource::CreateInstance(v10, (void **)&v17);
        if ( Instance >= 0 )
        {
          v15 = a3 && !SHRestricted(REST_NOREMOTERECURSIVEEVENTS);
          Instance = CChangeNotify::_InsertInterruptSource(this, v17, (struct IShellItem *)ppv, v15);
          (*(void (__fastcall **)(CFSInterruptSource *))(*(_QWORD *)v17 + 16LL))(v17);
        }
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)Instance;
}
