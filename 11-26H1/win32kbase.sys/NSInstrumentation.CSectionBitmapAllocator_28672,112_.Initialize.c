/*
 * XREFs of ?Initialize@?$CSectionBitmapAllocator@$0HAAA@$0HA@@NSInstrumentation@@AEAA_NPEAE@Z
 * Callers:
 *     ?Create@?$CSectionBitmapAllocator@$0MAAA@$0MA@@NSInstrumentation@@SAPEAV12@QEAE@Z
 *     ?Initialize@?$CSectionEntry@$0GAAA@$0GA@@NSInstrumentation@@AEAA_NXZ
 * Callees:
 *     <none>
 */

char __fastcall NSInstrumentation::CSectionBitmapAllocator<28672,112>::Initialize(_QWORD *a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  ULONG v5; // eax
  bool v6; // zf
  __int64 v7; // rax
  _QWORD *Pool2; // rax
  RTL_BITMAP *v9; // rax
  RTL_BITMAP *v10; // rdi
  char result; // al
  __int64 v12; // rdx
  ULONG Seed; // [rsp+30h] [rbp+8h] BYREF

  v4 = __rdtsc();
  Seed = v4;
  a1[2] = (unsigned __int64)RtlRandomEx(&Seed) << 32;
  v5 = RtlRandomEx(&Seed);
  v6 = (v5 | a1[2]) == 0LL;
  a1[2] |= v5;
  v7 = a1[2];
  if ( v6 )
  {
    a1[2] = 1LL;
    v7 = 1LL;
  }
  a1[3] ^= v7;
  Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 8uLL, 'osiU');
  *a1 = Pool2;
  if ( !Pool2 )
  {
    return 0;
  }
  *Pool2 = 0LL;
  v9 = (RTL_BITMAP *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, 0x30uLL, 'osiU');
  v10 = v9;
  if ( !v9 )
  {
    return 0;
  }
  RtlInitializeBitMap(v9, &v9[1].SizeOfBitMap, 0xFCu);
  RtlClearAllBits(v10);
  result = 1;
  v12 = a2 ^ a1[2];
  a1[3] = (unsigned __int64)v10 ^ a1[2];
  a1[1] = v12;
  return result;
}
