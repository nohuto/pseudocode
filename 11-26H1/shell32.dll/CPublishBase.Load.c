/*
 * XREFs of ?Load@CPublishBase@@UEAAJPEAUIStream@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CPublishBase::Load(unsigned __int64 this, IUnknown *a2)
{
  int v3; // ebx
  __int64 v4; // rdx
  void *ppvObject; // [rsp+30h] [rbp-20h] BYREF
  IXmlReaderInput *ppInput; // [rsp+38h] [rbp-18h] BYREF
  struct XMLPROP_ITEM *v8; // [rsp+40h] [rbp-10h] BYREF

  ppInput = 0LL;
  v3 = CreateXmlReaderInputWithEncodingName(a2, 0LL, &pszStart, 1, &pszStart, &ppInput);
  if ( v3 >= 0 )
  {
    ppvObject = 0LL;
    v3 = CreateXmlReader(&GUID_7279fc81_709d_4095_b63d_69fe4b0d9030, &ppvObject, 0LL);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(void *, IXmlReaderInput *))(*(_QWORD *)ppvObject + 24LL))(ppvObject, ppInput);
      if ( v3 >= 0 )
      {
        v8 = 0LL;
        v3 = (*(__int64 (__fastcall **)(unsigned __int64, struct XMLPROP_ITEM **))(*(_QWORD *)(this - 8) + 56LL))(
               this - 8,
               &v8);
        if ( v3 >= 0 )
        {
          v3 = ProcessXmlToProps(
                 (struct IXmlReader *)ppvObject,
                 v4,
                 (PCWSTR *)v8,
                 (struct IUnknown *)(this & -(__int64)(this != 8)));
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    }
    ((void (__fastcall *)(IXmlReaderInput *))ppInput->lpVtbl->Release)(ppInput);
  }
  return (unsigned int)v3;
}
