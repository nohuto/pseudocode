/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z @ 0x1800FE130
 * Callers:
 *     <none>
 * Callees:
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ @ 0x1800FDFA4 (-_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x18012A438 (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z @ 0x18012A498 (-SetMinSize@CDUISizerElement@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  char *v5; // r15
  int v6; // eax
  void *v7; // rdi
  __int64 v8; // rdx
  unsigned __int16 v9; // bx
  DirectUI::Element *Root; // rax
  CDUISizerElement *Descendent; // rax
  CDUISizerElement *v12; // rbx
  int v13; // edx
  void *ppvOut; // [rsp+20h] [rbp-48h] BYREF
  void *v15; // [rsp+28h] [rbp-40h] BYREF
  int v16; // [rsp+30h] [rbp-38h] BYREF

  if ( *((int *)this + 47) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IFileDialogPrivate,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 46));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 47) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IFileDialogPrivate,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    if ( this == (CSaveDialogPreviewMetadataInner *)200 )
      v5 = 0LL;
    else
      v5 = (char *)this + 168;
    v6 = (*(__int64 (__fastcall **)(void *, char *, char *))(*(_QWORD *)ppvOut + 56LL))(ppvOut, v5, (char *)this + 184);
    v7 = ppvOut;
    *((_DWORD *)this + 47) = v6;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &IID_IFileDialogPrivate,
         &GUID_d56a2092_7dbf_4144_a110_c2963a709832,
         &v15) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v15 + 40LL))(v15, &v16) >= 0 && (v16 & 0x800) == 0 )
    {
      v9 = StrToID(L"CommonItemDialogSizer", v8);
      Root = DirectUI::Element::GetRoot((CSaveDialogPreviewMetadataInner *)((char *)this - 200));
      Descendent = DirectUI::Element::FindDescendent(Root, v9);
      v12 = Descendent;
      if ( Descendent )
      {
        CDUISizerElement::SetInitialSize(Descendent, 65);
        CDUISizerElement::SetMinSize(v12, v13);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane((IUnknown **)this - 25);
  return 0LL;
}
