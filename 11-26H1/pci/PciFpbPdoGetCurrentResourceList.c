/*
 * XREFs of PciFpbPdoGetCurrentResourceList @ 0x1400810E0
 * Callers:
 *     <none>
 * Callees:
 *     PciFpbGetFirstMemoryRange @ 0x140015DD8 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x140016E58 (PciFpbGetNextMemoryRange.c)
 *     PciAllocateCmResourceList @ 0x14009F9FC (PciAllocateCmResourceList.c)
 */

__int64 __fastcall PciFpbPdoGetCurrentResourceList(
        _QWORD *a1,
        unsigned int a2,
        unsigned int *a3,
        PVOID *a4,
        _QWORD *a5,
        _DWORD *a6)
{
  _QWORD *v7; // r13
  unsigned int i; // ebx
  __int64 v9; // r11
  unsigned int v10; // r14d
  _DWORD *CmResourceList; // rbx
  bool v13; // bp
  unsigned int j; // edx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // r15d
  unsigned int v18; // esi
  _QWORD *v19; // rdi
  __int64 v20; // r10
  __int64 *v21; // r13
  NTSTATUS v22; // r12d
  int v23; // r9d
  __int64 *v24[11]; // [rsp+20h] [rbp-58h] BYREF
  char v26; // [rsp+88h] [rbp+10h]

  v7 = a1;
  v24[0] = 0LL;
  for ( i = 0; i < 2; ++i )
  {
    PciFpbGetFirstMemoryRange((_QWORD *)((char *)v7 + (i != 0 ? 184LL : 128LL)), v24);
    while ( v24[0] )
    {
      ++a2;
      PciFpbGetNextMemoryRange(v9, v24[0], v24, 0);
    }
  }
  v10 = 0;
  CmResourceList = *a4;
  if ( *a4 )
    v10 = *a3;
  if ( !a2 )
  {
    *a5 = CmResourceList;
    *a6 = 0;
    return 0LL;
  }
  if ( v10 < a2 )
  {
    v10 = a2;
    CmResourceList = (_DWORD *)PciAllocateCmResourceList(*v7, a2);
    if ( !CmResourceList )
      return 3221225626LL;
    v13 = *a4 != 0LL;
    v26 = 1;
  }
  else
  {
    v26 = 0;
    v13 = 0;
    if ( !CmResourceList )
      return 3221225626LL;
  }
  for ( j = 0; j < CmResourceList[4]; CmResourceList[v16 + 9] = 0 )
  {
    v15 = j++;
    v16 = 5 * v15;
    *(_OWORD *)&CmResourceList[v16 + 5] = 0LL;
  }
  v17 = 0;
  v18 = 0;
LABEL_19:
  if ( v18 >= 2 )
  {
    *a6 = v17;
    *a5 = CmResourceList;
    *a3 = v10;
    if ( v13 )
      ExFreePoolWithTag(*a4, 0x42696350u);
    return 0LL;
  }
  v19 = (_QWORD *)((char *)v7 + (v18 != 0 ? 184LL : 128LL));
  PciFpbGetFirstMemoryRange(v19, v24);
  while ( 1 )
  {
    v21 = v24[0];
    if ( !v24[0] )
    {
      v7 = a1;
      v18 += v20;
      goto LABEL_19;
    }
    v22 = RtlCmEncodeMemIoResource(
            (PCM_PARTIAL_RESOURCE_DESCRIPTOR)&CmResourceList[5 * v17 + 5],
            3u,
            v20 + v24[0][4] - v24[0][3],
            v24[0][3]);
    if ( v22 < 0 )
    {
      if ( v26 )
        break;
    }
    ++v17;
    PciFpbGetNextMemoryRange((__int64)v19, v21, v24, 0);
    v20 = (unsigned int)(v23 + 1);
  }
  ExFreePoolWithTag(CmResourceList, 0x42696350u);
  return (unsigned int)v22;
}
