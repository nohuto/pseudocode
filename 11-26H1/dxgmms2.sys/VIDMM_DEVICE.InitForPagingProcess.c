/*
 * XREFs of ?InitForPagingProcess@VIDMM_DEVICE@@QEAAJXZ
 * Callers:
 *     ?InitPagingProcess@VIDMM_PAGING_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?Initialize@VIDMM_PHYSICAL_DEVICE@@QEAAJXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::InitForPagingProcess(VIDMM_DEVICE *this)
{
  __int64 v2; // rax
  __int64 v3; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  SIZE_T v8; // rax
  PVOID v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  const wchar_t *v13; // r9
  unsigned int i; // edi
  _QWORD *v15; // rax
  _QWORD *v16; // r8
  VIDMM_PHYSICAL_DEVICE *v17; // rcx
  int v18; // esi
  __int64 v19; // rcx
  __int64 v20; // r8

  if ( g_IsInternalReleaseOrDbg )
  {
    v2 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v2 + 24) = this;
    *(_QWORD *)(v2 + 32) = *(_QWORD *)this;
    WdLogGlobalForLineNumber = 607;
  }
  v3 = *(_QWORD *)this;
  v4 = *(_QWORD *)(*(_QWORD *)this + 40512LL);
  *((_QWORD *)this + 1) = v4;
  if ( v4 )
  {
    *((_QWORD *)this + 2) = *(_QWORD *)(*(_QWORD *)(v4 + 32) + 8LL * *(unsigned int *)(*(_QWORD *)(v3 + 24) + 240LL));
    v8 = 8LL * *((unsigned int *)this + 15);
    if ( !is_mul_ok(*((unsigned int *)this + 15), 8uLL) )
    {
      v8 = -1LL;
    }
    v9 = operator new[](v8, 0x61346956u, POOL_FLAG_PAGED);
    *((_QWORD *)this + 5) = v9;
    if ( v9 )
    {
      for ( i = 0; i < *((_DWORD *)this + 15); ++i )
      {
        v15 = operator new(0x18uLL, 0x62346956u, POOL_FLAG_PAGED);
        v16 = v15;
        if ( v15 )
        {
          *v15 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40328LL) + 8LL * i);
          v15[1] = this;
          v15[2] = 0LL;
        }
        else
        {
          v16 = 0LL;
        }
        *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * i) = v16;
        v17 = *(VIDMM_PHYSICAL_DEVICE **)(*((_QWORD *)this + 5) + 8LL * i);
        if ( !v17 )
        {
          _InterlockedIncrement(&dword_14008C920);
          WdLogSingleEntry0(6LL);
          v12 = 636LL;
          v13 = L"Couldn't allocate memory for VIDMM_PHYSICAL_DEVICE.";
          goto LABEL_9;
        }
        v18 = VIDMM_PHYSICAL_DEVICE::Initialize(v17);
        if ( v18 < 0 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 643;
          DxgkLogInternalTriageEvent(
            v19,
            0x40000LL,
            v20,
            (__int64)L"Failed to initialize VIDMM_PHYSICAL_DEVICE",
            643LL,
            0LL,
            0LL,
            0LL);
          return (unsigned int)v18;
        }
      }
      return 0LL;
    }
    else
    {
      _InterlockedIncrement(&dword_14008C91C);
      WdLogSingleEntry0(6LL);
      v12 = 626LL;
      v13 = L"Couldn't allocate memory for VIDMM_PHYSICAL_DEVICE[] array.";
LABEL_9:
      WdLogGlobalForLineNumber = v12;
      DxgkLogInternalTriageEvent(v10, 262145LL, v11, (__int64)v13, v12, 0LL, 0LL, 0LL);
      return 3221225495LL;
    }
  }
  else
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 616;
    DxgkLogInternalTriageEvent(
      v5,
      0x40000LL,
      v6,
      (__int64)L"Trying to open device on a non DX process.",
      616LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
}
