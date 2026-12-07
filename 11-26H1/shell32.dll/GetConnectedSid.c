/*
 * XREFs of ?GetConnectedSid@@YAJPEAPEAG@Z
 * Callers:
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z
 *     ?Initialize@CWSDPublisher@@QEAAJXZ
 * Callees:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z
 */

__int64 __fastcall GetConnectedSid(unsigned __int16 **a1)
{
  unsigned int ConnectedSids; // ebx
  HLOCAL *v3; // rsi
  unsigned int i; // edi
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v6 = 0;
  pv = 0LL;
  ConnectedSids = _GetConnectedSids((enum _IdentityType)a1, (unsigned __int16 ***)&pv, &v6);
  if ( ConnectedSids )
  {
    if ( ConnectedSids == 1 )
    {
      return (unsigned int)-2147023728;
    }
  }
  else
  {
    v3 = (HLOCAL *)pv;
    *a1 = *(unsigned __int16 **)pv;
    for ( i = 1; i < v6; ++i )
    {
      LocalFree(v3[i]);
    }
    CoTaskMemFree(v3);
  }
  return ConnectedSids;
}
