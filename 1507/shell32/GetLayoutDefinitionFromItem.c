/*
 * XREFs of GetLayoutDefinitionFromItem @ 0x180061C4C
 * Callers:
 *     GetLayoutDefinition @ 0x180061BC4 (GetLayoutDefinition.c)
 *     ?_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x18050D768 (-_IsLayoutSame@CheckAndReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180061FA0 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     GetShellFolderTypeFromItem @ 0x1800644A0 (GetShellFolderTypeFromItem.c)
 *     SHGetFolderTypeDescription @ 0x180064EE0 (SHGetFolderTypeDescription.c)
 *     ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x180065A40 (-Release@CFolderTypeDescription@@UEAAKXZ.c)
 *     ?GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z @ 0x180065AF0 (-GetLayout@CFolderTypeDescription@@UEAAJPEAW4tagLAYOUTTYPE@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall GetLayoutDefinitionFromItem(unsigned int a1, IUnknown *a2, __int64 a3, _QWORD *a4)
{
  int CommonFrame; // esi
  __int64 v9; // rcx
  __int64 (__fastcall *v10)(CFolderTypeDescription *__hidden, enum tagLAYOUTTYPE *); // rdi
  unsigned int (__fastcall *v11)(CFolderTypeDescription *__hidden); // rdi
  unsigned int v13; // [rsp+30h] [rbp-48h] BYREF
  BOOL v14[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v15; // [rsp+40h] [rbp-38h] BYREF
  CFolderTypeDescription *v16; // [rsp+48h] [rbp-30h] BYREF
  _BYTE v17[16]; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  CommonFrame = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl[1].QueryInterface)(
                  a2,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  v14);
  if ( CommonFrame >= 0 )
  {
    CommonFrame = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)v14 + 64LL))(
                    *(_QWORD *)v14,
                    a3,
                    &GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2,
                    &v15);
    if ( CommonFrame >= 0 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, _QWORD *))(*(_QWORD *)v15 + 24LL))(
                      v15,
                      a1,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
    else if ( !a1 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, _QWORD *))(**(_QWORD **)v14 + 64LL))(
                      *(_QWORD *)v14,
                      a3,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
    }
    if ( CommonFrame < 0 && !a1 && CommonFrame != -2147023673 )
    {
      v13 = 1;
      if ( (int)GetShellFolderTypeFromItem(a2) >= 0
        && (int)SHGetFolderTypeDescription(v17, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v16) >= 0 )
      {
        v10 = *(__int64 (__fastcall **)(CFolderTypeDescription *__hidden, enum tagLAYOUTTYPE *))(*(_QWORD *)v16 + 72LL);
        if ( v10 == CFolderTypeDescription::GetLayout )
          CFolderTypeDescription::GetLayout(v16, (enum tagLAYOUTTYPE *)&v13);
        else
          v10(v16, (enum tagLAYOUTTYPE *)&v13);
        v11 = *(unsigned int (__fastcall **)(CFolderTypeDescription *__hidden))(*(_QWORD *)v16 + 16LL);
        if ( v11 == CFolderTypeDescription::Release )
          CFolderTypeDescription::Release(v16);
        else
          v11(v16);
      }
      CommonFrame = CreateCommonFrame(v9, v13, &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v14 + 16LL))(*(_QWORD *)v14);
  }
  return (unsigned int)CommonFrame;
}
