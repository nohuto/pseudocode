/*
 * XREFs of ?VidMmRotateLegacyAllocation_New@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@P6AJPEAU_MDL@@3PEAX@ZPEAUVIDMM_ROTATE_COPY_CONTEXT@@TVIDMM_ROTATE_FLAGS@@@Z
 * Callers:
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 * Callees:
 *     ?BuildMdlFromRange@VIDMM_CPU_HOST_APERTURE@@QEBAPEAU_MDL@@PEBUVIDMM_CPU_HOST_APERTURE_RANGE@@_K1PEAU2@@Z
 *     ?VidMmiBuildMdlForContiguousMmIo@@YAPEAU_MDL@@PEAX_KT_LARGE_INTEGER@@@Z
 *     ?VidMmiBuildMdlFromMdl@@YAPEAU_MDL@@PEAX_KPEAU1@1@Z
 *     ?VidMmiBuildMdlFromPfnArray@@YAPEAU_MDL@@_KPEB_K0@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VidMmRotateLegacyAllocation_New(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        int a6)
{
  __int64 v6; // rsi
  __int64 v8; // r12
  int v11; // eax
  unsigned __int64 v12; // r8
  char *v13; // rdx
  __int64 v14; // rdx
  SIZE_T *v15; // r14
  PMDL v16; // rax
  const struct VIDMM_CPU_HOST_APERTURE_RANGE *v17; // rdx
  SIZE_T v18; // rdx
  PMDL v19; // rbp
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // r14d
  __int64 v24; // [rsp+98h] [rbp+20h]

  v24 = a4;
  v6 = a2[9];
  v8 = *a2;
  if ( !v6 )
  {
    v6 = a2[17];
  }
  v11 = *(_DWORD *)(v6 + 108);
  v12 = 0LL;
  v13 = 0LL;
  if ( a2[15] )
  {
    if ( v11 != 3 )
    {
      v12 = a2[16];
      goto LABEL_11;
    }
    v14 = a2[18];
    goto LABEL_9;
  }
  if ( v11 == 3 )
  {
    v14 = a2[20];
LABEL_9:
    v13 = (char *)(v14 + 48);
    goto LABEL_11;
  }
  v12 = a2[10];
LABEL_11:
  v15 = a2 + 2;
  if ( a3 > 1 )
  {
    v19 = (PMDL)a2[21];
  }
  else
  {
    if ( v11 == 3 )
    {
      v16 = VidMmiBuildMdlFromPfnArray(*v15, v13);
    }
    else
    {
      v17 = (const struct VIDMM_CPU_HOST_APERTURE_RANGE *)a2[22];
      if ( v17 )
      {
        v16 = VIDMM_CPU_HOST_APERTURE::BuildMdlFromRange(*(VIDMM_CPU_HOST_APERTURE **)(v6 + 520), v17, v12, *v15, 0LL);
      }
      else
      {
        v18 = *v15;
        if ( (*(_DWORD *)(*(_QWORD *)(a1 + 24) + 444LL) & 8) != 0 )
        {
          v16 = VidMmiBuildMdlFromMdl(0LL, v18, *(struct _MDL **)(v6 + 32), v12 >> 12);
        }
        else
        {
          v16 = VidMmiBuildMdlForContiguousMmIo(0LL, v18, (union _LARGE_INTEGER)(*(_QWORD *)(v6 + 32) + v12));
        }
      }
    }
    a4 = v24;
    v19 = v16;
  }
  if ( !v19 )
  {
    WdLogSingleEntry1(1LL, (__int64)a2);
    WdLogGlobalForLineNumber = 7923;
    DxgkLogInternalTriageEvent(
      v20,
      0x40000LL,
      v21,
      (__int64)L"Failed to create rotate MDL for physical allocation 0x%.16x",
      (__int64)a2,
      0LL,
      0LL,
      0LL);
    v22 = -1073741801;
    goto LABEL_36;
  }
  v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, PMDL, SIZE_T, __int64, __int64, int))(**(_QWORD **)(v8 + 232) + 48LL))(
          *(_QWORD *)(v8 + 232),
          a1,
          *(_QWORD *)(v8 + 240),
          a3,
          v19,
          *v15,
          a4,
          a5,
          a6);
  if ( a3 - 2 > 1 )
  {
    if ( v22 >= 0 )
    {
      a2[21] = v19;
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 312));
      return (unsigned int)v22;
    }
    if ( (a6 & 2) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v6 + 312));
      ExFreePoolWithTag(v19, 0);
      a2[21] = 0LL;
    }
    goto LABEL_36;
  }
  if ( (int)(v22 + 0x80000000) >= 0 && v22 != -1073741558 && g_IsInternalRelease )
  {
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
    WdLogGlobalForLineNumber = 217;
  }
  if ( (a6 & 2) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v6 + 312));
    ExFreePoolWithTag(v19, 0);
    a2[21] = 0LL;
  }
  if ( v22 < 0 )
  {
LABEL_36:
    if ( a3 <= 1 && v19 )
    {
      ExFreePoolWithTag(v19, 0);
    }
  }
  return (unsigned int)v22;
}
