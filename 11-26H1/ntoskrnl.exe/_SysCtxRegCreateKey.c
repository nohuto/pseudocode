/*
 * XREFs of _SysCtxRegCreateKey
 * Callers:
 *     _PnpCtxRegCreateKey
 *     _PnpOpenPropertiesKey
 * Callees:
 *     _RegRtlCreateKeyTransacted
 */

__int64 __fastcall SysCtxRegCreateKey(
        __int64 a1,
        __int64 a2,
        const WCHAR *a3,
        ULONG a4,
        ACCESS_MASK a5,
        void *a6,
        int a7,
        HANDLE *a8,
        ULONG *a9)
{
  if ( a1 )
  {
    return RegRtlCreateKeyTransacted(a2, a3, a4, a5, a6, 0, a8, a9, *(PUNICODE_STRING *)(a1 + 8));
  }
  else
  {
    return RegRtlCreateKeyTransacted(a2, a3, a4, a5, a6, 0, a8, a9, 0LL);
  }
}
