/*
 * XREFs of ExAllocatePoolWithTagPriority
 * Callers:
 *     VerifierExAllocatePoolWithTagPriority
 *     VerifierPortExAllocatePoolWithTagPriority
 *     VfHandlePoolAlloc
 * Callees:
 *     ExAllocatePool3
 */

PVOID __stdcall ExAllocatePoolWithTagPriority(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        EX_POOL_PRIORITY Priority)
{
  __int16 v6; // bx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // rdx
  POOL_NODE_REQUIREMENT v12; // eax
  POOL_FLAGS v13; // r11
  int v14; // ebx
  ULONG v15; // r10d
  PVOID result; // rax
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  v6 = PoolType;
  v7 = 256LL;
  ExtendedParameters = 0LL;
  if ( (PoolType & 1) == 0 )
  {
    v7 = 128LL;
    if ( (PoolType & 0x200) != 0 )
    {
      v7 = 64LL;
    }
  }
  if ( PoolType < NonPagedPool )
  {
    v7 = 64LL;
  }
  v8 = v7 | 4;
  if ( (v6 & 0x20) == 0 )
  {
    v8 = v7;
  }
  v9 = v8 | 2;
  if ( (v6 & 0x400) != 0 )
  {
    v9 = v8;
  }
  if ( (v6 & 0xDE) != 0 )
  {
    v10 = v9 | 8;
    if ( (v6 & 4) == 0 )
    {
      v10 = v9;
    }
    v11 = v10 | 0x200;
    if ( (v6 & 0x80u) == 0 )
    {
      v11 = v10;
    }
    v9 = v11 | 0x400;
    if ( (v6 & 0x40) == 0 )
    {
      v9 = v11;
    }
    if ( (v6 & 0x10) != 0 )
    {
      v9 |= 0x20uLL;
    }
  }
  v12 = Priority & 0xFFFFFFF6;
  if ( (Priority & 8) == 0 )
  {
    v12 = Priority;
  }
  v13 = v9 | 0x100000000LL;
  if ( (Priority & 8) == 0 )
  {
    v13 = v9;
  }
  if ( v12 && v12 != 16 && v12 != 32 )
  {
    v12 = 0;
  }
  v14 = v6 & 2;
  if ( v14 )
  {
    v12 = 32;
  }
  v15 = Tag & 0x7FFFFFFF;
  if ( !v15 )
  {
    v15 = 811884866;
  }
  ExtendedParameters.PreferredNode = v12;
  ExtendedParameters.0 = (_POOL_EXTENDED_PARAMETER::$1CCCF39A159DCC80F6C854C119909C8B)(*(_QWORD *)&ExtendedParameters.0 & 0xFFFFFFFFFFFFFF00uLL | 1);
  result = ExAllocatePool3(v13, NumberOfBytes, v15, &ExtendedParameters, 1u);
  if ( !result )
  {
    if ( v14 )
    {
      KeBugCheckEx(0x41u, NumberOfBytes, 0LL, 0LL, 0LL);
    }
  }
  return result;
}
