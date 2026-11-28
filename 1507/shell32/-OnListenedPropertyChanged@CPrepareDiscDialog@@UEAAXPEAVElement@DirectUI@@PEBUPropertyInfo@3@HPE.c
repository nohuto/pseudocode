/*
 * XREFs of ?OnListenedPropertyChanged@CPrepareDiscDialog@@UEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804783A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z @ 0x1800B0E70 (-IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z @ 0x180213154 (-ValidateVolumeName@CFormatEngine@@QEAAHPEBG0PEAUHWND__@@1H@Z.c)
 *     ?_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ @ 0x180478894 (-_IsUdfSelected@CPrepareDiscDialog@@AEAAHXZ.c)
 *     ?_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ @ 0x180478D04 (-_UpdateVolumeLabel@CPrepareDiscDialog@@AEAAXXZ.c)
 */

void __fastcall CPrepareDiscDialog::OnListenedPropertyChanged(
        CPrepareDiscDialog *this,
        struct DirectUI::Element *a2,
        const struct DirectUI::PropertyInfo *a3,
        int a4)
{
  unsigned __int16 ID; // bx
  __int64 v9; // rdx
  __int64 (__fastcall *v10)(const struct DirectUI::PropertyInfo *(*)(void)); // r8
  unsigned __int16 v11; // bx
  __int64 v12; // rdx
  unsigned __int16 v13; // bx
  __int64 v14; // rdx
  __int64 v15; // rdx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *Descendent; // rdi
  HWND v18; // rbx
  int IsUdfSelected; // eax
  const unsigned __int16 *v20; // r8

  ID = DirectUI::Element::GetID(a2);
  if ( ID == (unsigned __int16)StrToID(L"volumelabel", v9) )
  {
    v10 = (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::ContentProp;
  }
  else
  {
    v11 = DirectUI::Element::GetID(a2);
    if ( v11 != (unsigned __int16)StrToID(L"udf", v12) )
    {
      v13 = DirectUI::Element::GetID(a2);
      if ( v13 != (unsigned __int16)StrToID(L"mastered", v14) )
        return;
    }
    v10 = (__int64 (__fastcall *)(const struct DirectUI::PropertyInfo *(*)(void)))DirectUI::Element::SelectedProp;
  }
  if ( DirectUI::PropNotify::IsEqual(a3, a4, v10) )
  {
    v16 = StrToID(L"volumelabel", v15);
    Descendent = DirectUI::Element::FindDescendent(*((DirectUI::Element **)this + 3), v16);
    v18 = (HWND)(*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 360LL))(Descendent);
    CPrepareDiscDialog::_UpdateVolumeLabel(this);
    IsUdfSelected = CPrepareDiscDialog::_IsUdfSelected(this);
    v20 = L"UDF";
    if ( !IsUdfSelected )
      v20 = L"JOLIET";
    CFormatEngine::ValidateVolumeName(
      *((CFormatEngine **)this + 1),
      (const unsigned __int16 *)this + 18,
      v20,
      0LL,
      v18,
      0);
  }
}
