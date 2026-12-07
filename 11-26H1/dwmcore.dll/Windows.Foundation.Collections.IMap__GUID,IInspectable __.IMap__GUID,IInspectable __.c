/*
 * XREFs of ??0?$IMap@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 * Callers:
 *     ??0?$RuntimeClass@U?$IMap@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@U?$IIterable@PEAU?$IKeyValuePair@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@@234@VFtmBase@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ
 * Callees:
 *     ??0?$IMap_impl@U_GUID@@PEAUIInspectable@@@Collections@Foundation@Windows@@QEAA@XZ
 */

_QWORD *__fastcall Windows::Foundation::Collections::IMap<_GUID,IInspectable *>::IMap<_GUID,IInspectable *>(_QWORD *a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  Windows::Foundation::Collections::IMap_impl<_GUID,IInspectable *>::IMap_impl<_GUID,IInspectable *>(a1);
  result = v1;
  *v1 = &Windows::Foundation::Collections::IMap<_GUID,IInspectable *>::`vftable';
  return result;
}
