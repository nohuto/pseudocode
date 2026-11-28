/*
 * XREFs of FlpCoalesceMulticastSet @ 0x14014F12C
 * Callers:
 *     FlpMulticastListSet @ 0x140105020 (FlpMulticastListSet.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     FlpAllocateMemory @ 0x1400B4C7C (FlpAllocateMemory.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

__int64 __fastcall FlpCoalesceMulticastSet(__int64 a1, unsigned __int16 a2)
{
  __int64 v2; // rdi
  size_t v3; // r15
  __int64 Memory; // rsi
  __int64 v5; // r8
  int v7; // ebp
  unsigned int v8; // r13d
  unsigned int v9; // ebx
  __int64 v10; // rax
  _QWORD *v11; // r14
  _QWORD *v12; // r12
  unsigned int v14; // [rsp+68h] [rbp+10h]

  v2 = a1;
  v3 = a2;
  Memory = FlpAllocateMemory(*(_DWORD *)(a1 + 328) * (unsigned int)a2);
  if ( Memory )
  {
    v7 = *(_DWORD *)(v2 + 328);
    v8 = 0;
    v9 = 0;
    v14 = 0;
    do
    {
      if ( !v7 )
        break;
      v10 = 16LL * v9;
      v11 = *(_QWORD **)(v2 + v10 + 336);
      v12 = (_QWORD *)(v2 + v10 + 336);
      if ( v11 != v12 )
      {
        do
        {
          memmove((void *)(Memory + v8), v11 + 3, v3);
          v11 = (_QWORD *)*v11;
          v8 += v3;
          --v7;
        }
        while ( v11 != v12 );
        v9 = v14;
        v2 = a1;
      }
      v14 = ++v9;
    }
    while ( v9 < 0x1D );
    return Memory;
  }
  else
  {
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v5,
        L"multicast set (FLNG)");
    return 0LL;
  }
}
