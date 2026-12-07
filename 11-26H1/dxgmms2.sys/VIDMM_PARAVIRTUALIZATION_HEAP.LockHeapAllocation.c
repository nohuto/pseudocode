/*
 * XREFs of ?LockHeapAllocation@VIDMM_PARAVIRTUALIZATION_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     DxgkLogInternalTriageEvent
 *     LockChildPages
 *     MapGpadl
 *     UnmapGpadl
 */

__int64 __fastcall VIDMM_PARAVIRTUALIZATION_HEAP::LockHeapAllocation(
        VIDMM_PARAVIRTUALIZATION_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        struct VIDMM_GLOBAL_ALLOC *a3)
{
  int v3; // eax
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // rax
  const wchar_t *v11; // r9
  _MDL *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  int v16; // eax
  __int64 v17; // rdi
  __int64 v18; // rcx
  __int64 v19; // r8
  PMDL v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  unsigned __int64 v24; // r8
  unsigned __int64 ByteCount; // rdx
  __int64 v26; // r8
  PMDL Mdl; // [rsp+78h] [rbp+10h] BYREF

  v3 = *((_DWORD *)a2 + 8);
  if ( (v3 & 1) != 0 )
  {
    return 0LL;
  }
  if ( (v3 & 2) != 0 )
  {
    v7 = *((unsigned int *)a2 + 6);
    Mdl = 0LL;
    if ( (_DWORD)v7 )
    {
      if ( v7 != *((_QWORD *)a2 + 1) >> 12 )
      {
        WdLogSingleEntry0(1LL);
        v10 = 181LL;
        v11 = L"Not all GPA range pages are initialized";
LABEL_7:
        WdLogGlobalForLineNumber = v10;
        DxgkLogInternalTriageEvent(v8, 0x40000LL, v9, (__int64)v11, v10, 0LL, 0LL, 0LL);
        return 3221225485LL;
      }
      v12 = IoAllocateMdl(0LL, *((_DWORD *)a2 + 2), 0, 0, 0LL);
      Mdl = v12;
      if ( !v12 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 189;
        DxgkLogInternalTriageEvent(
          v14,
          0x40000LL,
          v15,
          (__int64)L"Failed to allocate MDL for BackingStoreMdl",
          189LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      v16 = LockChildPages(
              *(_QWORD *)(*((_QWORD *)this + 1) + 72LL),
              v13,
              *((_QWORD *)a2 + 2),
              *((unsigned int *)a2 + 2),
              (__int64)v12);
      v17 = v16;
      if ( v16 < 0 )
      {
        WdLogSingleEntry1(1LL, v16);
        WdLogGlobalForLineNumber = 201;
        DxgkLogInternalTriageEvent(v18, 0x40000LL, v19, (__int64)L"LockChildPages failed: 0x%I64x", v17, 0LL, 0LL, 0LL);
        IoFreeMdl(Mdl);
        return (unsigned int)v17;
      }
      v20 = Mdl;
    }
    else
    {
      v21 = *((unsigned int *)a2 + 4);
      if ( !(_DWORD)v21 )
      {
        WdLogSingleEntry0(1LL);
        v10 = 210LL;
        v11 = L"Allocation Gpadl is not set";
        goto LABEL_7;
      }
      LODWORD(v17) = MapGpadl(*(_QWORD *)(*((_QWORD *)this + 1) + 72LL), v21, *((_QWORD *)a2 + 1), (__int64)&Mdl);
      if ( (int)v17 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 224;
        DxgkLogInternalTriageEvent(
          v22,
          0x40000LL,
          v23,
          (__int64)L"Failed to Map Gpadl for BackingStoreMdl",
          224LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v17;
      }
      v20 = Mdl;
      v24 = *((_QWORD *)a2 + 1);
      ByteCount = Mdl->ByteCount;
      if ( ByteCount < v24 )
      {
        WdLogSingleEntry2(1LL, ByteCount, v24);
        WdLogGlobalForLineNumber = 232;
        DxgkLogInternalTriageEvent(
          Mdl->ByteCount,
          0x40000LL,
          v26,
          (__int64)L"Size of Gpadl is less that the allocation size: 0x%I64x 0x%I64x",
          Mdl->ByteCount,
          *((_QWORD *)a2 + 1),
          0LL,
          0LL);
        UnmapGpadl(
          *(_QWORD *)(*((_QWORD *)this + 1) + 72LL),
          *((unsigned int *)a2 + 4),
          *((_QWORD *)a2 + 1),
          (__int64)Mdl);
        return 3221225485LL;
      }
    }
    *(_QWORD *)a2 = v20;
    return 0LL;
  }
  return 3221225659LL;
}
