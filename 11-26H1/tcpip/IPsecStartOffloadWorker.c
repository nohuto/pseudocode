/*
 * XREFs of IPsecStartOffloadWorker @ 0x14019C0D0
 * Callers:
 *     <none>
 * Callees:
 *     IN6_IS_ADDR_TEREDO @ 0x1400CAB44 (IN6_IS_ADDR_TEREDO.c)
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
 *     NetioEnumerateAddress @ 0x1401BA2E8 (NetioEnumerateAddress.c)
 *     IPSecAttemptOffload @ 0x1402711D4 (IPSecAttemptOffload.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 */

__int64 __fastcall IPsecStartOffloadWorker(_QWORD *a1, __int64 a2, __int64 a3)
{
  bool v4; // si
  int v5; // eax
  __int64 v6; // r9
  __int64 v7; // rax
  int v8; // r10d
  __int64 v9; // rdx
  __int64 v10; // rcx
  bool v11; // zf
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v17; // [rsp+40h] [rbp+20h] BYREF
  PVOID P; // [rsp+48h] [rbp+28h] BYREF
  PVOID v19; // [rsp+50h] [rbp+30h] BYREF

  v11 = *((_DWORD *)a1 + 4) == 6;
  v17 = 0LL;
  P = 0LL;
  v19 = a1;
  v4 = v11 && IN6_IS_ADDR_TEREDO((_DWORD *)a1 + 6);
  v5 = NetioEnumerateAddress(a1, a2, a3, &P);
  if ( v5 >= 0 )
  {
    if ( v4 )
    {
      v6 = 0LL;
      if ( *(_DWORD *)P )
      {
        while ( *((_DWORD *)P + 20 * v6 + 18) != 4
             || *((_WORD *)P + 40 * v6 + 4) != 2
             || *((_BYTE *)P + 80 * v6 + 12) == 127
             || (unsigned __int16)*((_DWORD *)P + 20 * v6 + 3) == 0xFEA9 )
        {
          v6 = (unsigned int)(v6 + 1);
          if ( (unsigned int)v6 >= *(_DWORD *)P )
            goto LABEL_29;
        }
        v7 = *((_QWORD *)P + 10 * v6 + 5);
LABEL_28:
        v17 = v7;
      }
      goto LABEL_29;
    }
    if ( !*(_DWORD *)P )
    {
LABEL_29:
      ExFreePoolWithTag(P, 0x70614C4Eu);
      goto LABEL_31;
    }
    v8 = *((_DWORD *)a1 + 4);
    v9 = 0LL;
    while ( 1 )
    {
      if ( v8 == 4 )
      {
        v10 = 10 * v9;
        if ( *((_WORD *)P + 40 * v9 + 4) != 2 )
          goto LABEL_25;
        v11 = *((_DWORD *)P + 20 * v9 + 3) == _byteswap_ulong(*((_DWORD *)a1 + 5));
      }
      else
      {
        if ( v8 != 6 )
          goto LABEL_25;
        v10 = 10 * v9;
        if ( *((_WORD *)P + 40 * v9 + 4) != 23 || *((_QWORD *)P + 10 * v9 + 2) != a1[3] )
          goto LABEL_25;
        v11 = *((_QWORD *)P + 10 * v9 + 3) == a1[4];
      }
      if ( v11 )
      {
        v7 = *((_QWORD *)P + v10 + 5);
        goto LABEL_28;
      }
LABEL_25:
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= *(_DWORD *)P )
        goto LABEL_29;
    }
  }
  DbgPrintEx(0x65u, 0, "IPSEC: FAILED to get the unicast ip address table: 0x%x\n", v5);
LABEL_31:
  v12 = IPSecAttemptOffload(a1[1], &v17);
  if ( v12 )
  {
    DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (outbound) attempt FAILED: 0x%x\n", (unsigned int)v12);
  }
  else
  {
    v14 = IPSecAttemptOffload(*a1, &v17);
    if ( v14 )
      DbgPrintEx(0x65u, 0, "IPSEC: AddOutboundSA offload (inbound) attempt FAILED: 0x%x\n", (unsigned int)v14);
  }
  IPSecDeRefSa(v13, a1);
  IPSecDeRefSa(v15, a1 + 1);
  return WfpNamedPoolFree(0x436F7449u, &v19);
}
