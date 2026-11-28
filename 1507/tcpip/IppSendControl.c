/*
 * XREFs of IppSendControl @ 0x1C0053378
 * Callers:
 *     IppSendError @ 0x1C00521C0 (IppSendError.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0076C18 (Ipv6SetEchoRequestCreate.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B1E18 (Ipv4SetEchoRequestCreate.c)
 *     IpNlpGenerateIcmpMessage @ 0x1C0161C10 (IpNlpGenerateIcmpMessage.c)
 *     IpIpsProviderSendIcmpError @ 0x1C0166950 (IpIpsProviderSendIcmpError.c)
 *     Ipv4pHandleEchoRequest @ 0x1C01793C8 (Ipv4pHandleEchoRequest.c)
 *     Ipv6pReassemblyTimeout @ 0x1C017CFA0 (Ipv6pReassemblyTimeout.c)
 *     Icmpv6pHandleEchoRequest @ 0x1C017ED14 (Icmpv6pHandleEchoRequest.c)
 * Callees:
 *     IppSendDatagramsCommon @ 0x1C000C540 (IppSendDatagramsCommon.c)
 *     WPP_SF_ @ 0x1C0117C7C (WPP_SF_.c)
 *     WPP_SF_Dd @ 0x1C014DE64 (WPP_SF_Dd.c)
 */

void __fastcall IppSendControl(char a1, __int64 a2, __int64 *a3)
{
  __int64 *v3; // rbx
  __int64 v5; // rsi
  __int64 **v6; // r15
  __int64 *v7; // r12
  __int64 v8; // r14
  int v9; // eax
  __int64 v10; // rdx
  __int64 **v11; // r14
  __int64 *v12; // rcx
  char *v13; // rax
  char *v14; // rcx
  __int16 v15; // ax
  __int64 *v16; // rax
  __int64 v17; // [rsp+30h] [rbp-20h] BYREF
  __int64 *v18; // [rsp+38h] [rbp-18h]
  __int64 *v19; // [rsp+40h] [rbp-10h] BYREF
  __int64 **v20; // [rsp+48h] [rbp-8h]

  v3 = a3;
  *(_QWORD *)(*a3 + 144) = 0LL;
  v20 = &v19;
  v19 = 0LL;
  v18 = &v17;
  v17 = 0LL;
  do
  {
    v5 = *v3;
    v6 = (__int64 **)(v3 + 25);
    v7 = (__int64 *)v3[25];
    v3[25] = 0LL;
    ++*(_DWORD *)(a2 + 19200);
    v8 = *v3;
    v9 = NetioRetreatNetBufferList(*v3, 8LL, *(unsigned __int16 *)(a2 + 42));
    if ( v9 >= 0 )
    {
      v11 = *(__int64 ***)(v8 + 8);
      if ( v11 )
      {
        do
        {
          v12 = v11[1];
          if ( (*((_BYTE *)v12 + 10) & 5) != 0 )
            v13 = (char *)v12[3];
          else
            v13 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v12, 0, MmCached, 0LL, 0, 0x40000000u);
          v14 = &v13[*((unsigned int *)v11 + 4)];
          *v14 = *((_BYTE *)v3 + 208);
          v14[1] = *((_BYTE *)v3 + 209);
          *((_WORD *)v14 + 1) = 0;
          *((_DWORD *)v14 + 1) = *((_DWORD *)v3 + 53);
          v11 = (__int64 **)*v11;
        }
        while ( v11 );
        v6 = (__int64 **)(v3 + 25);
      }
      v15 = 58;
      if ( (int *)a2 == &Ipv4Global )
        v15 = 1;
      *((_WORD *)v3 + 28) = v15;
      *((_WORD *)v3 + 24) = 2;
      v9 = 0;
      *((_DWORD *)v3 + 13) = 0;
    }
    *(_DWORD *)(v5 + 140) = v9;
    if ( v9 < 0 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 1) != 0 )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, &WPP_9adf0e949ff00bdae1647989ad458cb8_Traceguids);
      }
      v16 = v18;
      ++*(_DWORD *)(a2 + 19204);
      *v16 = v5;
      v18 = (__int64 *)v5;
    }
    else
    {
      ++*(_DWORD *)(a2 + 4LL * *((unsigned __int8 *)v3 + 208) + 19208);
      *v20 = v3;
      v20 = v6;
    }
    v3 = v7;
  }
  while ( v7 );
  if ( v19 )
    IppSendDatagramsCommon(
      0LL,
      0,
      a2,
      *(_QWORD *)(((unsigned __int64)*((unsigned __int16 *)v19 + 28) << 6) + a2 + 552),
      v19);
  if ( v17 )
  {
    LOBYTE(v10) = a1;
    NetioDereferenceNetBufferListChain(v17, v10);
  }
}
