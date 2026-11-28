/*
 * XREFs of ?_FilterFlatItemStore@CEnumTask@@AEAAJPEAUIShellFolder2@@@Z @ 0x18046CCB4
 * Callers:
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x18046A980 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18046CF54 (-_FilterItem@CEnumTask@@AEAAHPEAUIItemStoreOwner@@PEBUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?_ShouldQuit@CEnumTask@@AEAAJXZ @ 0x18046E600 (-_ShouldQuit@CEnumTask@@AEAAJXZ.c)
 */

__int64 __fastcall CEnumTask::_FilterFlatItemStore(CEnumTask *this, struct IShellFolder2 *a2)
{
  int i; // esi
  unsigned int v5; // ebp
  __int64 v7; // [rsp+40h] [rbp-48h] BYREF
  int v8; // [rsp+48h] [rbp-40h] BYREF
  _BYTE v9[8]; // [rsp+50h] [rbp-38h] BYREF

  i = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, GUID *, __int64 *))(**((_QWORD **)this + 16)
                                                                                         + 72LL))(
        *((_QWORD *)this + 16),
        0LL,
        0LL,
        1LL,
        1,
        &GUID_7e56debf_4e4a_4ce3_9d33_d62909685063,
        &v7);
  if ( i >= 0 )
  {
    v5 = 0;
    for ( i = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 24LL))(v7, &v8); i >= 0; ++v5 )
    {
      if ( (int)v5 >= v8 )
        break;
      i = CEnumTask::_ShouldQuit(this);
      if ( i >= 0 )
      {
        i = (*(__int64 (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v7 + 32LL))(v7, v5, v9);
        if ( i >= 0 )
          CEnumTask::_FilterItem(this, *((struct IItemStoreOwner **)this + 16), (const struct tagITEMKEY *)v9, a2);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)i;
}
