/*
 * XREFs of MPf_UsbxInitHsbEndpoint @ 0x18002966C
 * Callers:
 *     MPx_InitializeHsbEndpoint @ 0x180020260 (MPx_InitializeHsbEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x180045300 (_guard_dispatch_icall.c)
 */

__int64 __fastcall MPf_UsbxInitHsbEndpoint(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 (__fastcall *v5)(_QWORD, __int64, _QWORD, _QWORD, _QWORD); // r10

  v3 = a1[137];
  result = 6LL;
  if ( *(_DWORD *)(v3 + 32) >= 0x12Cu )
  {
    v5 = *(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(v3 + 760);
    if ( v5 )
      return v5(a1[136], a2 + 712, a1[658], *(_QWORD *)(a2 + 496), *(_QWORD *)(a3 + 88));
  }
  return result;
}
