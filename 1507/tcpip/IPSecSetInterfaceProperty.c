/*
 * XREFs of IPSecSetInterfaceProperty @ 0x1C020A5D4
 * Callers:
 *     IPSecTaskOffloadAddSa @ 0x1C020A670 (IPSecTaskOffloadAddSa.c)
 *     IPSecTaskOffloadDeleteSa @ 0x1C020A80C (IPSecTaskOffloadDeleteSa.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IPSecSetInterfaceProperty(__int64 a1, __int64 a2, char a3, int a4, int a5, __int64 a6)
{
  _DWORD v7[2]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+28h] [rbp-38h]
  int v9; // [rsp+30h] [rbp-30h]
  int v10; // [rsp+34h] [rbp-2Ch]
  _QWORD v11[5]; // [rsp+38h] [rbp-28h] BYREF

  memset(v11, 0, sizeof(v11));
  v10 = 0;
  v11[3] = a2;
  v7[1] = a4;
  v7[0] = (a3 != 0) + 7;
  v8 = a6;
  v9 = a5;
  return (*(__int64 (__fastcall **)(_QWORD *, _DWORD *))(*(_QWORD *)(a1 + 8) + 224LL))(v11, v7);
}
