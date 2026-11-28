/*
 * XREFs of ?LoadWithPreparedHandler@CPreviewHost@@UEAAJPEAUIShellItem@@AEBU_GUID@@W4HANDLERFLAGS@@PEAVCRichPreviewThreadData@@_N@Z @ 0x1804A4020
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     DPA_DeletePtr @ 0x18012D538 (DPA_DeletePtr.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1801DC7EC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 *     ??1?$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18021F950 (--1-$com_ptr_t@VCRichPreviewThreadData@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z @ 0x18022D5D4 (--$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z.c)
 *     ?Release@CRichPreviewThreadData@@UEAAKXZ @ 0x18022D600 (-Release@CRichPreviewThreadData@@UEAAKXZ.c)
 *     ?InsertPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1802F026C (-InsertPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJHPE.c)
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z @ 0x1804A43D4 (-_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804A4500 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60997921@@@details@wil@@QEAA_NW4R.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z @ 0x1804A4B18 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K_N@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPreviewHost::LoadWithPreparedHandler(
        __int64 a1,
        struct IShellItem *a2,
        const struct _GUID *a3,
        __int64 a4,
        volatile signed __int32 *a5,
        bool a6)
{
  __int64 v9; // rdx
  volatile signed __int32 *v10; // rdi
  CRichPreviewThreadData *v11; // rcx
  signed int v12; // eax
  struct _DPA *v13; // rcx
  CRichPreviewThreadData *v14; // rdi
  signed int v15; // eax
  int inserted; // eax
  unsigned int FileMessageToBGThread; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CRichPreviewThreadData *v20; // [rsp+50h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_60997921>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_60997921>::GetImpl'::`2'::impl);
  v20 = 0LL;
  v10 = (volatile signed __int32 *)CPreviewHost::_FindInCache((CPreviewHost *)(a1 - 8), a3);
  v20 = (CRichPreviewThreadData *)v10;
  if ( v10 )
  {
    v11 = *(CRichPreviewThreadData **)(a1 + 40);
    if ( v11 )
    {
      v12 = CRichPreviewThreadData::_PostMessageToBGThread(v11, 0x404u, 0LL, 0LL);
      if ( v12 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1C8,
          (int)"shell\\shell32\\richpreview.cpp",
          (const char *)(unsigned int)v12);
    }
LABEL_14:
    SafeRelease<CRichPreviewThreadData>((CRichPreviewThreadData **)(a1 + 40));
    v20 = 0LL;
    *(_QWORD *)(a1 + 40) = v10;
    FileMessageToBGThread = CRichPreviewThreadData::PostLoadFileMessageToBGThread(
                              (CRichPreviewThreadData *)v10,
                              a2,
                              ++*(_DWORD *)(a1 + 32),
                              a6);
    goto LABEL_15;
  }
  v13 = *(struct _DPA **)(a1 + 48);
  if ( v13 && *(_DWORD *)v13 == 4 )
  {
    v14 = (CRichPreviewThreadData *)DPA_DeletePtr(v13, 3);
    v15 = CRichPreviewThreadData::_PostMessageToBGThread(v14, 0x404u, 0LL, 0LL);
    if ( v15 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1D3,
        (int)"shell\\shell32\\richpreview.cpp",
        (const char *)(unsigned int)v15);
    CRichPreviewThreadData::Release(v14);
  }
  v10 = a5;
  inserted = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::InsertPtr(
               (HDPA *)(a1 + 48),
               v9,
               (void *)a5);
  FileMessageToBGThread = inserted;
  if ( inserted >= 0 )
  {
    _InterlockedIncrement(v10 + 2);
    if ( v10 )
      _InterlockedIncrement(v10 + 2);
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1D7,
    (int)"shell\\shell32\\richpreview.cpp",
    (const char *)(unsigned int)inserted);
LABEL_15:
  wil::com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>::~com_ptr_t<CRichPreviewThreadData,wil::err_returncode_policy>(&v20);
  return FileMessageToBGThread;
}
