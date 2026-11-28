/*
 * XREFs of ?_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z @ 0x180410A74
 * Callers:
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180410540 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAssocArray::_FirstElement(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v5; // esi
  __int64 v6; // rcx
  __int64 v7; // rax
  bool v8; // zf
  __int64 v10; // [rsp+20h] [rbp-38h] BYREF
  __int64 v11; // [rsp+28h] [rbp-30h] BYREF
  __int64 v12; // [rsp+30h] [rbp-28h]

  *a3 = 0LL;
  v5 = -2147023728;
  if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 32) + 24LL))(*(_QWORD *)(a1 + 32), &v10) >= 0 )
  {
    while ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10) )
    {
      if ( (*(int (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v10 + 32LL))(
             v10,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a3) >= 0 )
      {
        if ( !a2 )
          goto LABEL_16;
        if ( (int)IUnknown_GetClassID(*a3, &v11) < 0 )
          goto LABEL_13;
        v6 = v11 - *(_QWORD *)&CLSID_AssocFolderElement.Data1;
        if ( v11 == *(_QWORD *)&CLSID_AssocFolderElement.Data1 )
          v6 = v12 - *(_QWORD *)CLSID_AssocFolderElement.Data4;
        if ( !v6 )
          goto LABEL_12;
        v7 = v11 - *(_QWORD *)&CLSID_AssocStarElement.Data1;
        if ( v11 == *(_QWORD *)&CLSID_AssocStarElement.Data1 )
          v7 = v12 - *(_QWORD *)CLSID_AssocStarElement.Data4;
        if ( v7 )
LABEL_13:
          v8 = a2 == 1;
        else
LABEL_12:
          v8 = a2 == 2;
        if ( v8 )
        {
LABEL_16:
          v5 = 0;
          break;
        }
        SafeRelease<IUpdatableItemSet>(a3);
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v5;
}
