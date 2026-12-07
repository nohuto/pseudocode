/*
 * XREFs of _anonymous_namespace_::GetProductType
 * Callers:
 *     _anonymous_namespace_::IsEnterpriseOrProManagedDevice
 * Callees:
 *     _Init_thread_footer
 *     _Init_thread_header
 */

__int64 anonymous_namespace_::GetProductType()
{
  DWORD pdwReturnedProductType; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_180932668 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180932668);
    if ( dword_180932668 == -1 )
    {
      pdwReturnedProductType = 0;
      GetProductInfo(0xAu, 0, 0, 0, &pdwReturnedProductType);
      dword_18093266C = pdwReturnedProductType;
      Init_thread_footer(&dword_180932668);
    }
  }
  return (unsigned int)dword_18093266C;
}
