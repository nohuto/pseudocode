/*
 * XREFs of IppCreateMulticastSessionStateComplete @ 0x1C008472C
 * Callers:
 *     IpFlcAddGroupComplete @ 0x1C0082530 (IpFlcAddGroupComplete.c)
 *     IppCreateMulticastSessionState @ 0x1C0084328 (IppCreateMulticastSessionState.c)
 * Callees:
 *     IppDereferenceLocalMulticastAddress @ 0x1C005C0AC (IppDereferenceLocalMulticastAddress.c)
 *     IppDestroyMulticastSessionState @ 0x1C0084220 (IppDestroyMulticastSessionState.c)
 *     IppModifyMulticastGroup @ 0x1C0084814 (IppModifyMulticastGroup.c)
 *     IppMulticastTrace @ 0x1C0084BBC (IppMulticastTrace.c)
 *     IppFindMulticastSessionState @ 0x1C0084C18 (IppFindMulticastSessionState.c)
 *     IppMulticastTraceEx @ 0x1C0168300 (IppMulticastTraceEx.c)
 */

__int64 __fastcall IppCreateMulticastSessionStateComplete(__int64 a1, __int64 a2, int a3)
{
  unsigned int *v4; // rdx
  int v5; // esi
  __int64 v7; // r14
  __int64 v8; // rbp
  int v9; // ecx
  __int64 *v10; // rcx

  v4 = *(unsigned int **)(a1 + 8);
  v5 = a3;
  v7 = *(_QWORD *)(a2 + 16);
  v8 = *(_QWORD *)(*(_QWORD *)v4 + 120LL);
  if ( a3 < 0 )
  {
    IppMulticastTraceEx(a1, (unsigned int)"Error creating multicast session state", (unsigned int)"Status", v8, a1, a3);
    goto LABEL_9;
  }
  if ( IppFindMulticastSessionState(*(_QWORD *)(a2 + 16), *(_QWORD *)v4, **(_QWORD **)(a1 + 16), v4[2]) )
  {
    IppMulticastTraceEx(
      v9,
      (unsigned int)"Another duplicate multicast session state exists",
      (unsigned int)"Status",
      v8,
      a1,
      v5);
    goto LABEL_9;
  }
  IppMulticastTrace(4LL, "Created multicast session state", v8, a1);
  v5 = IppModifyMulticastGroup(a1, 0, 0, 0, *(_DWORD *)(a2 + 24), *(_DWORD *)(a2 + 48), 0LL, *(_QWORD *)(a2 + 32));
  if ( v5 < 0 )
  {
LABEL_9:
    IppDereferenceLocalMulticastAddress(a1);
    IppDestroyMulticastSessionState(a2);
    return (unsigned int)v5;
  }
  *(_QWORD *)(a2 + 56) = a1;
  v10 = *(__int64 **)(v7 + 96);
  *(_QWORD *)a2 = v7 + 88;
  *(_QWORD *)(a2 + 8) = v10;
  if ( *v10 != v7 + 88 )
    __fastfail(3u);
  *v10 = a2;
  *(_QWORD *)(v7 + 96) = a2;
  return 0LL;
}
