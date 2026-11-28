/*
 * XREFs of USBPORT_FreeBandwidthUSB20 @ 0x18002F180
 * Callers:
 *     MPx_FreeBandwidth @ 0x18001F0D4 (MPx_FreeBandwidth.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     USBPORT_DereferenceEndpoint @ 0x18001C734 (USBPORT_DereferenceEndpoint.c)
 *     Deallocate_endpoint_budget @ 0x18002E028 (Deallocate_endpoint_budget.c)
 *     USBPORT_LockUSB2bw @ 0x18002F334 (USBPORT_LockUSB2bw.c)
 *     USBPORT_Rebalance @ 0x18002F3A0 (USBPORT_Rebalance.c)
 *     USBPORT_UnLockUSB2bw @ 0x18002F850 (USBPORT_UnLockUSB2bw.c)
 */

void __fastcall USBPORT_FreeBandwidthUSB20(__int64 a1, ULONG_PTR a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 *Pool2; // r14
  int *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 *v10; // rdx
  __int64 *v11; // rdx
  __int64 v12; // rax
  __int64 *v13; // rax
  __int64 v14; // [rsp+20h] [rbp-10h] BYREF
  __int64 *v15; // [rsp+28h] [rbp-8h]
  int v16; // [rsp+50h] [rbp+20h] BYREF

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64), **(_DWORD **)(a1 + 64), 0x4F444648u);
  USBPORT_AssertSig(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  v15 = &v14;
  v14 = (__int64)&v14;
  if ( (*(_DWORD *)(a2 + 32) & 2) == 0 )
  {
    v4 = *(_DWORD *)(a2 + 444);
    if ( v4 == 2 || v4 == 1 )
    {
      USBPORT_DereferenceEndpoint(a1, *(_LIST_ENTRY ***)(a2 + 568));
    }
    else
    {
      USBPORT_LockUSB2bw(a1, a2);
      v5 = 0;
      Pool2 = (__int64 *)ExAllocatePool2(64LL, 240LL, 1885500277LL);
      if ( Pool2 )
      {
        v7 = *(int **)(a2 + 64);
        v16 = 30;
        if ( v7 )
          USBPORT_AssertSig((ULONG_PTR)v7, *v7, 0x54546368u);
        Deallocate_endpoint_budget(*(_QWORD *)(a2 + 496) + 16LL, Pool2, &v16, 32);
        v8 = *Pool2;
        LODWORD(v9) = 0;
        if ( *Pool2 )
        {
          v10 = Pool2;
          do
          {
            v9 = (unsigned int)(v9 + 1);
            *v10 = *(_QWORD *)(v8 - 8);
            v10 = &Pool2[v9];
            v8 = *v10;
          }
          while ( *v10 );
        }
        v16 = v9;
        if ( (_DWORD)v9 )
        {
          v11 = v15;
          do
          {
            v12 = Pool2[v5];
            if ( v12 != a2 )
            {
              v13 = (__int64 *)(v12 + 360);
              if ( (__int64 *)*v11 != &v14 )
                __fastfail(3u);
              v13[1] = (__int64)v11;
              *v13 = (__int64)&v14;
              *v11 = (__int64)v13;
              v11 = v13;
              LODWORD(v9) = v16;
              v15 = v13;
            }
            ++v5;
          }
          while ( v5 < (unsigned int)v9 );
        }
        ExFreePoolWithTag(Pool2, 0x70627375u);
        USBPORT_Rebalance(a1, &v14);
      }
      USBPORT_DereferenceEndpoint(a1, *(_LIST_ENTRY ***)(a2 + 568));
      USBPORT_UnLockUSB2bw(a1, a2);
    }
  }
}
