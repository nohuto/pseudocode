/*
 * XREFs of ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x1803E2EF4
 * Callers:
 *     ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x1803E423C (-Initialize@CWSDPublisher@@QEAAJXZ.c)
 *     ?GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180585C48 (-GetPropStoreForConnectedUser@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z @ 0x1803E585C (-_GetConnectedSids@@YAJW4_IdentityType@@PEAPEAPEAGPEAK@Z.c)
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
      return (unsigned int)-2147023728;
  }
  else
  {
    v3 = (HLOCAL *)pv;
    *a1 = *(unsigned __int16 **)pv;
    for ( i = 1; i < v6; ++i )
      LocalFree(v3[i]);
    CoTaskMemFree(v3);
  }
  return ConnectedSids;
}
