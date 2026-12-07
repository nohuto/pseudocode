/*
 * XREFs of ?Init@VIDMM_DEVICE@@QEAAJ_NPEAVVIDMM_PROCESS@@@Z
 * Callers:
 *     ?InitializeVaAllocator@CVirtualAddressAllocator@@QEAAJ_KIPEAVVIDMM_GLOBAL@@PEAVVIDMM_PROCESS@@@Z
 *     VidMmInitDevice
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?Initialize@VIDMM_DEVICE_PAGING_QUEUE@@QEAAJPEAVVIDMM_DEVICE@@IW4VIDMM_PAGING_QUEUE_TYPE@@_N@Z
 *     ?Initialize@VIDMM_PHYSICAL_DEVICE@@QEAAJXZ
 *     ?OpenAdapter@VIDMM_PROCESS@@QEAAJPEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_DEVICE::Init(VIDMM_DEVICE *this, __int64 a2, struct VIDMM_PROCESS *a3)
{
  __int64 v5; // rax
  struct VIDMM_PROCESS *v6; // r8
  __int64 v7; // rax
  SIZE_T v8; // rax
  PVOID v9; // rax
  unsigned int i; // r15d
  __int64 v11; // rax
  unsigned __int64 v12; // rbp
  SIZE_T v13; // rax
  char *v14; // rax
  char *v15; // rsi
  unsigned int v16; // ebp
  SIZE_T v17; // rax
  char *v18; // rax
  char *v19; // rsi
  unsigned int j; // esi
  __int64 v21; // r14
  int v22; // r15d
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // r9
  VIDMM_PHYSICAL_DEVICE *v26; // rcx
  int v27; // r13d
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // r8
  const wchar_t *v31; // r9
  __int64 result; // rax
  __int64 v33; // rbx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  const wchar_t *v37; // r9
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rcx
  __int64 v42; // r8
  __int64 v43; // r8
  unsigned int v44; // ebp
  SIZE_T v45; // rax
  char *v46; // rax
  char *v47; // rsi

  if ( g_IsInternalReleaseOrDbg )
  {
    v5 = WdLogNewEntry5_WdTrace();
    *(_QWORD *)(v5 + 24) = this;
    *(_QWORD *)(v5 + 32) = *(_QWORD *)this;
    WdLogGlobalForLineNumber = 441;
  }
  if ( a3 )
  {
    v6 = a3;
  }
  else if ( *((_QWORD *)this + 3) )
  {
    if ( DXGPROCESS::GetCurrent() && (v28 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8)) != 0 )
    {
      v6 = *(struct VIDMM_PROCESS **)(v28 + 8);
    }
    else
    {
      v6 = 0LL;
    }
  }
  else
  {
    v6 = *(struct VIDMM_PROCESS **)(*(_QWORD *)this + 40512LL);
  }
  *((_QWORD *)this + 1) = v6;
  if ( !v6 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 450;
    DxgkLogInternalTriageEvent(
      v39,
      0x40000LL,
      v40,
      (__int64)L"Trying to open device on a non DX process.",
      450LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  if ( *((_QWORD *)this + 3) )
  {
    v22 = VIDMM_PROCESS::OpenAdapter((struct _KTHREAD **)v6, *(struct VIDMM_GLOBAL **)this);
    if ( v22 < 0 )
    {
      _InterlockedAdd(&dword_14008C778, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 466;
      DxgkLogInternalTriageEvent(
        v41,
        262145LL,
        v42,
        (__int64)L"Adapter couldn't be opened for the current process.",
        466LL,
        0LL,
        0LL,
        0LL);
      return (unsigned int)v22;
    }
    *((_BYTE *)this + 58) |= 1u;
    v7 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 32LL)
                   + 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 240LL));
  }
  else
  {
    v7 = *(_QWORD *)(*((_QWORD *)v6 + 4) + 8LL * *(unsigned int *)(*(_QWORD *)(*(_QWORD *)this + 24LL) + 240LL));
  }
  *((_QWORD *)this + 2) = v7;
  v8 = 8LL * *((unsigned int *)this + 15);
  if ( !is_mul_ok(*((unsigned int *)this + 15), 8uLL) )
  {
    v8 = -1LL;
  }
  v9 = operator new[](v8, 0x61346956u, POOL_FLAG_PAGED);
  *((_QWORD *)this + 5) = v9;
  if ( v9 )
  {
    for ( i = 0; ; ++i )
    {
      v11 = *((unsigned int *)this + 15);
      if ( i >= (unsigned int)v11 )
      {
        break;
      }
      v24 = operator new(0x18uLL, 0x62346956u, POOL_FLAG_PAGED);
      v25 = v24;
      if ( v24 )
      {
        *v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)this + 40328LL) + 8LL * i);
        v24[1] = this;
        v24[2] = 0LL;
      }
      else
      {
        v25 = 0LL;
      }
      *(_QWORD *)(*((_QWORD *)this + 5) + 8LL * i) = v25;
      v26 = *(VIDMM_PHYSICAL_DEVICE **)(*((_QWORD *)this + 5) + 8LL * i);
      if ( !v26 )
      {
        _InterlockedAdd(&dword_14008C920, 1u);
        WdLogSingleEntry0(6LL);
        v36 = 493LL;
        v37 = L"Couldn't allocate memory for VIDMM_PHYSICAL_DEVICE.";
        goto LABEL_62;
      }
      v27 = VIDMM_PHYSICAL_DEVICE::Initialize(v26);
      if ( v27 < 0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 500;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          v43,
          (__int64)L"Failed to initialize VIDMM_PHYSICAL_DEVICE",
          500LL,
          0LL,
          0LL,
          0LL);
        return (unsigned int)v27;
      }
    }
    if ( !*((_QWORD *)this + 3) && a3 )
    {
LABEL_43:
      v33 = qword_14008C5E0;
      *((_QWORD *)this + 28) = v33 + VidMmiQuerySystemTime();
      return 0LL;
    }
    v12 = *((unsigned int *)this + 15);
    v13 = 32 * v11;
    if ( !is_mul_ok(v12, 0x20uLL) )
    {
      v13 = -1LL;
    }
    v14 = (char *)operator new[](v13, 0x38346956u, POOL_FLAG_PAGED);
    v15 = v14;
    if ( v14 )
    {
      `vector constructor iterator'(
        v14,
        32LL,
        v12,
        (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
    }
    else
    {
      v15 = 0LL;
    }
    *((_QWORD *)this + 9) = v15;
    if ( v15 )
    {
      v16 = *((_DWORD *)this + 15);
      v17 = 32LL * v16;
      if ( !is_mul_ok(v16, 0x20uLL) )
      {
        v17 = -1LL;
      }
      v18 = (char *)operator new[](v17, 0x38346956u, POOL_FLAG_PAGED);
      v19 = v18;
      if ( v18 )
      {
        `vector constructor iterator'(
          v18,
          32LL,
          v16,
          (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
      }
      else
      {
        v19 = 0LL;
      }
      *((_QWORD *)this + 10) = v19;
      if ( v19 )
      {
        if ( (*(_DWORD *)(*((_QWORD *)this + 1) + 136LL) & 2) == 0 )
        {
          goto LABEL_25;
        }
        v44 = *((_DWORD *)this + 15);
        v45 = 32LL * v44;
        if ( !is_mul_ok(v44, 0x20uLL) )
        {
          v45 = -1LL;
        }
        v46 = (char *)operator new[](v45, 0x38346956u, POOL_FLAG_PAGED);
        v47 = v46;
        if ( v46 )
        {
          `vector constructor iterator'(
            v46,
            32LL,
            v44,
            (void (__fastcall *)(char *))VIDMM_DEVICE_PAGING_QUEUE::VIDMM_DEVICE_PAGING_QUEUE);
        }
        else
        {
          v47 = 0LL;
        }
        *((_QWORD *)this + 11) = v47;
        if ( v47 )
        {
LABEL_25:
          for ( j = 0; ; ++j )
          {
            if ( j >= *((_DWORD *)this + 15) )
            {
              goto LABEL_43;
            }
            v21 = 32LL * j;
            v22 = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v21 + *((_QWORD *)this + 9), (__int64 *)this, j, 1, 0);
            if ( v22 < 0 )
            {
              break;
            }
            v22 = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v21 + *((_QWORD *)this + 10), (__int64 *)this, j, 2, 0);
            if ( v22 < 0 )
            {
              WdLogSingleEntry2(1LL, (__int64)this, j);
              v31 = L"Failed to initialize _pEvictPagingQueue: %p %I64d";
              WdLogGlobalForLineNumber = 557;
LABEL_41:
              DxgkLogInternalTriageEvent(v29, 0x40000LL, v30, (__int64)v31, (__int64)this, j, 0LL, 0LL);
              return (unsigned int)v22;
            }
            v23 = *((_QWORD *)this + 11);
            if ( v23 )
            {
              result = VIDMM_DEVICE_PAGING_QUEUE::Initialize(v21 + v23, (__int64 *)this, j, 3, 0);
              if ( (int)result < 0 )
              {
                return result;
              }
            }
          }
          WdLogSingleEntry2(1LL, (__int64)this, j);
          v31 = L"Failed to initialize _pDevicePagingQueue: %p %I64d";
          WdLogGlobalForLineNumber = 550;
          goto LABEL_41;
        }
        WdLogSingleEntry0(1LL);
        v36 = 540LL;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        v36 = 524LL;
      }
    }
    else
    {
      WdLogSingleEntry0(1LL);
      v36 = 517LL;
    }
    v37 = L"Failed to allocate memory for VIDMM_DEVICE_PAGING_QUEUE";
    v38 = 0x40000LL;
  }
  else
  {
    _InterlockedAdd(&dword_14008C91C, 1u);
    WdLogSingleEntry0(6LL);
    v36 = 483LL;
    v37 = L"Couldn't allocate memory for VIDMM_PHYSICAL_DEVICE[] array.";
LABEL_62:
    v38 = 262145LL;
  }
  WdLogGlobalForLineNumber = v36;
  DxgkLogInternalTriageEvent(v34, v38, v35, (__int64)v37, v36, 0LL, 0LL, 0LL);
  return 3221225495LL;
}
