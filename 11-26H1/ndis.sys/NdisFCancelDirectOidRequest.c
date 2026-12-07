/*
 * XREFs of NdisFCancelDirectOidRequest
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisExpandStack@@YAJP6AXPEAX@Z0@Z
 */

void __stdcall NdisFCancelDirectOidRequest(NDIS_HANDLE NdisFilterHandle, PVOID RequestId)
{
  _QWORD v2[5]; // [rsp+20h] [rbp-28h] BYREF

  v2[1] = NdisFilterHandle;
  v2[3] = RequestId;
  v2[0] = 0LL;
  v2[2] = 0LL;
  ndisExpandStack((void (__cdecl *)(PVOID))ndisFCancelDirectOidRequestInternal, v2);
}
