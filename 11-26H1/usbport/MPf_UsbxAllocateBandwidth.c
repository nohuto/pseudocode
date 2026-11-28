/*
 * XREFs of MPf_UsbxAllocateBandwidth @ 0x18002959C
 * Callers:
 *     MPx_AllocateBandwidth @ 0x180020070 (MPx_AllocateBandwidth.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_UsbxAllocateBandwidth(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r10
  unsigned int v4; // r9d
  unsigned int (__fastcall *v5)(_QWORD, __int64, __int64, _QWORD, __int64, _QWORD); // r11

  v3 = 0LL;
  v4 = 5;
  if ( a3 )
    v3 = *(_QWORD *)(a3 + 88);
  v5 = *(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, __int64, _QWORD))(a1[137] + 768LL);
  if ( v5 )
    return v5(a1[136], a2 + 424, a2 + 712, a1[658], v3, *(_QWORD *)(a2 + 496));
  return v4;
}
