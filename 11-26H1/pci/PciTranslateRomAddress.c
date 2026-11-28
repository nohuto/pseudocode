/*
 * XREFs of PciTranslateRomAddress @ 0x1400890BC
 * Callers:
 *     PciReadRomImage @ 0x1400AB9FC (PciReadRomImage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x14003E1B0 (_guard_dispatch_icall.c)
 */

__int64 __fastcall PciTranslateRomAddress(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned __int8 (__fastcall *v3)(__int64, _QWORD, __int64, int *, __int64 *); // rax
  int v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = (unsigned __int8 (__fastcall *)(__int64, _QWORD, __int64, int *, __int64 *))PcipSavedTranslateBusAddress;
  *a3 = 0LL;
  v9 = 0LL;
  v8 = 0;
  if ( !v3(5LL, *(unsigned int *)(a1 + 32), a2, &v8, &v9)
    && !(unsigned __int8)((__int64 (__fastcall *)(__int64, _QWORD, __int64, int *, __int64 *))PcipSavedTranslateBusAddress)(
                           5LL,
                           *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 136) + 16LL) + 324LL),
                           a2,
                           &v8,
                           &v9)
    || v8 )
  {
    return 3221225473LL;
  }
  *a3 = v9;
  return 0LL;
}
