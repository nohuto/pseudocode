/*
 * XREFs of GetSearchDepth @ 0x1800606B0
 * Callers:
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x1800604D8 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 */

__int64 __fastcall GetSearchDepth(IUnknown *a1, INT *a2)
{
  HRESULT v3; // ebx
  HRESULT v5; // eax
  INT v6; // ecx
  INT value; // [rsp+38h] [rbp+10h] BYREF
  void *ppvOut; // [rsp+40h] [rbp+18h] BYREF

  *a2 = 0;
  ppvOut = 0LL;
  v3 = IUnknown_QueryService(
         a1,
         &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
         &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
         &ppvOut);
  if ( v3 >= 0 )
  {
    value = 0;
    v5 = PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"SearchDepth", &value);
    v6 = 2;
    if ( v5 >= 0 )
      v6 = value;
    *a2 = v6;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&ppvOut);
  return (unsigned int)v3;
}
