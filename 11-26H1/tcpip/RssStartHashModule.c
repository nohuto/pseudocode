/*
 * XREFs of RssStartHashModule @ 0x14028EAE0
 * Callers:
 *     <none>
 * Callees:
 *     RssDestroyHashSecurityDescriptor @ 0x14026333C (RssDestroyHashSecurityDescriptor.c)
 *     RssCreateHashSecurityDescriptor @ 0x14028E898 (RssCreateHashSecurityDescriptor.c)
 */

__int64 RssStartHashModule()
{
  __int64 result; // rax
  NTSTATUS v1; // ebx

  result = RssCreateHashSecurityDescriptor();
  if ( (int)result >= 0 )
  {
    v1 = NmrRegisterProvider(&RssHashProviderNotify, 0LL, &RssHashProviderHandle);
    if ( v1 >= 0 )
      RssStartedModules |= 2uLL;
    else
      RssDestroyHashSecurityDescriptor();
    return (unsigned int)v1;
  }
  return result;
}
