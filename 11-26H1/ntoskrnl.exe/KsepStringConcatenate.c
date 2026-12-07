/*
 * XREFs of KsepStringConcatenate
 * Callers:
 *     KsepDbQueryRegistryDeviceData
 *     KsepLoadShimProvider
 *     KsepRegistryOpenKey
 *     KsepRegistryQueryDriverShims
 * Callees:
 *     KsepPoolAllocatePaged
 *     memmove
 *     RtlAssert
 */

__int64 __fastcall KsepStringConcatenate(__int64 a1, _WORD *a2, _WORD *a3, int a4)
{
  __int64 v8; // rbx
  __int64 v9; // rdi
  __int64 v10; // r13
  __int64 v11; // r14
  SIZE_T v12; // rcx
  PVOID Paged; // rax
  __int64 v15; // rbp
  size_t v16; // rbx
  __int16 v17; // bp
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax

  if ( !a1 )
  {
    v18 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v18 + 1] = -1073740768;
    KsepHistoryErrors[2 * v18] = 197318;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("ResultString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x2C6u, 0LL);
    }
  }
  if ( !a2 )
  {
    v19 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v19 + 1] = -1073740768;
    KsepHistoryErrors[2 * v19] = 197319;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("LeftString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x2C7u, 0LL);
    }
  }
  if ( !a3 )
  {
    v20 = ((unsigned __int8)_InterlockedExchangeAdd(&KsepHistoryErrorsIndex, 1u) + 1) & 0x3F;
    KsepHistoryErrors[2 * v20 + 1] = -1073740768;
    KsepHistoryErrors[2 * v20] = 197320;
    if ( (KsepDebugFlag & 4) != 0 )
    {
      RtlAssert("RightString != NULL", "minkernel\\ntos\\kshim\\ksemisc.c", 0x2C8u, 0LL);
    }
  }
  v8 = -1LL;
  *(_OWORD *)a1 = 0LL;
  v9 = -1LL;
  do
  {
    ++v9;
  }
  while ( a2[v9] );
  do
  {
    ++v8;
  }
  while ( a3[v8] );
  v10 = v8 + v9;
  v11 = -(__int64)(a4 != 0) & 2;
  v12 = v11 + 2 + 2 * (v8 + v9);
  if ( v12 - 1 > 0xFFFE )
  {
    return 2147483653LL;
  }
  Paged = KsepPoolAllocatePaged(v12);
  if ( !Paged )
  {
    return 3221225495LL;
  }
  v15 = 2 * v9;
  *(_QWORD *)(a1 + 8) = Paged;
  v16 = 2 * v8;
  memmove(Paged, a2, 2 * v9);
  if ( a4 )
  {
    *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * v9) = 92;
  }
  memmove((void *)(*(_QWORD *)(a1 + 8) + 2 * ((unsigned __int64)(v11 + v15) >> 1)), a3, v16);
  v17 = v16 + v15;
  *(_WORD *)(*(_QWORD *)(a1 + 8) + 2 * ((unsigned __int64)(v11 + 2 * v10) >> 1)) = 0;
  *(_WORD *)a1 = (a4 != 0 ? 2 : 0) + v17;
  *(_WORD *)(a1 + 2) = (a4 != 0 ? 4 : 2) + v17;
  return 0LL;
}
