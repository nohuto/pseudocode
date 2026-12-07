/*
 * XREFs of ?TrimResidentBytes@VIDMM_SEGMENT@@QEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 * Callers:
 *     ?TrimResidentBytes@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 *     PageInAllocation_0
 * Callees:
 *     ?VerifyGlobalResidentLimit@VIDMM_GLOBAL@@QEAA_NPEBUVIDMM_PARTITION_ADAPTER_INFO@@PEBUVIDMM_RESOURCE_POOL_ADAPTER_INFO@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_SEGMENT::TrimResidentBytes(
        VIDMM_SEGMENT *this,
        const struct VIDMM_PARTITION_ADAPTER_INFO *a2,
        const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO *a3)
{
  VIDMM_SEGMENT *v6; // rdi
  __int64 *v7; // rbx
  const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO *v8; // rcx
  __int64 v9; // rbx
  VIDMM_GLOBAL *v10; // rcx
  VIDMM_SEGMENT *v11; // rdi
  __int64 *v12; // rbx
  const struct VIDMM_PARTITION_ADAPTER_INFO *v13; // rcx
  __int64 v14; // rbx
  VIDMM_GLOBAL *v15; // rcx

  if ( *((_DWORD *)this + 27) != 1 )
  {
    if ( g_Feature_IntelligentCarveout )
    {
      if ( !VIDMM_GLOBAL::VerifyGlobalResidentLimit(this, 0LL, a3) )
      {
        v6 = (VIDMM_SEGMENT *)*((_QWORD *)this + 33);
        while ( v6 != (VIDMM_SEGMENT *)((char *)this + 264) )
        {
          v7 = (__int64 *)((char *)v6 - 256);
          v6 = *(VIDMM_SEGMENT **)v6;
          v8 = (const struct VIDMM_RESOURCE_POOL_ADAPTER_INFO *)v7[44];
          if ( v8 == a3 )
          {
            v9 = *v7;
            (*(void (__fastcall **)(VIDMM_SEGMENT *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 24LL))(
              this,
              v9,
              *(_QWORD *)(v9 + 152),
              *(_QWORD *)(v9 + 16),
              0LL,
              *(_QWORD *)v8);
            (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 264LL))(*((_QWORD *)this + 2), v9);
            if ( VIDMM_GLOBAL::VerifyGlobalResidentLimit(v10, 0LL, a3) )
            {
              break;
            }
          }
        }
      }
    }
    else if ( !VIDMM_GLOBAL::VerifyGlobalResidentLimit(this, a2, 0LL) )
    {
      v11 = (VIDMM_SEGMENT *)*((_QWORD *)this + 33);
      while ( v11 != (VIDMM_SEGMENT *)((char *)this + 264) )
      {
        v12 = (__int64 *)((char *)v11 - 256);
        v11 = *(VIDMM_SEGMENT **)v11;
        v13 = (const struct VIDMM_PARTITION_ADAPTER_INFO *)v12[43];
        if ( v13 == a2 )
        {
          v14 = *v12;
          (*(void (__fastcall **)(VIDMM_SEGMENT *, __int64, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)this + 24LL))(
            this,
            v14,
            *(_QWORD *)(v14 + 152),
            *(_QWORD *)(v14 + 16),
            *(_QWORD *)v13,
            0LL);
          (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 264LL))(*((_QWORD *)this + 2), v14);
          if ( VIDMM_GLOBAL::VerifyGlobalResidentLimit(v15, a2, 0LL) )
          {
            break;
          }
        }
      }
    }
  }
}
