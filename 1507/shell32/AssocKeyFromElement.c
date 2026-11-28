/*
 * XREFs of AssocKeyFromElement @ 0x180077B80
 * Callers:
 *     IInitializeCommand_InitializeWithAssocElement @ 0x180003BE4 (IInitializeCommand_InitializeWithAssocElement.c)
 *     SHGetAssocKeys @ 0x18001BC50 (SHGetAssocKeys.c)
 *     ?_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ @ 0x180071DB4 (-_GetAssocElementsAndKeys@CDefFolderMenu@@AEAAXXZ.c)
 *     ?SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z @ 0x180076D60 (-SetAssocElement@CRegistryVerbsContextMenu@@UEAAJPEAUIAssociationElement@@@Z.c)
 *     ?_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z @ 0x180076F4C (-_AppendItem@CRegistryVerbArray@@AEAAHPEAUHKEY__@@PEAUREGISTRY_VERB_ITEM@@@Z.c)
 *     ?MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z @ 0x180256560 (-MakeDefaultPriv@CAssocHandler@@UEAAJPEBG@Z.c)
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802570F0 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180308A40 (-QueryContextMenu@CClientExtractIcon@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180410540 (-GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180004D30 (-GetSource@CAssocElement@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CAssocElement@@UEAAKXZ @ 0x180004FE0 (-Release@CAssocElement@@UEAAKXZ.c)
 *     ?Release@CAssocShellElement@@UEAAKXZ @ 0x180031C00 (-Release@CAssocShellElement@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AssocKeyFromElement(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, CAssocElement **),
        __int64 a2,
        __int64 a3)
{
  int v4; // esi
  __int64 (__fastcall *v5)(CAssocElement *, const struct _GUID *, void **); // rdi
  int Source; // eax
  __int64 (__fastcall *v7)(CAssocElement *); // rdi
  void *v9; // [rsp+20h] [rbp-38h] BYREF
  CAssocElement *v10; // [rsp+28h] [rbp-30h] BYREF

  v4 = (**a1)(a1, &GUID_b3dcb623_4280_4eb1_84b3_8d07e84f299a, &v10);
  if ( v4 >= 0 )
  {
    v5 = *(__int64 (__fastcall **)(CAssocElement *, const struct _GUID *, void **))(*(_QWORD *)v10 + 32LL);
    if ( v5 == CAssocElement::GetSource )
      Source = CAssocElement::GetSource(v10, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v9);
    else
      Source = v5(v10, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v9);
    v4 = Source;
    if ( Source >= 0 )
    {
      v4 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v9 + 32LL))(v9, 131097LL, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
    v7 = *(__int64 (__fastcall **)(CAssocElement *))(*(_QWORD *)v10 + 16LL);
    if ( v7 == CAssocShellElement::Release )
    {
      CAssocShellElement::Release(v10);
    }
    else if ( v7 == CAssocElement::Release )
    {
      CAssocElement::Release(v10);
    }
    else
    {
      v7(v10);
    }
  }
  return (unsigned int)v4;
}
