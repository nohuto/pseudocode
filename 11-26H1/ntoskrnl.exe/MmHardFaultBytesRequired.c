/*
 * XREFs of MmHardFaultBytesRequired
 * Callers:
 *     CcFetchDataForRead
 * Callees:
 *     MiGetSystemCacheReverseMap
 *     MiSystemCacheVaSubsection
 */

__int64 __fastcall MmHardFaultBytesRequired(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 SystemCacheReverseMap; // rax
  unsigned __int64 v4; // rbx
  __int64 v5; // r9
  __int64 v6; // r11
  unsigned __int64 v7; // r11
  unsigned __int64 v8; // rcx
  unsigned __int64 i; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rax
  _QWORD *v12; // r8
  __int64 v14; // rcx

  SystemCacheReverseMap = MiGetSystemCacheReverseMap(a1 & 0xFFFFFFFFFFFC0000uLL, a2, a3, a2);
  v4 = MiSystemCacheVaSubsection(SystemCacheReverseMap);
  v7 = ((unsigned __int64)(v5 & 0xFFF) + v6 + 4095) >> 12;
  v8 = *(unsigned int *)(v4 + 44);
  for ( i = v5 / 4096 - (*(unsigned int *)(v4 + 36) | ((unsigned __int64)(*(_DWORD *)(v4 + 32) & 0xFFC0) << 26));
        i >= v8;
        v8 = *(unsigned int *)(v4 + 44) )
  {
    v14 = *(unsigned int *)(v4 + 44);
    v4 = *(_QWORD *)(v4 + 16);
    i -= v14;
  }
  v10 = *(_QWORD *)(v4 + 8);
  v11 = (_QWORD *)(v10 + 8 * i);
  v12 = (_QWORD *)(v10 + 8 * v8);
  while ( v7 )
  {
    if ( v11 >= v12 )
    {
      v4 = *(_QWORD *)(v4 + 16);
      v11 = *(_QWORD **)(v4 + 8);
      v12 = &v11[*(unsigned int *)(v4 + 44)];
    }
    if ( (*v11 & 0x401LL) == 0x400 )
    {
      return 1LL;
    }
    ++v11;
    --v7;
  }
  return 0LL;
}
