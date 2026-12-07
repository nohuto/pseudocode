/*
 * XREFs of ?Init@VIDMM_MEMORY_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DdiQueryAdapterInfo@DXGADAPTER@@QEAAJPEAU_DXGKARG_QUERYADAPTERINFO@@@Z
 *     ?Init@VIDMM_CPU_HOST_APERTURE@@QEAAJXZ
 *     ?Init@VIDMM_SEGMENT@@UEAAJP6AXPEAX0@Z@Z
 *     ?SysMmAllocateLogicalMemory@@YAJPEAUSYSMM_ADAPTER@@_KPEBXPEAPEAX@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_MEMORY_SEGMENT::Init(VIDMM_MEMORY_SEGMENT *this, void (*a2)(void *, void *))
{
  __int64 v4; // rax
  __int64 v5; // r8
  int v6; // edx
  char v7; // al
  int v8; // edx
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 result; // rax
  unsigned __int8 v12; // cf
  _QWORD *v13; // rax
  _QWORD *v14; // r9
  int v15; // edx
  __int64 v16; // r8
  _QWORD *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // r8
  int v20; // eax
  __int64 v21; // rdi
  __int64 v22; // rcx
  __int64 v23; // r8
  const wchar_t *v24; // r9
  int v25; // ecx
  int v26; // edx
  char v27; // cl
  unsigned __int64 v28; // r9
  unsigned __int64 v29; // r14
  unsigned __int64 v30; // rdx
  int v31; // r14d
  int v32; // esi
  int v33; // edi
  __int64 v34; // rdx
  __int64 v35; // rax
  __int64 v36; // r9
  int v37; // r8d
  __int64 v38; // rax
  DXGADAPTER *v39; // rcx
  _DWORD *v40; // rsi
  int v41; // eax
  __int64 v42; // rbx
  __int64 v43; // rcx
  __int64 v44; // r8
  int v45; // [rsp+50h] [rbp-19h] BYREF
  struct _DXGKARG_QUERYADAPTERINFO SystemInformation; // [rsp+58h] [rbp-11h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    v4 = WdLogNewEntry5_WdTrace(this);
    *(_QWORD *)(v4 + 24) = *((unsigned __int16 *)this + 35);
    *(_QWORD *)(v4 + 32) = this;
    WdLogGlobalForLineNumber = 365;
  }
  v5 = *((_QWORD *)this + 1);
  if ( *(_DWORD *)(v5 + 40) < 0x9006u )
  {
    *((_DWORD *)this + 16) &= ~0x10u;
  }
  v6 = *((_DWORD *)this + 16);
  if ( (v6 & 0x10) != 0 || (v7 = 0, (*(_DWORD *)(*(_QWORD *)(v5 + 24) + 444LL) & 8) != 0) )
  {
    v7 = 1;
  }
  v8 = v6 | 0x10;
  *((_BYTE *)this + 490) = v7;
  *((_DWORD *)this + 16) = v8;
  if ( (v8 & 0x40) == 0 )
  {
    goto LABEL_13;
  }
  if ( *((_QWORD *)this + 20) > (unsigned __int64)(qword_14008C680 - 0x800000) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 412;
    DxgkLogInternalTriageEvent(
      v9,
      0x40000LL,
      v10,
      (__int64)L"Driver dedicated too much system memory for video, system policy violated.\n",
      412LL,
      0LL,
      0LL,
      0LL);
    return 3221225473LL;
  }
  result = SysMmAllocateLogicalMemory(
             *(struct SYSMM_ADAPTER **)(*(_QWORD *)(v5 + 24) + 224LL),
             *((_QWORD *)this + 5),
             this,
             (void **)this + 62);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)(*((_QWORD *)this + 1) + 6976LL) += *((_QWORD *)this + 5);
LABEL_13:
    v12 = _bittest((const signed __int32 *)this + 16, 0xDu);
    *((_QWORD *)this + 10) = *((_QWORD *)this + 5);
    if ( v12 )
    {
      v13 = operator new(0x58uLL, 0x35346956u, POOL_FLAG_PAGED);
      v14 = v13;
      if ( v13 )
      {
        v15 = *((_DWORD *)this + 32);
        v16 = *((_QWORD *)this + 4);
        v13[1] = v13;
        *v13 = v13;
        v17 = v13 + 2;
        v17[1] = v17;
        *v17 = v17;
        v14[5] = 0LL;
        v14[6] = (char *)this + 8;
        *((_DWORD *)v14 + 17) = v15;
        *((_DWORD *)v14 + 18) = v15;
        *(_QWORD *)((char *)v14 + 76) = 0LL;
        v14[4] = v16;
      }
      else
      {
        v14 = 0LL;
      }
      *((_QWORD *)this + 65) = v14;
      if ( !v14 )
      {
        _InterlockedAdd(&dword_14008C88C, 1u);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 453;
        DxgkLogInternalTriageEvent(
          v18,
          262145LL,
          v19,
          (__int64)L"Failed to allocate space for CpuHostAperture, NtStatus=0x%08X\n",
          453LL,
          0LL,
          0LL,
          0LL);
        return 3221225495LL;
      }
      v20 = VIDMM_CPU_HOST_APERTURE::Init((VIDMM_CPU_HOST_APERTURE *)v14);
      v21 = v20;
      if ( v20 < 0 )
      {
        WdLogSingleEntry1(1LL, v20);
        v24 = L"Failed to initialize CPUHostAperture for segment. Status=0x%08X\n";
        WdLogGlobalForLineNumber = 462;
LABEL_21:
        DxgkLogInternalTriageEvent(v22, 0x40000LL, v23, (__int64)v24, v21, 0LL, 0LL, 0LL);
        return (unsigned int)v21;
      }
    }
    LODWORD(v21) = VIDMM_SEGMENT::Init(this, a2);
    if ( (int)v21 < 0
      || !_bittest((const signed __int32 *)this + 16, 0xDu)
      || !*((_DWORD *)this + 45)
      || (v25 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 1) + 24LL) + 444LL), (v25 & 0x8000) == 0)
      || (v25 & 0x10000) == 0
      || (memset(&SystemInformation, 0, 32),
          ZwQuerySystemInformation(SystemBootGraphicsInformation, &SystemInformation, 0x20u, 0LL) < 0) )
    {
LABEL_45:
      v38 = *((_QWORD *)this + 1);
      *((_BYTE *)this + 489) = 1;
      v39 = *(DXGADAPTER **)(v38 + 24);
      if ( (*((_DWORD *)v39 + 1312) & 1) != 0 )
      {
        v40 = (_DWORD *)((char *)this + 504);
        v45 = *((unsigned __int16 *)this + 36);
        *(_QWORD *)&SystemInformation.Type = 40LL;
        SystemInformation.pInputData = &v45;
        *(_QWORD *)&SystemInformation.InputDataSize = 4LL;
        *(_QWORD *)&SystemInformation.Flags.0 = 0LL;
        HIDWORD(SystemInformation.hKmdProcessHandle) = 0;
        SystemInformation.pOutputData = (char *)this + 504;
        SystemInformation.OutputDataSize = 4;
        v41 = DXGADAPTER::DdiQueryAdapterInfo(v39, &SystemInformation);
        v21 = v41;
        if ( v41 == -1073741822 )
        {
          WdLogSingleEntry1(4LL, *((unsigned __int16 *)this + 36));
          WdLogGlobalForLineNumber = 578;
          LODWORD(v21) = 0;
        }
        else
        {
          if ( v41 < 0 )
          {
            WdLogSingleEntry1(1LL, v41);
            v24 = L"Failed to query Dirty Bit Tracking Segment Caps. NtStatus=0x%08X";
            WdLogGlobalForLineNumber = 585;
            goto LABEL_21;
          }
          if ( *v40 < 0x1000u || ((*v40 - 1) & *v40) != 0 )
          {
            v42 = (unsigned int)*v40;
            WdLogSingleEntry1(1LL, v42);
            WdLogGlobalForLineNumber = 596;
            DxgkLogInternalTriageEvent(v43, 0x40000LL, v44, (__int64)L"Invalid Page Size: %d", v42, 0LL, 0LL, 0LL);
            return 3221225485LL;
          }
        }
      }
      WdLogSingleEntry0(4LL);
      WdLogGlobalForLineNumber = 602;
      WdLogSingleEntry4(
        4LL,
        *((_QWORD *)this + 5),
        *((int *)this + 7),
        *((unsigned int *)this + 6),
        *((unsigned __int16 *)this + 35));
      WdLogGlobalForLineNumber = 607;
      return (unsigned int)v21;
    }
    if ( LODWORD(SystemInformation.pOutputData) != 1 )
    {
      if ( LODWORD(SystemInformation.pOutputData) == 2 )
      {
LABEL_32:
        v26 = 4;
LABEL_34:
        v27 = 12;
        if ( *((_DWORD *)this + 33) != 4096LL )
        {
          v27 = 16;
        }
        v28 = *(__int64 *)&SystemInformation.Type >> v27;
        v29 = ((unsigned __int64)(SystemInformation.InputDataSize * HIDWORD(SystemInformation.pInputData) * v26) >> v27)
            - 1
            + (*(__int64 *)&SystemInformation.Type >> v27)
            + (((*((unsigned int *)this + 33) - 1LL) & (SystemInformation.InputDataSize
                                                      * HIDWORD(SystemInformation.pInputData)
                                                      * v26)) != 0);
        v30 = *((__int64 *)this + 4) >> v27;
        if ( v30 > *(__int64 *)&SystemInformation.Type >> v27 )
        {
          v28 = *((__int64 *)this + 4) >> v27;
        }
        if ( v30 + (unsigned int)(*((_DWORD *)this + 32) - 1) < v29 )
        {
          v29 = v30 + (unsigned int)(*((_DWORD *)this + 32) - 1);
        }
        if ( v28 <= v29 )
        {
          v31 = v29 - v28;
          v32 = v28 - v30;
          v33 = v31 + 1;
          WdLogSingleEntry2(4LL, (unsigned int)(v28 - v30), (unsigned int)(v31 + 1));
          v34 = *((_QWORD *)this + 65);
          v35 = (unsigned int)(v32 + v31);
          *((_DWORD *)this + 53) = v32;
          *((_DWORD *)this + 54) = v35;
          WdLogGlobalForLineNumber = 545;
          v36 = *(_QWORD *)(v34 + 40);
          v37 = *(_DWORD *)(v36 + 4 * v35);
          if ( v32 == *(_DWORD *)(v34 + 76) )
          {
            *(_DWORD *)(v34 + 76) = v37;
          }
          else
          {
            *(_DWORD *)(v36 + 4LL * (unsigned int)(v32 - 1)) = v37;
          }
          *(_DWORD *)(*(_QWORD *)(v34 + 40) + 4LL * *((unsigned int *)this + 54)) = v33;
          *(_DWORD *)(v34 + 72) -= v33;
          *(_DWORD *)(v34 + 80) = v33;
          LODWORD(v21) = 0;
        }
        goto LABEL_45;
      }
      if ( LODWORD(SystemInformation.pOutputData) != 3 )
      {
        if ( LODWORD(SystemInformation.pOutputData) != 4 )
        {
          goto LABEL_45;
        }
        goto LABEL_32;
      }
    }
    v26 = 3;
    goto LABEL_34;
  }
  return result;
}
