/*
 * XREFs of InitializePhysicalAdapter
 * Callers:
 *     ?InitializePhysicalAdapter@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAJXZ
 * Callees:
 *     ??1?$PagedPoolArray@UPBMM_SEGMENT_DESC@@$03@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?PbmmCreateAllocator@@YAJPEAUVIDMM_PHYSICAL_ADAPTER@@IPEBUPBMM_SEGMENT_DESC@@W4PBMM_PAGE_SIZE@@PEAPEAUPBMM_ALLOCATOR@@@Z
 *     __security_check_cookie
 *     CreateAndInitializeSegmentsAndMmus
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall InitializePhysicalAdapter(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // r9
  unsigned __int64 v4; // rbx
  __int64 v5; // rdi
  SIZE_T v6; // rax
  _BYTE *v7; // r8
  __int64 v8; // rax
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  int Allocator; // ebx
  _BYTE *v13; // rdx
  __int64 v14; // rax
  int v15; // ecx
  _BYTE *v16; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v17[64]; // [rsp+58h] [rbp-60h] BYREF
  int v18; // [rsp+98h] [rbp-20h]

  result = CreateAndInitializeSegmentsAndMmus((struct VIDMM_PHYSICAL_ADAPTER_PBMM *)a1);
  if ( (int)result >= 0 )
  {
    v4 = *(unsigned int *)(a1 + 148);
    v16 = 0LL;
    v18 = 0;
    if ( (unsigned int)v4 <= 4 )
    {
      v7 = v17;
      v16 = v17;
      if ( (_DWORD)v4 )
      {
        v8 = 0LL;
        v9 = v4;
        do
        {
          *(_OWORD *)&v7[v8] = 0LL;
          v7 = v16;
          v8 += 16LL;
          --v9;
        }
        while ( v9 );
      }
    }
    else
    {
      v5 = (unsigned int)v4;
      if ( 0xFFFFFFFFFFFFFFFFuLL / v4 < 0x10 )
      {
        goto LABEL_11;
      }
      v6 = 16LL * (unsigned int)v4;
      if ( !is_mul_ok((unsigned int)v4, 0x10uLL) )
      {
        v6 = -1LL;
      }
      v7 = operator new[](v6, 0x4B677844u, POOL_FLAG_PAGED);
      v16 = v7;
    }
    v18 = v4;
    v5 = v4;
    if ( v7 )
    {
      if ( (_DWORD)v4 )
      {
        v3 = 0LL;
        v13 = v7 + 12;
        do
        {
          v14 = *(_QWORD *)(v3 + *(_QWORD *)(a1 + 1896));
          v3 += 8LL;
          v15 = *(_DWORD *)(v14 + 108);
          *(_QWORD *)(v13 - 12) = *(_QWORD *)(v14 + 40);
          *(_QWORD *)(v13 - 4) = v15 == 1;
          v13 += 16;
          --v5;
        }
        while ( v5 );
      }
      Allocator = PbmmCreateAllocator(a1, v4, (__int64)v7, v3, (_QWORD *)(a1 + 1888));
      if ( Allocator >= 0 )
      {
        Allocator = 0;
      }
      goto LABEL_17;
    }
LABEL_11:
    _InterlockedIncrement(&dword_14008C7A8);
    WdLogSingleEntry1(6LL, v5);
    WdLogGlobalForLineNumber = 1119;
    DxgkLogInternalTriageEvent(
      v10,
      262145LL,
      v11,
      (__int64)L"Failed to allocate memory for segment description array. NbSegment=%d",
      v5,
      0LL,
      0LL,
      0LL);
    Allocator = -1073741801;
LABEL_17:
    PagedPoolArray<PBMM_SEGMENT_DESC,4>::~PagedPoolArray<PBMM_SEGMENT_DESC,4>((void **)&v16);
    return (unsigned int)Allocator;
  }
  return result;
}
