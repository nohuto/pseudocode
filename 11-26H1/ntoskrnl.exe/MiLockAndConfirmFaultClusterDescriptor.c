/*
 * XREFs of MiLockAndConfirmFaultClusterDescriptor
 * Callers:
 *     MiPerformFaultClusterMaintenance
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     memset_0
 *     MiConfirmFaultClusterDescriptor
 *     MiFillPteHierarchy
 *     MiResolvePageTablePage
 *     MiSetFaultClusterContextBlockEntryState
 *     MiUnlockFaultPageTable
 */

void __fastcall MiLockAndConfirmFaultClusterDescriptor(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        unsigned __int64 *a4,
        char a5)
{
  unsigned __int64 v8; // rdi
  __int64 v10; // rax
  int v11; // esi
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  BOOL v14; // eax
  unsigned __int64 *v15; // r8
  char v16; // al
  int v17; // r9d
  bool v18; // zf
  unsigned __int64 v19; // rax
  unsigned int v20[4]; // [rsp+20h] [rbp-B1h] BYREF
  _QWORD v21[3]; // [rsp+30h] [rbp-A1h] BYREF
  unsigned __int64 v22[4]; // [rsp+48h] [rbp-89h] BYREF
  _QWORD v23[3]; // [rsp+68h] [rbp-69h] BYREF
  int v24; // [rsp+80h] [rbp-51h]
  __int64 v25; // [rsp+90h] [rbp-41h]

  v8 = a3 & 0xFFFFFFFFFFFF0000uLL;
  memset_0(v21, 0, 0xA8uLL);
  MiFillPteHierarchy(v8, v22);
  v10 = *(_QWORD *)(a1 + 56);
  v24 |= 0x100u;
  v23[0] = v10;
  v21[0] = v8;
  v25 = 0LL;
  v21[1] = 0LL;
  v21[2] = 0LL;
  if ( ((a3 >> 6) & 0x3F) == (a3 & 0x3F) )
  {
    if ( (a5 & 1) == 0 )
    {
      return;
    }
    v11 = -1073741823;
  }
  else
  {
    v11 = MiResolvePageTablePage((__int64)v21, 1);
  }
  v20[0] = 0;
LABEL_4:
  v12 = *(_QWORD *)(a2 + 40);
  do
  {
    if ( (v12 & 1) != 0 )
    {
      KeYieldProcessorEx((_KSCHEDULING_GROUP_POLICY *)v20);
      goto LABEL_4;
    }
    v13 = v12;
    v12 = _InterlockedCompareExchange64((volatile signed __int64 *)(a2 + 40), v12 | 1, v12);
  }
  while ( v13 != v12 );
  if ( *a4 == a3 )
  {
    v14 = v11 >= 0 && MiConfirmFaultClusterDescriptor((__int64)v21, a2, a4, (a5 & 2) != 0);
    if ( (a5 & 1) != 0 || !v14 )
    {
      v15 = (unsigned __int64 *)(a2 + 32);
      v16 = a4 == (unsigned __int64 *)(a2 + 32);
      if ( (a5 & 2) != 0 )
      {
        v17 = 8;
        v16 = 9 - (v15 != a4);
      }
      else
      {
        v17 = 0;
      }
      v18 = (v16 & 1) == 0;
      v19 = *(_QWORD *)(a2 + 40);
      if ( v18 )
      {
        v19 = (2 * (v19 >> 1) - 2) ^ (*(_QWORD *)(a2 + 40) ^ (2 * (v19 >> 1) - 2)) & 0xFFFFFFFFFFFFFFF1uLL;
        if ( ((((*a4 >> 6) + (*a4 >> 16)) << 16) & 0x1FFFFF) == 0 )
        {
          v19 = (16 * ((v19 >> 4) - 1)) ^ ((16 * ((v19 >> 4) - 1)) ^ v19) & 0xFFFFFFFFFFFFFF8FuLL;
        }
        *(_QWORD *)(a2 + 40) = v19;
      }
      *a4 = 0LL;
      if ( (v19 & 0xE) == 0 && !*v15 && !v17 )
      {
        MiSetFaultClusterContextBlockEntryState(a2, 0);
      }
    }
  }
  _InterlockedDecrement64((volatile signed __int64 *)(a2 + 40));
  MiUnlockFaultPageTable((__int64)v23);
}
