/*
 * XREFs of KiPerformAutomaticGroupConfiguration
 * Callers:
 *     KiPerformGroupConfiguration
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KiAssignFixedSubNodes
 *     KiShuffleAssignedSubNodes
 *     qsort
 */

void KiPerformAutomaticGroupConfiguration()
{
  __int64 v0; // r10
  unsigned __int16 v1; // bx
  unsigned __int16 v2; // dx
  __int64 v3; // r9
  _QWORD *Pool2; // rdi
  size_t v5; // r9
  unsigned __int16 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // rdx
  unsigned int v9; // ebx
  char v10; // zf
  unsigned __int16 v11; // bp
  unsigned __int16 v12; // cx
  unsigned __int16 i; // dx
  __int64 v14; // r9
  char v15; // r10
  unsigned __int16 j; // ax
  unsigned int v17; // r11d
  unsigned int v18; // r8d
  _DWORD v19[32]; // [rsp+30h] [rbp-108h] BYREF
  _BYTE v20[64]; // [rsp+B0h] [rbp-88h] BYREF

  v0 = (unsigned __int16)KiSubNodeCount;
  v1 = 0;
  v2 = 0;
  if ( KiSubNodeCount )
  {
    do
    {
      v3 = KiSubNodeConfigBlock;
      if ( (*(_BYTE *)(KeNodeBlock[*(unsigned __int16 *)(KiSubNodeConfigBlock + 24LL * v2 + 2)] + 10) & 4) != 0 )
      {
        *(_BYTE *)(KiSubNodeConfigBlock + 24LL * v2 + 5) |= 4u;
        v1 += *(unsigned __int8 *)(v3 + 24LL * v2 + 4);
      }
      ++v2;
    }
    while ( v2 < (unsigned __int16)v0 );
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 8 * v0, 'CGPK');
  if ( !Pool2 )
  {
    KeBugCheckEx(0x32u, 0xFFFFFFFFC000009AuLL, 0LL, 0LL, 0LL);
  }
  v5 = (unsigned __int16)KiSubNodeCount;
  v6 = 0;
  if ( KiSubNodeCount )
  {
    do
    {
      v7 = v6++;
      Pool2[v7] = KiSubNodeConfigBlock + 24 * v7;
    }
    while ( v6 < (unsigned __int16)v5 );
  }
  qsort(Pool2, v5, 8uLL, (int (__cdecl *)(const void *, const void *))KiCompareSubNodeConfigurationCapacity);
  if ( v1 )
  {
    if ( KiMaximizeGroupsCreated )
    {
      LOWORD(v9) = KiSubNodeCount;
    }
    else
    {
      v8 = ((unsigned int)KiMaximumGroupSize + v1 - 1) % (unsigned int)KiMaximumGroupSize;
      v9 = ((unsigned int)KiMaximumGroupSize + v1 - 1) / (unsigned int)KiMaximumGroupSize;
    }
    v10 = (_WORD)v9 == 32;
    if ( (unsigned __int16)v9 <= 0x20u )
    {
      goto LABEL_17;
    }
    LOWORD(v9) = 32;
  }
  else
  {
    LOWORD(v9) = 1;
  }
  v10 = (_WORD)v9 == 32;
  do
  {
LABEL_17:
    if ( KiAssignFixedSubNodes((__int64)Pool2, v8, v9, v10, (__int64)v19, (__int64)v20) )
    {
      break;
    }
    LOWORD(v9) = v9 + 1;
    v10 = (_WORD)v9 == 32;
  }
  while ( (unsigned __int16)v9 <= 0x20u );
  KiShuffleAssignedSubNodes((__int64)Pool2, v8, (__int64)v19, (__int64)v20);
  v11 = KiSubNodeCount;
  v12 = 0;
  for ( i = 0; i < v11; ++i )
  {
    v14 = Pool2[i];
    v15 = *(_BYTE *)(v14 + 5);
    if ( (v15 & 4) == 0 )
    {
      for ( j = 0; j < 0x20u; ++j )
      {
        v17 = *(unsigned __int8 *)(v14 + 4);
        v18 = v19[j];
        if ( v18 >= v17 )
        {
          *(_WORD *)(v14 + 6) = j;
          *(_BYTE *)(v14 + 5) = v15 | 1;
          v19[j] = v18 - v17;
          if ( v12 <= j )
          {
            v12 = j + 1;
          }
          break;
        }
      }
    }
  }
  if ( (unsigned __int16)v9 <= v12 )
  {
    LOWORD(v9) = v12;
  }
  KiMaximumGroups = v9;
  ExFreePoolWithTag(Pool2, 0);
}
