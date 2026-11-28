/*
 * XREFs of IpsLbRegisterChangeNotification @ 0x1401C2ABC
 * Callers:
 *     IpsLbStartup @ 0x1401C2B78 (IpsLbStartup.c)
 * Callees:
 *     IpsLbDeregisterChangeNotification @ 0x1401C2284 (IpsLbDeregisterChangeNotification.c)
 *     memset @ 0x1401C60C0 (memset.c)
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
  v0 = NsiRegisterChangeNotificationEx(v2);
  if ( v0 < 0
    || (v2[1] = &NPI_MS_IPV6_MODULEID,
        v2[8] = &qword_140231E80,
        v2[5] = &qword_140231E80,
        v0 = NsiRegisterChangeNotificationEx(v2),
        v0 < 0) )
  {
    IpsLbDeregisterChangeNotification();
  }
  return (unsigned int)v0;
}
