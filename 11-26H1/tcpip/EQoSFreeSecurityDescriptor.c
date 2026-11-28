/*
 * XREFs of EQoSFreeSecurityDescriptor @ 0x14025B38C
 * Callers:
 *     EQoSDaclDeviceObject @ 0x140266C68 (EQoSDaclDeviceObject.c)
 * Callees:
 *     <none>
 */

void __fastcall EQoSFreeSecurityDescriptor(void *a1)
{
  BOOLEAN v1; // [rsp+38h] [rbp+10h] BYREF
  BOOLEAN v2; // [rsp+40h] [rbp+18h] BYREF
  PVOID P; // [rsp+48h] [rbp+20h] BYREF

  P = 0LL;
  v2 = 0;
  v1 = 0;
  if ( RtlGetDaclSecurityDescriptor(a1, &v2, (PACL *)&P, &v1) >= 0 )
    ExFreePoolWithTag(P, 0x78535145u);
}
