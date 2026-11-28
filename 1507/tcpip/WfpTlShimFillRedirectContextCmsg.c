/*
 * XREFs of WfpTlShimFillRedirectContextCmsg @ 0x1C013C1A0
 * Callers:
 *     IppInspectFillRedirectContextCmsg @ 0x1C013E868 (IppInspectFillRedirectContextCmsg.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall WfpTlShimFillRedirectContextCmsg(__int64 a1, NET_BUFFER_LIST *a2, void **a3, _DWORD *a4)
{
  NTSTATUS Context0; // eax
  UINT64 v8; // rdi
  size_t v9; // rsi
  size_t v10; // r8
  __int64 v11; // rcx
  UINT64 v12[3]; // [rsp+30h] [rbp-18h] BYREF

  Context0 = FwpsNetBufferListRetrieveContext0(a2, 5uLL, 0, 0, v12);
  if ( Context0 == -1073741275 )
    return 0LL;
  if ( Context0 )
    return 3221225473LL;
  v8 = v12[0];
  v9 = (unsigned int)*a4;
  v10 = *(_QWORD *)(v12[0] + 336);
  if ( v10 <= v9 )
  {
    memmove(*a3, *(const void **)(v12[0] + 328), v10);
    v11 = *(_QWORD *)(v8 + 336);
    *a3 = (char *)*a3 + v11;
    *a4 = v9 - v11;
    return 0LL;
  }
  return 3221225507LL;
}
