/*
 * XREFs of FllpGetCompartmentInformation @ 0x1C009589C
 * Callers:
 *     FlCompartmentChangeNotificationHandler @ 0x1C00957D0 (FlCompartmentChangeNotificationHandler.c)
 *     FllpEnumerateAndCreateLoopbackInterfaces @ 0x1C0095828 (FllpEnumerateAndCreateLoopbackInterfaces.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall FllpGetCompartmentInformation(int a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax
  _QWORD v4[10]; // [rsp+58h] [rbp+7h] BYREF

  memset(v4, 0, sizeof(v4));
  LODWORD(v4[7]) = 0;
  v4[5] = a2;
  HIDWORD(v4[4]) = a1;
  v4[2] = &NPI_MS_NDIS_MODULEID;
  LODWORD(v4[3]) = 7;
  LODWORD(v4[4]) = 1;
  LODWORD(v4[6]) = 4;
  v4[9] = 0x800000008LL;
  v4[8] = a3;
  result = NsiGetParameterEx(v4);
  if ( (int)result >= 0 )
    return NsiGetParameter(1LL, &NPI_MS_NDIS_MODULEID, 0LL);
  return result;
}
