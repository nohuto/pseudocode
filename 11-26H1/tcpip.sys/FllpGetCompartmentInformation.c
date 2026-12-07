/*
 * XREFs of FllpGetCompartmentInformation
 * Callers:
 *     FlCompartmentChangeNotificationHandler
 *     FllpEnumerateAndCreateLoopbackInterfaces
 * Callees:
 *     memset
 */

__int64 __fastcall FllpGetCompartmentInformation(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-49h]
  __int64 v8; // [rsp+28h] [rbp-41h]
  __int64 v9; // [rsp+38h] [rbp-31h]
  __int64 v10; // [rsp+40h] [rbp-29h]
  _QWORD v11[14]; // [rsp+50h] [rbp-19h] BYREF

  memset(v11, 0, 0x50uLL);
  v11[5] = a2;
  HIDWORD(v11[4]) = a1;
  v11[2] = &NPI_MS_NDIS_MODULEID;
  LODWORD(v11[3]) = 7;
  LODWORD(v11[4]) = 1;
  LODWORD(v11[6]) = 4;
  v11[9] = 0x800000008LL;
  LODWORD(v11[7]) = 0;
  v11[8] = a3;
  result = NsiGetParameterEx((__int64)v11);
  if ( (int)result >= 0 )
  {
    LODWORD(v10) = 0;
    LODWORD(v9) = 4;
    LODWORD(v8) = 2;
    LODWORD(v7) = 8;
    return NsiGetParameter(1LL, (__int64)&NPI_MS_NDIS_MODULEID, 0LL, a3, v7, v8, a3 + 8, v9, v10);
  }
  return result;
}
