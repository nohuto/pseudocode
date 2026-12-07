/*
 * XREFs of KiAllocateSchedulerSubNode
 * Callers:
 *     KiAllocateProcessorNumber
 * Callees:
 *     ExAllocatePool3
 *     KiInitializeSchedulerSubNode
 */

_WORD *__fastcall KiAllocateSchedulerSubNode(_WORD *a1)
{
  _WORD *v2; // rdi
  _WORD *v3; // rax
  _WORD *v4; // rbx
  unsigned __int64 v5; // rcx
  POOL_EXTENDED_PARAMETER ExtendedParameters; // [rsp+30h] [rbp-18h] BYREF

  ExtendedParameters = 0LL;
  *(_BYTE *)&ExtendedParameters.0 = 3;
  *(_QWORD *)&ExtendedParameters.0 |= 0x100uLL;
  v2 = 0LL;
  ExtendedParameters.PreferredNode = (unsigned __int16)a1[1];
  v3 = ExAllocatePool3(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, 0x1180uLL, 'nSiK', &ExtendedParameters, 1u);
  v4 = v3;
  if ( v3 )
  {
    v2 = v3;
    KiInitializeSchedulerSubNode(v3, a1);
    *((_BYTE *)v4 + 185) = 8;
    *((_QWORD *)v4 + 24) = v4 + 384;
    v5 = ((unsigned __int64)v4 + 3463) & 0xFFFFFFFFFFFFFFF8uLL;
    *((_QWORD *)v4 + 25) = v5;
    *((_QWORD *)v4 + 26) = v5 + 512;
  }
  return v2;
}
