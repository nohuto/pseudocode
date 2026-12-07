/*
 * XREFs of NtDxgkSetProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$03@@QEAAPEAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 *     ?ProcessBoostedVSyncEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE@@_N@Z
 *     ?ProcessDefaultHighPerformanceAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessUserPreferredAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessVrrEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE@@_N@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     RtlCopyFromUser
 */

__int64 __fastcall NtDxgkSetProperties(volatile void *Source)
{
  size_t v1; // rbx
  unsigned int v2; // edx
  struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *v3; // rax
  struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *v4; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v9; // eax
  unsigned int v10; // ebx
  __int128 v11; // [rsp+58h] [rbp-50h] BYREF
  volatile void *Sourcea[2]; // [rsp+68h] [rbp-40h]
  __int64 v13; // [rsp+78h] [rbp-30h]
  PVOID P; // [rsp+80h] [rbp-28h] BYREF
  _BYTE v15[4]; // [rsp+88h] [rbp-20h] BYREF
  int v16; // [rsp+8Ch] [rbp-1Ch]

  v11 = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  v13 = 0LL;
  P = 0LL;
  v16 = 0;
  RtlCopyFromUser(&v11, Source, 0x28uLL);
  if ( !Sourcea[0] )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6532;
    if ( P != v15 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v16 = 0;
    return 3221225485LL;
  }
  if ( !DWORD1(v11) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6539;
    if ( P != v15 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v16 = 0;
    return 3221225485LL;
  }
  if ( *((_QWORD *)&v11 + 1) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6546;
    if ( P != v15 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v16 = 0;
    return 3221225485LL;
  }
  if ( (unsigned int)v11 <= 2 )
  {
    goto LABEL_5;
  }
  if ( (_DWORD)v11 != 3 )
  {
    if ( (_DWORD)v11 != 5 )
    {
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 6584;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid D3DKMT_PROPERTIES_TYPE, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( P != v15 && P )
      {
        ExFreePoolWithTag(P, 0);
      }
      P = 0LL;
      v16 = 0;
      return 3221225485LL;
    }
LABEL_5:
    v1 = 16LL;
    v2 = 16;
    goto LABEL_6;
  }
  v2 = 32;
  v1 = 32LL;
LABEL_6:
  if ( DWORD1(v11) < v2 )
  {
    WdLogSingleEntry2(2LL, (int)v11, -1073741811LL);
    WdLogGlobalForLineNumber = 6593;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid propertydata size specified for D3DKMT_PROPERTIES_TYPE %d, returning 0x%I64x",
      (int)v11,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    if ( P != v15 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v16 = 0;
    return 3221225485LL;
  }
  else
  {
    v3 = (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)PagedPoolZeroedArray<unsigned char,4>::AllocateElements(
                                                                     &P,
                                                                     v2);
    v4 = v3;
    if ( v3 )
    {
      RtlCopyFromUser(v3, Sourcea[0], v1);
      Current = DXGPROCESS::GetCurrent(v7, v6);
      if ( (_DWORD)v11 )
      {
        switch ( (_DWORD)v11 )
        {
          case 1:
            v9 = ProcessUserPreferredAdapterProperty(Current, v4, 1);
            break;
          case 2:
            v9 = ProcessDefaultHighPerformanceAdapterProperty(Current, v4, 1);
            break;
          case 3:
            v9 = PresentDurationPlaneProperty(Current, (const struct _LUID *)v4, 1);
            break;
          case 5:
            v9 = ProcessBoostedVSyncEligibleProperty(Current, v4, 1);
            break;
          default:
            v10 = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 6663;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"Invalid D3DKMT_PROPERTIES_TYPE, returning 0x%I64x",
              -1073741811LL,
              0LL,
              0LL,
              0LL,
              0LL);
            goto LABEL_42;
        }
      }
      else
      {
        v9 = ProcessVrrEligibleProperty(Current, v4, 1);
      }
      v10 = v9;
LABEL_42:
      if ( P != v15 )
      {
        if ( P )
        {
          ExFreePoolWithTag(P, 0);
        }
      }
      return v10;
    }
    WdLogSingleEntry2(2LL, v1, -1073741801LL);
    WdLogGlobalForLineNumber = 6602;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Out of memory allocating pPropertyData of size 0x%I64x, returning 0x%I64x",
      v1,
      -1073741801LL,
      0LL,
      0LL,
      0LL);
    if ( P != v15 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v16 = 0;
    return 3221225495LL;
  }
}
