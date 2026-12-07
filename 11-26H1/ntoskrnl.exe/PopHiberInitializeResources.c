/*
 * XREFs of PopHiberInitializeResources
 * Callers:
 *     PopAllocateHiberContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoGetDumpStackTransferSizes
 *     memset_0
 *     MmAllocateDumpHibernateResources
 *     MmMarkHiberRange
 *     PopCalculateHiberFileSize
 *     PoSetHiberRange
 *     RtlGetCompressionWorkSpaceSize
 */

__int64 __fastcall PopHiberInitializeResources(_QWORD *MemoryMap)
{
  __int64 v1; // r14
  ULONG v3; // ecx
  ULONG v4; // ebx
  unsigned int i; // esi
  SIZE_T v6; // r12
  size_t v7; // r13
  unsigned __int64 v8; // r15
  unsigned int v9; // esi
  unsigned __int64 v10; // rax
  _QWORD *Pool2; // rbx
  char *v12; // r13
  unsigned __int64 v13; // r12
  unsigned int v14; // r8d
  int v15; // r15d
  __int64 result; // rax
  unsigned int v17; // r10d
  __int64 v18; // r11
  __int64 v19; // r9
  char *v20; // rdx
  int v21; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v22; // [rsp+34h] [rbp-34h]
  unsigned __int64 DumpHibernateResources; // [rsp+38h] [rbp-30h]
  SIZE_T v24; // [rsp+40h] [rbp-28h]
  size_t Size; // [rsp+48h] [rbp-20h]
  __int64 v26; // [rsp+50h] [rbp-18h]
  __int64 v27; // [rsp+58h] [rbp-10h]
  ULONG CompressBufferWorkSpaceSize; // [rsp+B0h] [rbp+48h] BYREF
  ULONG CompressFragmentWorkSpaceSize; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v30; // [rsp+C0h] [rbp+58h] BYREF
  unsigned __int64 v31; // [rsp+C8h] [rbp+60h] BYREF

  v1 = (unsigned int)KeNumberProcessors_0;
  CompressBufferWorkSpaceSize = 0;
  CompressFragmentWorkSpaceSize = 0;
  v31 = 0LL;
  v30 = 0;
  v21 = 0;
  if ( (PopSimulate & 0x10000000) != 0 )
  {
    goto LABEL_30;
  }
  v3 = CompressBufferWorkSpaceSize;
  v4 = 0;
  for ( i = 0; i < 5; ++i )
  {
    if ( RtlGetCompressionWorkSpaceSize(
           *((_WORD *)qword_140031388 + i),
           &CompressBufferWorkSpaceSize,
           &CompressFragmentWorkSpaceSize) < 0 )
    {
      goto LABEL_30;
    }
    v3 = CompressBufferWorkSpaceSize;
    if ( v4 <= CompressBufferWorkSpaceSize )
    {
      v4 = CompressBufferWorkSpaceSize;
    }
    if ( v4 <= CompressFragmentWorkSpaceSize )
    {
      v4 = CompressFragmentWorkSpaceSize;
    }
  }
  Size = 168 * v1;
  v6 = 0LL;
  v22 = (v4 + 7) & 0xFFFFFFF8;
  v7 = 0LL;
  v8 = (168 * v1 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  CompressBufferWorkSpaceSize = (v3 + 7) & 0xFFFFFFF8;
  v24 = (unsigned int)v1 * v22;
  DumpHibernateResources = v24 + v8;
  IoGetDumpStackTransferSizes(&v21, &v30);
  v9 = v30 >> 12;
  if ( v30 >> 12 )
  {
    if ( v9 > 0x100 )
    {
      v9 = 256;
    }
  }
  else
  {
    v9 = 1;
  }
  if ( PopHiberChecksummingEnabledReg )
  {
    v6 = ((v8 | 0xFFF) + v24) & 0xFFFFFFFFFFFFF000uLL;
    PopCalculateHiberFileSize(&v31, 0LL);
    v7 = 2 * (v31 >> 9);
    v10 = v6 + v7;
  }
  else
  {
    v10 = DumpHibernateResources;
  }
  v31 = (v10 + 4095) & 0xFFFFFFFFFFFFF000uLL;
  v27 = (-4096 * v9) & (69632 * v9 + 65668 * (_DWORD)v1 - 1);
  v26 = v27 + v31;
  v24 = (v27 + v31 + (unsigned int)((_DWORD)v1 << 17) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v24, 'rbih');
  if ( !Pool2 )
  {
    goto LABEL_30;
  }
  DumpHibernateResources = MmAllocateDumpHibernateResources((unsigned int)((_DWORD)v1 << 16));
  if ( !DumpHibernateResources )
  {
    ExFreePoolWithTag(Pool2, 'rbih');
LABEL_30:
    Pool2 = qword_140F113D8;
    LODWORD(v1) = 1;
    LODWORD(v31) = 1;
    v9 = 1;
    memset_0(qword_140F113D8, 0, 0xA8uLL);
    v15 = 12288;
    Pool2[1] = xmmword_140F11348;
    v12 = (char *)qword_140F113D0;
    goto LABEL_15;
  }
  if ( PopHiberChecksummingEnabledReg )
  {
    MemoryMap[59] = v7;
    MemoryMap[58] = (char *)Pool2 + v6;
    memset_0((char *)Pool2 + v6, 0, v7);
  }
  v12 = (char *)Pool2 + v31;
  LODWORD(v31) = 16;
  memset_0(Pool2, 0, Size);
  v13 = DumpHibernateResources;
  v14 = 0;
  if ( (_DWORD)v1 )
  {
    v17 = v22;
    v18 = v26;
    do
    {
      v19 = 21LL * v14;
      v20 = (char *)&Pool2[0x4000 * v14] + v18;
      Pool2[v19] = v20;
      Pool2[v19 + 1] = v13 + (v14 << 16);
      Pool2[v19 + 3] = v20 + 0x10000;
      if ( v17 )
      {
        Pool2[v19 + 2] = (char *)Pool2 + v8 + v14 * v17;
      }
      ++v14;
    }
    while ( v14 < (unsigned int)v1 );
  }
  MmMarkHiberRange((__int64)MemoryMap, v13, (unsigned __int64)(unsigned int)(16 * v1) << 12);
  PoSetHiberRange(MemoryMap, 0x8000u, (char *)Pool2 + v8, v24 - v8, 'rbih');
  MemoryMap[41] = v24;
  MemoryMap[40] = Pool2;
  MemoryMap[42] = v13;
  v15 = v27;
LABEL_15:
  PoSetHiberRange(MemoryMap, 0x8000u, qword_140F113D0, 0x3000uLL, 'rbih');
  result = (unsigned int)v31;
  *((_DWORD *)MemoryMap + 79) = v31;
  *((_DWORD *)MemoryMap + 72) = v1;
  MemoryMap[37] = Pool2;
  MemoryMap[38] = v12;
  *((_DWORD *)MemoryMap + 78) = v15;
  *((_DWORD *)MemoryMap + 110) = v9;
  return result;
}
