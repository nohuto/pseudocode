/*
 * XREFs of GetInterfaceCompartmentId
 * Callers:
 *     IpsLbHandleInitialInterfaceNotification
 *     IpsLbHandleInterfaceAddition
 * Callees:
 *     <none>
 */

__int64 __fastcall GetInterfaceCompartmentId(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v3; // [rsp+20h] [rbp-38h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+38h] [rbp-20h]
  __int64 v6; // [rsp+40h] [rbp-18h]
  unsigned int v7; // [rsp+68h] [rbp+10h] BYREF

  LODWORD(v6) = 208;
  v1 = 1;
  LODWORD(v5) = 4;
  v7 = 0;
  LODWORD(v4) = 1;
  LODWORD(v3) = 8;
  if ( (int)NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 0LL, a1, v3, v4, (__int64)&v7, v5, v6) >= 0 )
  {
    return v7;
  }
  return v1;
}
