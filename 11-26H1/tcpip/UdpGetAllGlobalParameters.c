/*
 * XREFs of UdpGetAllGlobalParameters @ 0x1400ED200
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 *     _InetDereferenceAf @ 0x140067230 (_InetDereferenceAf.c)
 */

__int64 __fastcall UdpGetAllGlobalParameters(__int64 a1)
{
  int v2; // ecx
  __int64 v3; // rbx
  KIRQL v4; // si
  __int64 v5; // rbx
  __int64 v6; // r8
  ULONG MaximumProcessorCount; // eax
  __int64 v8; // rdx
  ULONG v9; // r12d
  int v10; // r10d
  __int64 v11; // r9
  int v12; // r11d
  __int64 v13; // rdi
  int v14; // esi
  __int64 v15; // rbp
  __int64 v16; // r14
  __int64 v17; // r15
  __int64 v18; // r8

  v2 = *(_DWORD *)(a1 + 32);
  if ( v2 )
  {
    if ( (unsigned int)(v2 - 1) > 1 )
      return 3221225485LL;
    return 2147483674LL;
  }
  else if ( *(_DWORD *)(a1 + 24) < 2u )
  {
    return 3221225990LL;
  }
  else
  {
    v3 = **(unsigned __int16 **)(a1 + 16);
    if ( (_DWORD)v3 != 23 && (_DWORD)v3 != 2 )
      return 3221225485LL;
    v4 = KfRaiseIrql(2u);
    RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)&qword_1402356F0);
    v5 = *((_QWORD *)&UdpInetTransport + v3 + 44);
    if ( v5
      && (v6 = *(_QWORD *)(v5 + 16),
          (_InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)v6
                                       + (unsigned int)(*(_DWORD *)(v6 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(v6 + 20)))),
             2uLL) & 1) != 0) )
    {
      _InterlockedAdd64((volatile signed __int64 *)(v6 + 24), 2uLL);
      _InterlockedDecrement(dword_1402356F8);
      KeLowerIrql(v4);
    }
    else
    {
      _InterlockedDecrement(dword_1402356F8);
      KeLowerIrql(v4);
      if ( !v5 )
        return 3221225659LL;
    }
    if ( *(_DWORD *)(a1 + 48) >= 2u )
      **(_WORD **)(a1 + 40) = *(_WORD *)(v5 + 136);
    if ( *(_DWORD *)(a1 + 64) >= 0x30u )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
      v8 = *(_QWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 64) = 48;
      v9 = MaximumProcessorCount;
      *(_OWORD *)v8 = 0LL;
      *(_OWORD *)(v8 + 16) = 0LL;
      *(_OWORD *)(v8 + 32) = 0LL;
      if ( MaximumProcessorCount )
      {
        v10 = *(_DWORD *)(v8 + 8);
        v11 = 0LL;
        v12 = *(_DWORD *)(v8 + 12);
        v13 = *(_QWORD *)(v8 + 16);
        v14 = *(_DWORD *)(v8 + 24);
        v15 = *(_QWORD *)(v8 + 32);
        v16 = *(_QWORD *)(v8 + 40);
        v17 = 0LL;
        do
        {
          v18 = v17++ << 7;
          v11 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v18);
          *(_QWORD *)v8 = v11;
          v10 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v18 + 24);
          *(_DWORD *)(v8 + 8) = v10;
          v12 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v18 + 28);
          *(_DWORD *)(v8 + 12) = v12;
          v13 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v18 + 32);
          *(_QWORD *)(v8 + 16) = v13;
          v14 += *(_DWORD *)(*(_QWORD *)(v5 + 128) + v18 + 40);
          *(_DWORD *)(v8 + 24) = v14;
          v15 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v18 + 48);
          *(_QWORD *)(v8 + 32) = v15;
          v16 += *(_QWORD *)(*(_QWORD *)(v5 + 128) + v18 + 56);
          *(_QWORD *)(v8 + 40) = v16;
          --v9;
        }
        while ( v9 );
      }
    }
    InetDereferenceAf((_QWORD *)v5);
    return 0LL;
  }
}
