/*
 * XREFs of OpenRegistryInternationalKeyWrapper @ 0x18006740C
 * Callers:
 *     sub_180021140 @ 0x180021140 (sub_180021140.c)
 * Callees:
 *     OpenRegistryInternationalKey @ 0x180067494 (OpenRegistryInternationalKey.c)
 */

__int64 __fastcall OpenRegistryInternationalKeyWrapper(_QWORD *a1, HANDLE *a2)
{
  unsigned int v3; // edi
  HANDLE v4; // rbx
  HANDLE Handle; // [rsp+30h] [rbp+8h] BYREF

  Handle = 0LL;
  if ( a2 != &gNlsProcessLocalCache )
  {
    v3 = OpenRegistryInternationalKey(&Handle, 131097LL);
LABEL_5:
    v4 = Handle;
    goto LABEL_6;
  }
  if ( gNlsProcessLocalCache )
  {
    v4 = gNlsProcessLocalCache;
    v3 = 1;
    goto LABEL_6;
  }
  v3 = OpenRegistryInternationalKey(&Handle, 131097LL);
  if ( !v3 )
    goto LABEL_5;
  v4 = (HANDLE)_InterlockedCompareExchange64(
                 (volatile signed __int64 *)&gNlsProcessLocalCache,
                 (signed __int64)Handle,
                 0LL);
  if ( !v4 )
    goto LABEL_5;
  if ( Handle )
    NtClose(Handle);
LABEL_6:
  *a1 = v4;
  return v3;
}
