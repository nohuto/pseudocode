/*
 * XREFs of MiFreeInitializationCode
 * Callers:
 *     MiFreeDriverInitialization
 *     MiFreeKernelPadSections
 *     MmDiscardDriverSection
 * Callees:
 *     KeReservePrivilegedPages
 *     MI_IS_PHYSICAL_ADDRESS
 *     MiBadRefCount
 *     MiDecommitPages
 *     MiFreeBootDriverPages
 *     MiFreeLargeInitializationCodePages
 *     MiGetControlAreaPartition
 *     MiGetExtendedLoaderBitmap
 *     MiGetPteAddress
 *     MiReturnCommit
 *     MiReturnResident
 *     MiSectionControlArea
 *     MiUnmapReturnCharges
 *     MiVaToPfnEx
 *     RtlClearBits
 *     RtlSetBitsEx
 */

__int64 __fastcall MiFreeInitializationCode(_QWORD *a1, unsigned __int64 a2, __int64 a3, int a4)
{
  _QWORD *v5; // rdi
  _QWORD *v6; // rsi
  __int64 v7; // r14
  ULONG_PTR v8; // r12
  unsigned __int64 v9; // rbx
  __int64 v10; // r15
  __int64 i; // rdx
  __int64 v12; // rcx
  ULONG_PTR *ControlAreaPartition; // rsi
  unsigned __int64 v14; // rdx
  unsigned int *p_UserTime; // rax
  __int64 result; // rax
  unsigned __int64 v17; // rax
  RTL_BITMAP *ExtendedLoaderBitmap; // rax
  ULONG v19; // r8d
  unsigned __int64 v20; // rsi
  __int64 v21; // r15
  __int64 v22; // r13
  __int64 v23; // rdi
  int v24; // eax
  __int128 v25; // [rsp+40h] [rbp-29h] BYREF
  __int128 v26; // [rsp+50h] [rbp-19h]
  __int128 v27; // [rsp+60h] [rbp-9h]
  __int64 v28; // [rsp+70h] [rbp+7h]
  __int64 v29; // [rsp+E0h] [rbp+77h]

  v28 = 0LL;
  v5 = a1;
  v25 = 0LL;
  v26 = 0LL;
  v27 = 0LL;
  if ( !a4 )
  {
    v5 = (_QWORD *)a1[6];
  }
  v6 = 0LL;
  if ( !a4 )
  {
    v6 = a1;
  }
  v7 = (__int64)(a2 << 25) >> 16;
  v29 = (__int64)(a3 - a2) >> 3;
  v8 = v29 + 1;
  v9 = v29 + 1;
  v10 = (__int64)(a2 - MiGetPteAddress((unsigned __int64)v5)) >> 3;
  if ( v6 )
  {
    ExtendedLoaderBitmap = (RTL_BITMAP *)MiGetExtendedLoaderBitmap((__int64)v6);
    RtlClearBits(ExtendedLoaderBitmap, v10, v19);
  }
  for ( i = 0LL; !(_DWORD)i; i = 1LL )
  {
    if ( *(_QWORD **)(*((_QWORD *)&MiState + i + 463) + 48LL) == v5 )
    {
      RtlSetBitsEx((_RTL_BITMAP_EX *)&stru_140E2D510.SchedulerApcFill5[40], (unsigned int)v10, v9);
      break;
    }
  }
  if ( (unsigned int)MI_IS_PHYSICAL_ADDRESS(v7) )
  {
    v20 = v7;
    while ( v9 )
    {
      v21 = MiVaToPfnEx(v20);
      v22 = 48 * v21 - 0x220000000000LL;
      if ( (unsigned __int16)*(_DWORD *)(v22 + 32) != 1 )
      {
        MiBadRefCount(v22);
      }
      v23 = v9;
      if ( 512 - (unsigned __int64)(v21 & 0x1FF) <= v9 )
      {
        v23 = 512 - (v21 & 0x1FF);
      }
      if ( (MiFlags & 0x20000) != 0 && (MiFlags & 0x10000) != 0 )
      {
        v24 = KeReservePrivilegedPages(0LL, v20, v23, 0xAu);
        if ( v24 < 0 )
        {
          KeBugCheckEx(0x1Au, 0x101DuLL, v20, v23, v24);
        }
      }
      MiFreeLargeInitializationCodePages(v22, v21, v23);
      v20 += v23 << 12;
      v9 -= v23;
    }
    _InterlockedAdd((volatile signed __int32 *)&stru_140E2D510.SchedulerApcFill5[72], -(int)v8);
    _InterlockedAdd64(&qword_140E36A58, -(__int64)v8);
    *((_QWORD *)&v26 + 1) = v29 + 1;
    *(_QWORD *)&v25 = v29 + 1;
    MiUnmapReturnCharges((__int64)&MiSystemPartition, (unsigned __int64 *)&v25);
  }
  else if ( v6 )
  {
    v12 = v6[14];
    if ( v12 )
    {
      v17 = MiSectionControlArea(v12);
      ControlAreaPartition = (ULONG_PTR *)MiGetControlAreaPartition(v17);
    }
    else
    {
      ControlAreaPartition = &MiSystemPartition;
    }
    MiDecommitPages(a2, v9, v12, 0LL, 0LL, 0, 0LL, (__int64)&v25);
    v14 = *((_QWORD *)&v26 + 1);
    if ( v5 == PsNtosImageBase || v5 == PsHalImageBase )
    {
      _InterlockedAdd64(&qword_140E36A58, -*((_QWORD *)&v26 + 1));
      p_UserTime = (unsigned int *)&stru_140E2D510.SchedulerApcFill5[80];
    }
    else
    {
      _InterlockedAdd(&dword_140E36A68, -DWORD2(v26));
      p_UserTime = &stru_140E2D510.UserTime;
    }
    _InterlockedAdd((volatile signed __int32 *)p_UserTime, v25 - DWORD2(v26));
    *(_QWORD *)&v25 = v14;
    MiReturnResident((__int64)ControlAreaPartition, v14);
    MiReturnCommit((__int64)ControlAreaPartition, *((_QWORD *)&v26 + 1) - *((_QWORD *)&v25 + 1), 0);
  }
  else
  {
    MiFreeBootDriverPages(0LL, v5, a2, v9);
  }
  result = MiFlags;
  if ( (MiFlags & 0x20000) != 0 )
  {
    result = (unsigned __int64)MiFlags >> 16;
    if ( (MiFlags & 0x10000) != 0 )
    {
      result = MI_IS_PHYSICAL_ADDRESS(v7);
      if ( !(_DWORD)result )
      {
        result = KeReservePrivilegedPages(0LL, v7, (int)v29 + 1, 8u);
        if ( (int)result < 0 )
        {
          KeBugCheckEx(0x1Au, 0x101EuLL, v7, v8, (int)result);
        }
      }
    }
  }
  return result;
}
