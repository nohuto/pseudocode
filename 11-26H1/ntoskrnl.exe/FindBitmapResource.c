/*
 * XREFs of FindBitmapResource
 * Callers:
 *     BvgaDriverInitialize
 * Callees:
 *     __security_check_cookie
 *     LdrAccessResource
 *     LdrFindResource_U
 */

PVOID __fastcall FindBitmapResource(unsigned __int64 a1, ULONG *a2)
{
  PIMAGE_RESOURCE_DATA_ENTRY ResourceDataEntry; // [rsp+20h] [rbp-38h] BYREF
  PVOID ResourceBuffer; // [rsp+28h] [rbp-30h] BYREF
  unsigned __int64 v6[3]; // [rsp+30h] [rbp-28h] BYREF

  v6[1] = a1;
  ResourceDataEntry = 0LL;
  ResourceBuffer = 0LL;
  v6[0] = 2LL;
  v6[2] = 0LL;
  if ( LdrFindResource_U((PVOID)0x140000000LL, v6, 3u, &ResourceDataEntry) < 0
    || LdrAccessResource((PVOID)0x140000000LL, ResourceDataEntry, &ResourceBuffer, a2) < 0 )
  {
    return 0LL;
  }
  else
  {
    return ResourceBuffer;
  }
}
