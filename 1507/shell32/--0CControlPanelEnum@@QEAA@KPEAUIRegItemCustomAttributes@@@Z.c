/*
 * XREFs of ??0CControlPanelEnum@@QEAA@KPEAUIRegItemCustomAttributes@@@Z @ 0x18011C960
 * Callers:
 *     ?CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z @ 0x18011BAFC (-CControlPanelEnum_CreateInstance@@YAJKPEAUIRegItemCustomAttributes@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

CControlPanelEnum *__fastcall CControlPanelEnum::CControlPanelEnum(
        CControlPanelEnum *this,
        int a2,
        struct IRegItemCustomAttributes *a3)
{
  __int64 v4; // rsi

  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *(_QWORD *)this = &CControlPanelEnum::`vftable'{for `IEnumIDList'};
  *((_QWORD *)this + 1) = &CControlPanelEnum::`vftable'{for `IPrivateEnumFlags'};
  *((_DWORD *)this + 5) = a2;
  *((_QWORD *)this + 6) = a3;
  *((_DWORD *)this + 4) = 1;
  *((_WORD *)this + 20) = 0;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  memset_0((char *)this + 80, 0, 0x28uLL);
  *((_DWORD *)this + 40) = 0;
  *((_BYTE *)this + 164) = 0;
  memset_0((char *)this + 120, 0, 0x28uLL);
  v4 = *((_QWORD *)this + 6);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v4 + 8LL))(*((_QWORD *)this + 6));
  return this;
}
