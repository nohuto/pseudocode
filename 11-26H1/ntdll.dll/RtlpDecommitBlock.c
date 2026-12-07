/*
 * XREFs of RtlpDecommitBlock
 * Callers:
 *     RtlpCollectFreeBlocks
 * Callees:
 *     DbgPrint
 *     RtlGetCurrentServiceSessionId
 *     RtlpLogHeapContractEvent
 *     RtlpLogHeapDecommit
 *     RtlpSecMemFreeVirtualMemory
 */

int __fastcall RtlpDecommitBlock(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  char *v5; // rcx
  unsigned __int64 v6; // rdx
  NTSTATUS v7; // edi
  unsigned __int8 *v8; // rdi
  _BYTE *v9; // rcx
  __int64 v10; // rcx
  _BYTE *v11; // rcx
  unsigned __int8 *v12; // rdi
  _BYTE *v13; // rcx
  unsigned __int64 v14; // rdx
  _DWORD *v15; // r8
  unsigned __int64 v16; // rdx
  __int64 v18; // [rsp+60h] [rbp+20h] BYREF
  char *v19; // [rsp+68h] [rbp+28h] BYREF

  *(_BYTE *)(a2 + 10) &= 0xF8u;
  *(_BYTE *)(a2 + 15) = 0;
  if ( (*(_BYTE *)(a1 + 112) & 0x40) != 0 )
  {
    v14 = 16LL * *(unsigned __int16 *)(a2 + 8) - 32;
    if ( v14 >= 4 )
    {
      v15 = (_DWORD *)(a2 + 32);
      v16 = v14 >> 2;
      if ( (((_BYTE)a2 + 32) & 4) != 0 )
      {
        *v15 = -17891602;
        --v16;
        v15 = (_DWORD *)(a2 + 36);
      }
      memset64(v15, 0xFEEEFEEEFEEEFEEEuLL, v16 >> 1);
      if ( (v16 & 1) != 0 )
      {
        v15[v16 - 1] = -17891602;
      }
    }
    *(_BYTE *)(a2 + 10) |= 4u;
  }
  v4 = RtlpHeapKey ^ *(_QWORD *)(a1 + 360);
  if ( !v4 )
  {
    v5 = (char *)((a2 + 4159) & 0xFFFFFFFFFFFFF000uLL);
    LODWORD(v4) = a2 + 80;
    v19 = v5;
    if ( v5 == (char *)(a2 + 80) )
    {
      v5 += 4096;
      v19 = v5;
    }
    v6 = (a2 + 16LL * *(unsigned __int16 *)(a2 + 8) - 32) & 0xFFFFFFFFFFFFF000uLL;
    if ( v6 > (unsigned __int64)v5 )
    {
      v18 = v6 - (_QWORD)v5;
      v7 = RtlpSecMemFreeVirtualMemory((__int64)v5, (PVOID *)&v19, (ULONG_PTR *)&v18, 0x4000u);
      if ( v7 < 0 )
      {
        if ( NtCurrentPeb()->Ldr )
        {
          DbgPrint("HEAP[%wZ]: ", &NtCurrentPeb()->Ldr->InLoadOrderModuleList.Flink[5].Blink);
        }
        else
        {
          DbgPrint("HEAP: ");
        }
        LODWORD(v4) = DbgPrint(
                        "RtlpHeapFreeVirtualMemory failed %lx for heap %p (base %p, size %Ix)\n",
                        v7,
                        (const void *)a1,
                        v19,
                        v18);
      }
      else
      {
        v8 = (_BYTE *)(&SharedUserData + 896);
        if ( RtlGetCurrentServiceSessionId() )
        {
          v9 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v9 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v9 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          RtlpLogHeapDecommit(a1, (__int64)v19, v18, 7);
        }
        v10 = v18 + *(_QWORD *)(a1 + 672);
        ++*(_DWORD *)(a1 + 636);
        ++*(_DWORD *)(a1 + 668);
        ++*(_DWORD *)(a1 + 652);
        *(_QWORD *)(a1 + 672) = v10;
        if ( RtlGetCurrentServiceSessionId() )
        {
          v11 = (char *)NtCurrentPeb()->SharedData + 550;
        }
        else
        {
          v11 = (_BYTE *)(&SharedUserData + 896);
        }
        if ( *v11 && (NtCurrentPeb()->TracingFlags & 1) != 0 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v8 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 550;
          }
          RtlpLogHeapContractEvent(a1, (__int64)v19, v18, 16LL * *(_QWORD *)(a1 + 192), 0, 0LL, (HANDLE)*v8);
        }
        LODWORD(v4) = RtlGetCurrentServiceSessionId();
        v12 = (_BYTE *)(&SharedUserData + 906);
        if ( (_DWORD)v4 )
        {
          v4 = (__int64)NtCurrentPeb();
          v13 = (_BYTE *)(*(_QWORD *)(v4 + 144) + 560LL);
        }
        else
        {
          v13 = (_BYTE *)(&SharedUserData + 906);
        }
        if ( *v13 )
        {
          if ( RtlGetCurrentServiceSessionId() )
          {
            v12 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 560;
          }
          LODWORD(v4) = RtlpLogHeapContractEvent(
                          a1,
                          (__int64)v19,
                          v18,
                          16LL * *(_QWORD *)(a1 + 192),
                          0,
                          0LL,
                          (HANDLE)*v12);
        }
        *(_BYTE *)(a2 + 10) &= 0x13u;
        *(_BYTE *)(a2 + 10) |= 8u;
      }
    }
  }
  if ( *(_DWORD *)(a1 + 124) )
  {
    *(_BYTE *)(a2 + 11) = *(_BYTE *)(a2 + 8) ^ *(_BYTE *)(a2 + 9) ^ *(_BYTE *)(a2 + 10);
    LODWORD(v4) = *(_DWORD *)(a1 + 136);
    *(_DWORD *)(a2 + 8) ^= v4;
  }
  return v4;
}
