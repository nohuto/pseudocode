/*
 * XREFs of IppGetInterface @ 0x1400208A8
 * Callers:
 *     IppJoinPath @ 0x140058430 (IppJoinPath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x14009B110 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IpNlpSetSessionInfo @ 0x1400E45A0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x140020900 (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IppGetInterface(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 v3; // rdx

  v2 = *a2;
  if ( *a2 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 152)) <= 1 )
      __fastfail(0xEu);
  }
  else
  {
    v3 = *((unsigned int *)a2 + 2);
    if ( (_DWORD)v3 )
      return IppFindInterfaceByIndex(a1, v3);
    else
      return 0LL;
  }
  return v2;
}
