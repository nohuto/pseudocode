/*
 * XREFs of ?Load@CClientExtractIcon@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180308890
 * Callers:
 *     <none>
 * Callees:
 *     AssocElemCreateForClass @ 0x18003190C (AssocElemCreateForClass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CClientExtractIcon::Load(CClientExtractIcon *this, struct IPropertyBag *a2, struct IErrorLog *a3)
{
  HRESULT v5; // ebx
  BSTR bstrString; // [rsp+20h] [rbp-28h] BYREF
  GUID value; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(CClientExtractIcon *, struct IPropertyBag *, struct IErrorLog *))(*(_QWORD *)this + 32LL))(
    this,
    a2,
    a3);
  v5 = PSPropertyBag_ReadGUID(a2, L"Element", &value);
  if ( v5 >= 0 )
  {
    v5 = PSPropertyBag_ReadBSTR(a2, L"InitString", &bstrString);
    if ( v5 >= 0 )
    {
      AssocElemCreateForClass(
        (__int64)&value,
        bstrString,
        (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
        (_QWORD *)this + 6);
      SysFreeString(bstrString);
      v5 = 0;
    }
  }
  PSPropertyBag_ReadBSTR(a2, L"propertiestext", (BSTR *)this + 8);
  PSPropertyBag_ReadBSTR(a2, L"opentext", (BSTR *)this + 10);
  PSPropertyBag_ReadBSTR(a2, L"properties", (BSTR *)this + 9);
  return (unsigned int)v5;
}
