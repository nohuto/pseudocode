/*
 * XREFs of VidMmHandleRecoverablePageInFailure
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     VidMmDemoteAllocationsToFitGlobalAlloc
 *     VidMmFlushDeferredEvictions
 *     VidMmSuspendDevices
 */

__int64 VidMmHandleRecoverablePageInFailure(union _LARGE_INTEGER *a1, _QWORD *a2, __int64 a3, ...)
{
  union _LARGE_INTEGER v3; // r15
  unsigned int v7; // ebx
  unsigned __int8 v8; // r13
  _DWORD *v9; // rdx
  __int64 v10; // rbp
  __int64 v11; // r8
  __int64 result; // rax
  __int64 v13; // rsi
  struct VIDMM_DEVICE *v14; // rdx
  int v15; // ecx
  struct VIDMM_DEVICE *v16; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v18; // [rsp+90h] [rbp+28h]
  __int64 v19; // [rsp+98h] [rbp+30h]
  __int64 v20; // [rsp+A0h] [rbp+38h]
  _DWORD *v21; // [rsp+A8h] [rbp+40h]
  struct VIDMM_DEVICE **v22; // [rsp+B0h] [rbp+48h]
  va_list va1; // [rsp+B8h] [rbp+50h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v16 = va_arg(va1, struct VIDMM_DEVICE *);
  v18 = va_arg(va1, _QWORD);
  v19 = va_arg(va1, _QWORD);
  v20 = va_arg(va1, _QWORD);
  v21 = va_arg(va1, _DWORD *);
  v22 = va_arg(va1, struct VIDMM_DEVICE **);
  v3 = *a1;
  v7 = 0;
  if ( VidMmFlushDeferredEvictions((__int64)a1, (__int64)a2) )
  {
    ++a1[48].LowPart;
    return 0LL;
  }
  v8 = v20;
  v9 = **(_DWORD ***)a3;
  v10 = (*(_DWORD *)(*(_QWORD *)v9 + 60LL) >> 2) & 0x3F;
  v11 = *(_QWORD *)(*(_QWORD *)(v3.QuadPart + 40328) + 8 * v10);
  if ( *(char *)(v11 + 574) < 0
    && (*(_DWORD *)(v3.QuadPart + 6984) & 0x2000) == 0
    && ((**(_DWORD **)(a3 + 96) & 0x20000) == 0 || *(char *)(v11 + 573) < 0)
    && (v9[6] & 0x10) == 0
    && VidMmDemoteAllocationsToFitGlobalAlloc(a1, v9, a2) )
  {
    ++a1[48].HighPart;
    return 0LL;
  }
  v13 = v19;
  v14 = 0LL;
  v16 = 0LL;
  if ( !*(_BYTE *)(v19 + 8) )
  {
    if ( v18 && *(_DWORD *)(v18 + 48) == 203 )
    {
      v15 = *(_DWORD *)(v18 + 80);
    }
    else
    {
      v15 = 0;
    }
    if ( VidMmSuspendDevices(a1, **(__int64 ***)a3, a2, v19, v8, v15, (struct VIDMM_DEVICE **)va) )
    {
      ++a1[49].LowPart;
      return 0LL;
    }
    v14 = v16;
  }
  if ( (**(_DWORD **)(a3 + 96) & 0x20000) != 0
    && *(char *)(*(_QWORD *)(*(_QWORD *)(v3.QuadPart + 40328) + 8 * v10) + 573LL) >= 0
    && !*(_BYTE *)(v13 + 8) )
  {
    goto LABEL_15;
  }
  if ( *(_DWORD *)v13 != 2 )
  {
LABEL_12:
    result = v7;
    *v21 = *(_DWORD *)v13;
    return result;
  }
  if ( !v14 )
  {
LABEL_15:
    v7 = -1073741823;
    goto LABEL_12;
  }
  *v22 = v14;
  return 3223191812LL;
}
