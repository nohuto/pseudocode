/*
 * XREFs of IpsLbRegisterChangeNotification
 * Callers:
 *     IpsLbStartup
 * Callees:
 *     IpsLbDeregisterChangeNotification
 *     memset
 */

__int64 IpsLbRegisterChangeNotification()
{
  int v0; // ebx
  _QWORD v2[10]; // [rsp+20h] [rbp-50h] BYREF

  memset(v2, 0, 0x48uLL);
  LODWORD(v2[2]) = 7;
  v2[1] = &NPI_MS_IPV4_MODULEID;
  LOBYTE(v2[4]) = 1;
  v2[3] = IpsLbInterfaceChangeCallback;
  v2[8] = &qword_140231E78;
  v2[5] = &qword_140231E78;
  v2[6] = 0xFFFFFFFFLL;
  v0 = NsiRegisterChangeNotificationEx((__int64)v2);
  if ( v0 < 0
    || (v2[1] = &NPI_MS_IPV6_MODULEID,
        v2[8] = &qword_140231E80,
        v2[5] = &qword_140231E80,
        v0 = NsiRegisterChangeNotificationEx((__int64)v2),
        v0 < 0) )
  {
    IpsLbDeregisterChangeNotification();
  }
  return (unsigned int)v0;
}
