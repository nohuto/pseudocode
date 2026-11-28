/*
 * XREFs of ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z @ 0x18045C140
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18051D674 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 */

__int64 __fastcall CPublishBase::Load(unsigned __int64 this, IUnknown *a2)
{
  HRESULT v3; // esi
  bool v4; // dl
  bool v6; // [rsp+20h] [rbp-48h]
  void *ppvObject; // [rsp+30h] [rbp-38h] BYREF
  IXmlReaderInput *v8; // [rsp+38h] [rbp-30h] BYREF
  struct XMLPROP_ITEM *v9; // [rsp+40h] [rbp-28h] BYREF

  v3 = CreateXmlReaderInputWithEncodingName(a2, 0LL, &pvParam, 1, &pvParam, &v8);
  if ( v3 >= 0 )
  {
    v3 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, v8);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(unsigned __int64, struct XMLPROP_ITEM **))(*(_QWORD *)(this - 8) + 56LL))(
               this - 8,
               &v9);
        if ( v3 >= 0 )
          v3 = ProcessXmlToProps(
                 (struct IXmlReader *)ppvObject,
                 v4,
                 v9,
                 (struct IUnknown *)(this & -(__int64)(this != 8)),
                 v6);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IXmlReaderInput *))v8->lpVtbl->Release)(v8);
  }
  return (unsigned int)v3;
}
