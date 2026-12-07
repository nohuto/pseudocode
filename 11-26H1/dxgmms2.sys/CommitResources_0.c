/*
 * XREFs of CommitResources_0
 * Callers:
 *     ?CommitResources@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?VidMmIsDemotedSegmentForThisAllocation@@YA_NPEBUVIDMM_SEGMENT_BASE@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRecordAlloc@@YAXPEAUVIDMM_PHYSICAL_ADAPTER@@PEAUVIDMM_PHYSICAL_ALLOC@@PEAVVIDMM_PROCESS@@W4VIDMM_ALLOC_RECORD_TYPE@@@Z
 *     _guard_dispatch_icall
 */

__int64 __fastcall CommitResources_0(__int64 *a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 v4; // r14
  int v6; // edi
  __int64 *v8; // rdx
  __int64 v9; // rax
  __int64 **v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // r15d
  unsigned int v15; // edi
  bool v16; // zf
  const struct VIDMM_SEGMENT_BASE *v17; // rcx
  unsigned int v18; // r11d
  unsigned int v19; // ecx
  int v20; // r8d
  int v21; // eax
  _BOOL8 v22; // r8
  _QWORD *i; // r9
  __int64 v24; // rcx
  __int64 v25; // rax
  __int64 v26; // r8
  signed __int32 v27[8]; // [rsp+0h] [rbp-48h] BYREF
  _BYTE v28[40]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a2;
  v4 = a1[7];
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGFASTMUTEX *const)(*(_QWORD *)a2 + 136LL), 0);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a2 + 136) + 32LL))(*(_QWORD *)(a2 + 136), a2);
  if ( v6 >= 0 )
  {
    v8 = (__int64 *)(v2 + 256);
    *(_QWORD *)(a2 + 152) = *(_QWORD *)(a2 + 120);
    v9 = *(_QWORD *)(a2 + 72) + 136LL;
    *(_QWORD *)(a2 + 120) = 0LL;
    v10 = *(__int64 ***)(v9 + 8);
    if ( *v10 != (__int64 *)v9 )
    {
      __fastfail(3u);
    }
    *v8 = v9;
    *(_QWORD *)(v2 + 264) = v10;
    *v10 = v8;
    *(_QWORD *)(v9 + 8) = v8;
    *(_DWORD *)(v2 + 72) = 2;
    *(_BYTE *)(v2 + 46) = 1;
    v11 = *(_QWORD *)(a2 + 72);
    v12 = v11 + 70;
    if ( !v11 )
    {
      v12 = 62LL;
    }
    v13 = v11 + 16;
    if ( !v11 )
    {
      v13 = 8LL;
    }
    v14 = *(_DWORD *)(*(_QWORD *)v13 + 136LL) & (1 << *(_BYTE *)v12);
    v15 = (32 * (v14 != 0)) | (16 * (v14 != 0)) & 0xDF | (2 * ((4 * (v14 == 0)) & 0xF7)) & 0xDF | (4 * (v14 == 0)) & 0xC7 | *(_DWORD *)(a2 + 64) & 0xFFFFFFC3 | 3;
    v16 = !g_Feature_IntelligentCarveout;
    *(_DWORD *)(a2 + 64) = v15;
    if ( v16 )
    {
      v19 = *(_DWORD *)(a2 + 48);
      if ( !v19
        || (v20 = *(unsigned __int16 *)(v11 + 72), (*(_DWORD *)(a2 + 48) & 0x1F) == v20)
        || ((v19 >> 6) & 0x1F) == v20 )
      {
        v21 = 128;
      }
      else
      {
        v21 = 0;
      }
      v18 = v21 | v15 & 0xFFFFFF7F;
    }
    else
    {
      if ( v11 )
      {
        v17 = (const struct VIDMM_SEGMENT_BASE *)(v11 + 8);
      }
      else
      {
        v17 = 0LL;
      }
      v18 = v15 & 0xFFFFFF7F | (((unsigned __int8)VidMmIsDemotedSegmentForThisAllocation(
                                                    v17,
                                                    (const struct VIDMM_GLOBAL_ALLOC *)v2) ^ 1) << 7);
    }
    *(_DWORD *)(a2 + 64) = v18;
    v22 = v14 == 0;
    a1[v22 + 218] += *(_QWORD *)(a2 + 16);
    for ( i = *(_QWORD **)(v2 + 112); i != (_QWORD *)(v2 + 112); i = (_QWORD *)*i )
    {
      v24 = 304LL * ((*(_DWORD *)(a2 + 60) >> 2) & 0x3F)
          + *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(i - 5) + 32LL) + 8LL * *(unsigned int *)(*(_QWORD *)(v4 + 24) + 240LL))
                      + 8LL);
      *(_QWORD *)(v24 + 8 * v22 + 240) += *(_QWORD *)(a2 + 16);
    }
    v25 = *(_QWORD *)(v2 + 48);
    if ( v25 )
    {
      v26 = *(_QWORD *)(v25 + 8);
      if ( v26 )
      {
        VidMmRecordAlloc(a1, a2, v26, 0);
      }
    }
    _InterlockedOr(v27, 0);
    ++*(_QWORD *)(v4 + 48);
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v28);
    return 0LL;
  }
  else
  {
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v28);
    return (unsigned int)v6;
  }
}
