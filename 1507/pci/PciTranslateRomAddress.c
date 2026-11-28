/*
 * XREFs of PciTranslateRomAddress @ 0x1C004C190
 * Callers:
 *     PciReadRomImage @ 0x1C004BEBC (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008090 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciTranslateRomAddress(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v6; // [rsp+40h] [rbp+8h] BYREF
  __int64 v7; // [rsp+48h] [rbp+10h]
  __int64 v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = a2;
  *a3 = 0LL;
  v6 = 0;
  if ( !(unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD, __int64, int *, __int64 *))PcipSavedTranslateBusAddress)(
                           5LL,
                           *(unsigned int *)(a1 + 24),
                           a2,
                           &v6,
                           &v8)
    && !(unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD, __int64, int *, __int64 *))PcipSavedTranslateBusAddress)(
                           5LL,
                           *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 16LL) + 244LL),
                           v7,
                           &v6,
                           &v8)
    || v6 )
  {
    return 3221225473LL;
  }
  *a3 = v8;
  return 0LL;
}
