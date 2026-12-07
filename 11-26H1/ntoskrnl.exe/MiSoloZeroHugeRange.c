/*
 * XREFs of MiSoloZeroHugeRange
 * Callers:
 *     MiGroupZeroHugeRange
 * Callees:
 *     __security_check_cookie
 *     _alloca_probe
 *     KeShouldYieldProcessor
 *     MiDereferenceAccelerator
 *     MiInitializeAcceleratorDescriptor
 *     MiPageToNode
 *     MiReferenceAccelerator
 *     MiReleaseProcessorHugeMappingAtDpc
 *     MiUseProcessorHugeMappingAtDpc
 *     MiZeroHugeRangeWorker
 */

void __fastcall MiSoloZeroHugeRange(unsigned __int64 a1, ULONG_PTR a2, int a3, int a4)
{
  unsigned __int8 v5; // r15
  __int64 *v9; // r12
  unsigned int v10; // eax
  _QWORD *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rdi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rax
  void *v16; // rsp
  unsigned int v17; // esi
  unsigned __int64 v18; // rax
  unsigned int i; // ebx
  __int64 v20; // [rsp+20h] [rbp+0h] BYREF
  _QWORD v21[2]; // [rsp+28h] [rbp+8h] BYREF
  int v22; // [rsp+38h] [rbp+18h]
  int v23; // [rsp+3Ch] [rbp+1Ch]

  v23 = 0;
  v5 = 17;
  LOBYTE(v20) = 17;
  v9 = 0LL;
  v10 = MiPageToNode(a2);
  v11 = MiReferenceAccelerator(v10);
  v13 = (__int64)v11;
  if ( v11 )
  {
    v14 = v11[4] + 32LL;
    v15 = v11[4] + 47LL;
    if ( v15 <= v14 )
    {
      v15 = 0xFFFFFFFFFFFFFF0LL;
    }
    v16 = alloca(v15 & 0xFFFFFFFFFFFFFFF0uLL);
    v9 = MiInitializeAcceleratorDescriptor(v13, &v20);
  }
  v22 = a4;
  v17 = 0;
  v21[0] = a1;
  v21[1] = a2;
  if ( a1 )
  {
    for ( i = 0; i < 0x200; ++i )
    {
      MiZeroHugeRangeWorker((__int64)v21, v9, i);
    }
  }
  else
  {
    do
    {
      if ( !a1 )
      {
        v18 = MiUseProcessorHugeMappingAtDpc(a2, v12, a3, (unsigned __int8 *)&v20);
        v5 = v20;
        a1 = v18;
        v21[0] = v18;
      }
      MiZeroHugeRangeWorker((__int64)v21, v9, v17);
      if ( KeShouldYieldProcessor() )
      {
        MiReleaseProcessorHugeMappingAtDpc(a1, a2, v5);
        a1 = 0LL;
      }
      ++v17;
    }
    while ( v17 < 0x200 );
    if ( a1 )
    {
      MiReleaseProcessorHugeMappingAtDpc(a1, a2, v5);
    }
  }
  if ( v13 )
  {
    MiDereferenceAccelerator(v13);
  }
}
