/*
 * XREFs of ?OnListenedPropertyChanged@CAppControlsModuleInner@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x180125680
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

void __fastcall CAppControlsModuleInner::OnListenedPropertyChanged(
        CAppControlsModuleInner *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4,
        struct DirectUI::Value *a5,
        struct DirectUI::Value *a6)
{
  const struct tagSIZE *Size; // rbp
  void *v10; // rdi
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  if ( !DirectUI::Value::IsEqual(a5, a6)
    && DirectUI::PropNotify::IsEqual(
         a3,
         a4,
         (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::DesiredSizeProp) )
  {
    Size = DirectUI::Value::GetSize(a6);
    if ( Size->cy != *((_DWORD *)this + 4)
      && IUnknown_QueryService(
           *((IUnknown **)this + 1),
           &IID_IFileDialogPrivate,
           &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
           &ppvOut) >= 0 )
    {
      (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 144LL))(ppvOut, (unsigned int)Size->cy);
      v10 = ppvOut;
      *((_DWORD *)this + 4) = Size->cy;
      (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
}
