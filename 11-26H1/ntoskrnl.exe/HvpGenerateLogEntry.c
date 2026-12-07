/*
 * XREFs of HvpGenerateLogEntry
 * Callers:
 *     HvStoreModifiedData
 * Callees:
 *     CmpLogDirtyVectorUse
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpAllocateLogBuffers
 *     HvpCountSetRangesInVector
 *     HvpGenerateLogEntryDirtyData
 *     HvpGenerateLogEntryHeader
 *     HvpGenerateLogEntryMetadata
 *     memset_0
 *     RtlNumberOfSetBits
 */

__int64 __fastcall HvpGenerateLogEntry(
        ULONG_PTR BugCheckParameter2,
        char a2,
        __int64 *a3,
        unsigned int *a4,
        unsigned int *a5)
{
  unsigned int v7; // r13d
  ULONG v8; // eax
  SIZE_T v9; // rdx
  unsigned int v10; // ebx
  PVOID Pool2; // r12
  int v12; // eax
  __int64 v13; // r8
  unsigned int v14; // r14d
  unsigned int v15; // esi
  __int64 v16; // rdi
  __int64 v17; // r8
  __int64 v18; // r8
  unsigned int v19; // eax
  _QWORD *v20; // rbx
  __int64 i; // rdi
  void *v23; // rcx
  __int64 v24; // [rsp+28h] [rbp-30h]
  char v25; // [rsp+38h] [rbp-20h]
  unsigned int v26; // [rsp+40h] [rbp-18h] BYREF
  _QWORD *v27; // [rsp+48h] [rbp-10h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+48h] BYREF
  unsigned int v29; // [rsp+A8h] [rbp+50h] BYREF
  __int64 *v30; // [rsp+B0h] [rbp+58h]
  unsigned int *v31; // [rsp+B8h] [rbp+60h]

  v31 = a4;
  v30 = a3;
  v27 = 0LL;
  LODWORD(v28) = 0;
  v26 = 0;
  v29 = 0;
  v7 = HvpCountSetRangesInVector((PRTL_BITMAP)(BugCheckParameter2 + 88));
  v8 = RtlNumberOfSetBits((PRTL_BITMAP)(BugCheckParameter2 + 88));
  CmpLogDirtyVectorUse(BugCheckParameter2, 1, v7, v8);
  v9 = 8 * v7;
  v10 = (v9 + (*(_DWORD *)(BugCheckParameter2 + 104) << 9) + (a2 != 0 ? 4647 : 4135)) & 0xFFFFF000;
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v9, 'oIMC');
  if ( Pool2 )
  {
    v12 = HvpAllocateLogBuffers(&v27, &v26, v10);
    v14 = v26;
    v15 = v12;
    if ( v12 < 0 )
    {
      v20 = v27;
    }
    else
    {
      v25 = a2;
      v16 = (__int64)v27;
      HvpGenerateLogEntryHeader(BugCheckParameter2, (__int64)v27, v13, &v29, (unsigned int *)&v28, v10, v7, v25);
      HvpGenerateLogEntryMetadata(BugCheckParameter2, v16, v17, &v29, (unsigned int *)&v28, (__int64)Pool2, v7);
      HvpGenerateLogEntryDirtyData(BugCheckParameter2, v16, v18, &v29, (unsigned int *)&v28, v24);
      v19 = *(_DWORD *)(v16 + 24LL * v29 + 16);
      if ( (unsigned int)v28 < v19 )
      {
        memset_0((void *)(*(_QWORD *)(v16 + 24LL * v29 + 8) + (unsigned int)v28), 0, v19 - (unsigned int)v28);
      }
      *v30 = v16;
      *v31 = v14;
      *a5 = v10;
      v20 = 0LL;
      v15 = 0;
    }
    ExFreePoolWithTag(Pool2, 0);
    if ( v20 )
    {
      for ( i = 0LL; (unsigned int)i < v14; i = (unsigned int)(i + 1) )
      {
        v23 = (void *)v20[3 * i + 1];
        if ( v23 )
        {
          ExFreePoolWithTag(v23, 0);
          v20[3 * i + 1] = 0LL;
        }
      }
      ExFreePoolWithTag(v20, 0);
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v15;
}
