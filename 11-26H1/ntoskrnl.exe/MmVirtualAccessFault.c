/*
 * XREFs of MmVirtualAccessFault
 * Callers:
 *     PspIumResolveVirtualFault
 *     VmpAccessFaultBatchResolve
 * Callees:
 *     memset_0
 *     MiDelayFaultingThread
 *     MiInitializeFaultVaListCore
 *     MmAccessFault
 */

__int64 __fastcall MmVirtualAccessFault(__int64 *a1, _QWORD *a2, __int16 a3)
{
  ULONG_PTR v6; // r10
  ULONG_PTR v7; // rdx
  __int64 v8; // r11
  int v9; // r8d
  int v10; // ecx
  int v11; // ebx
  int v12; // eax
  int v13; // ecx
  __int64 v15[7]; // [rsp+20h] [rbp-49h] BYREF
  int v16; // [rsp+58h] [rbp-11h]

  memset_0(v15, 0, 0x78uLL);
  memset_0(a2, 0, 8 * ((unsigned __int64)a1[1] >> 12));
  MiInitializeFaultVaListCore((__int64)v15, (__int64)a1, 1LL, 5, v15[0], v15[1]);
  v15[5] = (__int64)a2;
  v7 = v6 & 2;
  v15[6] = 0LL;
  v9 = v8 != 0 ? 2 : 0;
  v10 = (v7 != 0) | v9;
  v16 = v10;
  if ( (a3 & 0x200) != 0 )
  {
    v10 = ((v7 != 0) + 512) | v9;
    v16 = v10;
  }
  if ( (a3 & 8) != 0 )
  {
    v10 |= 4u;
    v16 = v10;
  }
  if ( (a3 & 0x10) != 0 )
  {
    v10 |= 8u;
    v16 = v10;
  }
  if ( (a3 & 0x20) != 0 )
  {
    v10 |= 0x10u;
    v16 = v10;
  }
  if ( (a3 & 0x40) != 0 )
  {
    v10 |= 0x20u;
    v16 = v10;
  }
  if ( (a3 & 0x80u) != 0 )
  {
    v10 |= 0x80u;
    v16 = v10;
  }
  v11 = a3 & 0x100;
  if ( v11 )
  {
    v16 = v10 | 0x100;
  }
  v12 = MmAccessFault(v6, *a1, 1, (ULONG_PTR)v15 + 1);
  v13 = 0;
  if ( (v16 & 0x100) == 0 )
  {
    v13 = v12;
  }
  if ( v13 < 0 )
  {
    return (unsigned int)v13;
  }
  if ( (*a2 & 0x100000000000000LL) != 0 && !v11 )
  {
    return 3221225688LL;
  }
  if ( (v16 & 0x40) != 0 )
  {
    MiDelayFaultingThread(0xAu);
  }
  return 0LL;
}
