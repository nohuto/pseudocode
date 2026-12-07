/*
 * XREFs of WfpTlShimQueryRedirectContextBufferSize
 * Callers:
 *     IppGetAncillaryDataLength
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpTlShimQueryRedirectContextBufferSize(NET_BUFFER_LIST *a1, _DWORD *a2)
{
  NTSTATUS v3; // eax
  UINT64 context; // [rsp+50h] [rbp+18h] BYREF

  context = 0LL;
  v3 = FwpsNetBufferListRetrieveContext0(a1, 5uLL, 0, 0, &context);
  if ( v3 == STATUS_NOT_FOUND )
  {
    *a2 = 0;
    return 0LL;
  }
  if ( !v3 && *(_QWORD *)(context + 488) <= 0xFFFFFFFFuLL )
  {
    *a2 = *(_DWORD *)(context + 488);
    return 0LL;
  }
  return 3221225473LL;
}
