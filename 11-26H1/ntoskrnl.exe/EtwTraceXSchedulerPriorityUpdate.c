/*
 * XREFs of EtwTraceXSchedulerPriorityUpdate
 * Callers:
 *     KeYieldExecution
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiUpdateVPBackingThreadPriority
 *     KiUpdateVpBackingThreadPriorityFromTopLevel
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 */

__int64 __fastcall EtwTraceXSchedulerPriorityUpdate(__int64 a1, char a2, char a3, char a4, char *a5)
{
  char v5; // r8
  int v6; // ecx
  int v7; // r10d
  int v8; // eax
  int v9; // ecx
  int v10; // eax
  char v11; // al
  int v13; // [rsp+30h] [rbp-30h] BYREF
  char v14; // [rsp+34h] [rbp-2Ch]
  char v15; // [rsp+35h] [rbp-2Bh]
  char v16; // [rsp+36h] [rbp-2Ah]
  char v17; // [rsp+37h] [rbp-29h]
  int v18; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+3Ch] [rbp-24h]
  _QWORD v20[2]; // [rsp+40h] [rbp-20h] BYREF

  v13 = *(_DWORD *)(a1 + 1296);
  v14 = a2;
  v15 = a4;
  v17 = a3;
  v5 = *a5;
  v16 = a5[2];
  v18 = *((_DWORD *)a5 + 1);
  v6 = v5 & 1;
  v7 = (v5 & 1) != 0;
  v19 = v7;
  if ( (v5 & 2) != 0 )
  {
    v7 = v6 | 2;
    v19 = v6 | 2;
  }
  v8 = v6 | 2;
  if ( (v5 & 2) == 0 )
  {
    v8 = v5 & 1;
  }
  if ( (v5 & 4) != 0 )
  {
    v7 = v8 | 8;
    v19 = v8 | 8;
  }
  v9 = v8 | 8;
  if ( (v5 & 4) == 0 )
  {
    v9 = v8;
  }
  if ( (v5 & 8) != 0 )
  {
    v7 = v9 | 0x10;
    v19 = v9 | 0x10;
  }
  v10 = v9 | 0x10;
  if ( (v5 & 8) == 0 )
  {
    v10 = v9;
  }
  if ( (v5 & 0x10) != 0 )
  {
    v7 = v10 | 0x20;
    v19 = v10 | 0x20;
  }
  v11 = a5[1];
  if ( (v11 & 1) != 0 )
  {
    v7 |= 0x100u;
    v19 = v7;
  }
  if ( (v11 & 2) != 0 )
  {
    v19 = v7 | 0x200;
  }
  v20[1] = 16LL;
  v20[0] = &v13;
  return EtwTraceKernelEvent((unsigned int)v20, 1, -1610612704, 3955, 5245442);
}
