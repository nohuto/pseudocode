/*
 * XREFs of ?GetKey@CAssocArray@@UEAAJKW4ASSOCKEY@@PEBGPEAPEAUHKEY__@@@Z @ 0x180410540
 * Callers:
 *     <none>
 * Callees:
 *     AssocKeyFromElement @ 0x180077B80 (AssocKeyFromElement.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804109A0 (-QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z @ 0x180410A74 (-_FirstElement@CAssocArray@@AEAAJW4FIRSTELEM@1@PEAPEAUIAssociationElement@@@Z.c)
 *     ?_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z @ 0x180410C88 (-_GetVerbElement@CAssocArray@@AEAAJPEBGPEAPEAUIAssociationElement@@1@Z.c)
 */

__int64 __fastcall CAssocArray::GetKey(
        CAssocArray *this,
        unsigned int a2,
        enum ASSOCKEY a3,
        const unsigned __int16 *a4,
        HKEY *a5)
{
  int VerbElement; // esi
  int v6; // r8d
  int v7; // r8d
  int v8; // r8d
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // rdx
  struct IAssociationElement *v13; // [rsp+30h] [rbp-38h] BYREF
  struct IAssociationElement *v14; // [rsp+38h] [rbp-30h] BYREF

  v13 = 0LL;
  VerbElement = -2147024809;
  *a5 = 0LL;
  v6 = a3 - 1;
  if ( v6 )
  {
    v7 = v6 - 1;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        if ( v8 != 1 )
          return (unsigned int)VerbElement;
        v9 = 2LL;
      }
      else
      {
        v9 = (a2 >> 9) & 1;
      }
      v10 = CAssocArray::_FirstElement((char *)this - 8, v9, &v13);
    }
    else
    {
      v10 = CAssocArray::QueryObject((char *)this - 8, 35651599LL, a4, &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502, &v13);
    }
    VerbElement = v10;
  }
  else
  {
    VerbElement = CAssocArray::_GetVerbElement((CAssocArray *)((char *)this - 8), a4, &v14, &v13);
    if ( VerbElement < 0 )
      return (unsigned int)VerbElement;
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( VerbElement >= 0 )
  {
    VerbElement = AssocKeyFromElement((__int64 (__fastcall ***)(_QWORD, GUID *, CAssocElement **))v13, v11, (__int64)a5);
    (*(void (__fastcall **)(struct IAssociationElement *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return (unsigned int)VerbElement;
}
