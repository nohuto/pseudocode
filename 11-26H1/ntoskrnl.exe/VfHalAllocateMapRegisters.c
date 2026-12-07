/*
 * XREFs of VfHalAllocateMapRegisters
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ADD_MAP_REGISTERS
 *     ViAllocateMapRegisterFile
 *     ViGetAdapterInformationInternal
 *     ViGetRealDmaAdapter
 */

__int64 __fastcall VfHalAllocateMapRegisters(ULONG_PTR a1, unsigned int a2, unsigned int a3, __int64 a4)
{
  __int64 RealDmaAdapter; // rdi
  int v8; // r15d
  struct _LIST_ENTRY *AdapterInformationInternal; // rdi
  unsigned int i; // esi
  char *MapRegisterFile; // rax

  RealDmaAdapter = ViGetRealDmaAdapter(a1);
  if ( !VfRealHalAllocateMapRegisters )
  {
    return 3221225473LL;
  }
  v8 = guard_dispatch_icall_no_overrides(RealDmaAdapter, a2, a3, a4);
  if ( v8 >= 0 )
  {
    AdapterInformationInternal = ViGetAdapterInformationInternal(RealDmaAdapter, 1);
    if ( AdapterInformationInternal )
    {
      for ( i = 0; i < a3; ++i )
      {
        MapRegisterFile = 0LL;
        if ( ViDoubleBufferDma && !BYTE1(AdapterInformationInternal[4].Blink) )
        {
          MapRegisterFile = ViAllocateMapRegisterFile((__int64)AdapterInformationInternal, a2);
        }
        if ( MapRegisterFile )
        {
          *((_QWORD *)MapRegisterFile + 6) = *(_QWORD *)(a4 + 16LL * i);
          *(_QWORD *)(a4 + 16LL * i) = MapRegisterFile;
        }
        else if ( !*(_QWORD *)(a4 + 16LL * i) )
        {
          *(_QWORD *)(a4 + 16LL * i) = -559026163LL;
        }
        ADD_MAP_REGISTERS((__int64)AdapterInformationInternal, a2, 1);
      }
    }
  }
  return (unsigned int)v8;
}
