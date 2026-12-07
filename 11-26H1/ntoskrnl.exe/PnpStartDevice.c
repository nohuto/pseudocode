/*
 * XREFs of PnpStartDevice
 * Callers:
 *     PnpStartDeviceNode
 * Callees:
 *     memset_0
 *     PnpSendIrp
 *     PoFxPrepareDevice
 */

__int64 __fastcall PnpStartDevice(_QWORD *a1, IO_COMPLETION_ROUTINE *a2, _QWORD *a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  __int128 v9; // [rsp+30h] [rbp-78h] BYREF
  __int64 v10; // [rsp+40h] [rbp-68h]

  if ( a1 )
  {
    v6 = *(_QWORD *)(a1[39] + 40LL);
  }
  else
  {
    v6 = 0LL;
  }
  PoFxPrepareDevice(v6, 1);
  *(_DWORD *)(v6 + 156) = 1;
  memset_0(&v9, 0, 0x48uLL);
  *((_QWORD *)&v9 + 1) = *(_QWORD *)(v6 + 416);
  v10 = *(_QWORD *)(v6 + 424);
  LOWORD(v9) = 27;
  return PnpSendIrp(a1, &v9, v7, a2, a3);
}
