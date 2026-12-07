/*
 * XREFs of IppGetInterface
 * Callers:
 *     IpNlpSetSessionInfo
 *     IppJoinPath
 *     IppParseAncillaryDataForSourceAndInterface
 * Callees:
 *     IppFindInterfaceByIndex
 */

_QWORD *__fastcall IppGetInterface(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  int v3; // edx

  v2 = *a2;
  if ( *a2 )
  {
    if ( _InterlockedIncrement64((volatile signed __int64 *)(v2 + 152)) <= 1 )
    {
      __fastfail(0xEu);
    }
  }
  else
  {
    v3 = *((_DWORD *)a2 + 2);
    if ( v3 )
    {
      return IppFindInterfaceByIndex(a1, v3);
    }
    else
    {
      return 0LL;
    }
  }
  return (_QWORD *)v2;
}
