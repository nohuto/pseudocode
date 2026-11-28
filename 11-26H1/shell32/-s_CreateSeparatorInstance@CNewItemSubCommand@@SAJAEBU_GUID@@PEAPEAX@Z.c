/*
 * XREFs of ?s_CreateSeparatorInstance@CNewItemSubCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1804F00F0
 * Callers:
 *     ?_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMenu3@@PEAUHMENU__@@@Z @ 0x18009C330 (-_CreateSubCommandsFromHMENU@CEnumNewItemSubCommands@@AEAAJPEAUIObjectCollection@@PEAUIContextMe.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CNewItemSubCommand@@AEAA@XZ @ 0x1800727B8 (--0CNewItemSubCommand@@AEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$com_ptr_t@VCNewItemSubCommand@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1804EC984 (--1-$com_ptr_t@VCNewItemSubCommand@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804F008C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62059635@@@details@wil@@QEAA_NW4R.c)
 */

__int64 __fastcall CNewItemSubCommand::s_CreateSeparatorInstance(const struct _GUID *a1, void **a2)
{
  CNewItemSubCommand *v3; // rax
  CNewItemSubCommand *v4; // rax
  HRESULT v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // r9
  __int64 v8; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CNewItemSubCommand *v11; // [rsp+30h] [rbp+8h] BYREF

  v11 = (CNewItemSubCommand *)a1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_62059635>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_62059635>::GetImpl'::`2'::impl);
  *a2 = 0LL;
  v3 = (CNewItemSubCommand *)operator new(0x288uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v3;
  if ( !v3 )
  {
    v11 = 0LL;
    goto LABEL_7;
  }
  v4 = CNewItemSubCommand::CNewItemSubCommand(v3);
  v11 = v4;
  if ( !v4 )
  {
LABEL_7:
    v6 = -2147024882;
    v8 = 2979LL;
    v7 = 2147942414LL;
    goto LABEL_8;
  }
  *((_BYTE *)v4 + 640) = 1;
  v5 = QISearch(v4, &`CNewItemSubCommand::QueryInterface'::`2'::qit, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, a2);
  v6 = v5;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)v5;
    v8 = 2981LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v8, (int)"shell\\shell32\\unicpp\\newmenu.cpp", (const char *)v7);
    goto LABEL_9;
  }
  v6 = 0;
LABEL_9:
  wil::com_ptr_t<CNewItemSubCommand,wil::err_returncode_policy>::~com_ptr_t<CNewItemSubCommand,wil::err_returncode_policy>(&v11);
  return v6;
}
