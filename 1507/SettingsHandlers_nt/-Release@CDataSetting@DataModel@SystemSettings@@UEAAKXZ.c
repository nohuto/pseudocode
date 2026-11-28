/*
 * XREFs of ?Release@CDataSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x180002AF0
 * Callers:
 *     ?CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPEAUISettingItem@53@@Z @ 0x180002DC0 (-CreateInstance@ShellModeToggle@ShellMode@SystemSettings@@SAJPEBUSettingDBItem@DataModel@3@PEAPE.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ @ 0x180013010 (-Release@CDataSetting@DataModel@SystemSettings@@W7EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ @ 0x180013020 (-Release@CDataSetting@DataModel@SystemSettings@@WBA@EAAKXZ.c)
 *     ?Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ @ 0x180013030 (-Release@CDataSetting@DataModel@SystemSettings@@WBI@EAAKXZ.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x180214A50 (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDataSetting::Release(SystemSettings::DataModel::CDataSetting *this)
{
  signed __int64 v1; // rax
  unsigned int v3; // edi
  signed __int64 v4; // rtt

  v1 = *((_QWORD *)this + 7);
  while ( v1 >= 0 )
  {
    if ( (_DWORD)v1 == 0x7FFFFFFF )
      return 2147483646LL;
    v3 = v1 - 1;
    v4 = v1;
    v1 = _InterlockedCompareExchange64((volatile signed __int64 *)this + 7, v1 - 1, v1);
    if ( v4 == v1 )
      goto LABEL_8;
  }
  v3 = ATL::SafeDecrementReferenceMultiThread((int *)(2 * v1 + 16));
LABEL_8:
  if ( v3 )
    return v3;
  if ( this )
    (*(void (__fastcall **)(SystemSettings::DataModel::CDataSetting *, __int64))(*(_QWORD *)this + 160LL))(this, 1LL);
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return 0LL;
}
