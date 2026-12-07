/*
 * XREFs of NtDxgkGetProperties
 * Callers:
 *     <none>
 * Callees:
 *     ?AllocateElements@?$PagedPoolZeroedArray@E$03@@QEAAPEAEI@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetIntelligentCarveoutInformation@@YAXPEAU_D3DKMT_PROPERTIES_INTELLIGENT_CARVEOUT_INFORMATION@@@Z
 *     ?GetResourcePoolInformation@@YAXPEAU_D3DKMT_PROPERTIES_PROCESS_RESOURCE_POOL_INFORMATION@@@Z
 *     ?PresentDurationPlaneProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_DURATION_PLANE@@_N@Z
 *     ?PresentStatsDwm2Property@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PRESENT_STATS_DWM2@@@Z
 *     ?ProcessBoostedVSyncEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_BOOST_VSYNC_ELIGIBLE@@_N@Z
 *     ?ProcessDefaultHighPerformanceAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessUserPreferredAdapterProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID@@_N@Z
 *     ?ProcessVrrEligibleProperty@@YAJPEAVDXGPROCESS@@PEAU_D3DKMT_PROPERTIES_PROCESS_VRR_ELIGIBLE@@_N@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall NtDxgkGetProperties(volatile void *Source)
{
  int v2; // edx
  unsigned int v3; // ebx
  struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *v4; // rax
  struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *v5; // rdi
  size_t v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rcx
  struct DXGPROCESS *Current; // rax
  unsigned int v10; // ebx
  const wchar_t *v11; // r9
  unsigned int v12; // eax
  __int128 v13; // [rsp+60h] [rbp-68h] BYREF
  volatile void *Sourcea[2]; // [rsp+70h] [rbp-58h]
  __int64 v15; // [rsp+80h] [rbp-48h]
  PVOID P; // [rsp+88h] [rbp-40h] BYREF
  _BYTE v17[4]; // [rsp+90h] [rbp-38h] BYREF
  int v18; // [rsp+94h] [rbp-34h]

  v13 = 0LL;
  *(_OWORD *)Sourcea = 0LL;
  v15 = 0LL;
  P = 0LL;
  v18 = 0;
  RtlCopyFromUser(&v13, Source, 0x28uLL);
  if ( !Sourcea[0] )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6694;
    if ( P != v17 )
    {
      if ( P )
      {
        ExFreePoolWithTag(P, 0);
      }
    }
    P = 0LL;
    v18 = 0;
    return 3221225485LL;
  }
  if ( !DWORD1(v13) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6701;
    if ( P != v17 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v18 = 0;
    return 3221225485LL;
  }
  if ( DWORD2(v13) )
  {
    WdLogSingleEntry1(3LL, -1073741811LL);
    WdLogGlobalForLineNumber = 6708;
    if ( P != v17 && P )
    {
      ExFreePoolWithTag(P, 0);
    }
    P = 0LL;
    v18 = 0;
    return 3221225485LL;
  }
  v2 = v13;
  if ( (unsigned int)v13 <= 2 )
  {
    goto LABEL_38;
  }
  switch ( (_DWORD)v13 )
  {
    case 3:
      v3 = 32;
      goto LABEL_39;
    case 4:
      v3 = 88;
      goto LABEL_39;
    case 5:
LABEL_38:
      v3 = 16;
LABEL_39:
      if ( DWORD1(v13) < v3 )
      {
        WdLogSingleEntry2(2LL, v2, -1073741811LL);
        WdLogGlobalForLineNumber = 6809;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Invalid propertydata size specified for D3DKMT_PROPERTIES_TYPE %d, returning 0x%I64x",
          (int)v13,
          -1073741811LL,
          0LL,
          0LL,
          0LL);
        if ( P != v17 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v18 = 0;
        return 3221225485LL;
      }
      v4 = (struct _D3DKMT_PROPERTIES_PROCESS_PREFERRED_ADAPTER_ID *)PagedPoolZeroedArray<unsigned char,4>::AllocateElements(
                                                                       &P,
                                                                       v3);
      v5 = v4;
      v6 = v3;
      if ( !v4 )
      {
        WdLogSingleEntry2(2LL, v3, -1073741801LL);
        WdLogGlobalForLineNumber = 6818;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Out of memory allocating pPropertyData of size 0x%I64x, returning 0x%I64x",
          v3,
          -1073741801LL,
          0LL,
          0LL,
          0LL);
        if ( P != v17 && P )
        {
          ExFreePoolWithTag(P, 0);
        }
        P = 0LL;
        v18 = 0;
        return 3221225495LL;
      }
      RtlCopyFromUser(v4, Sourcea[0], v3);
      Current = DXGPROCESS::GetCurrent(v8, v7);
      if ( (_DWORD)v13 )
      {
        if ( (_DWORD)v13 == 1 )
        {
          v12 = ProcessUserPreferredAdapterProperty(Current, v5, 0);
        }
        else if ( (_DWORD)v13 == 2 )
        {
          v12 = ProcessDefaultHighPerformanceAdapterProperty(Current, v5, 0);
        }
        else if ( (_DWORD)v13 == 3 )
        {
          v12 = PresentDurationPlaneProperty(Current, (const struct _LUID *)v5, 0);
        }
        else if ( (_DWORD)v13 == 4 )
        {
          if ( *((_DWORD *)v5 + 2) < 0x50u )
          {
            v10 = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 6875;
            v11 = L"Invalid cbSize specified of PresentStatsDwm2 , returning 0x%I64x";
            goto LABEL_66;
          }
          v12 = PresentStatsDwm2Property(Current, v5);
        }
        else
        {
          if ( (_DWORD)v13 != 5 )
          {
            if ( (_DWORD)v13 == 6 )
            {
              if ( (unsigned int)Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline() )
              {
                GetIntelligentCarveoutInformation(v5);
                goto LABEL_61;
              }
            }
            else if ( (_DWORD)v13 == 7
                   && (unsigned int)Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline() )
            {
              GetResourcePoolInformation(v5);
LABEL_61:
              v10 = 0;
LABEL_77:
              RtlCopyToUser(Sourcea[0], v5, v6);
LABEL_67:
              if ( P != v17 && P )
              {
                ExFreePoolWithTag(P, 0);
              }
              return v10;
            }
            v10 = -1073741811;
            WdLogSingleEntry1(2LL, -1073741811LL);
            WdLogGlobalForLineNumber = 6936;
            v11 = L"Invalid D3DKMT_PROPERTIES_TYPE, returning 0x%I64x";
LABEL_66:
            DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v11, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
            goto LABEL_67;
          }
          v12 = ProcessBoostedVSyncEligibleProperty(Current, v5, 0);
        }
      }
      else
      {
        v12 = ProcessVrrEligibleProperty(Current, v5, 0);
      }
      v10 = v12;
      goto LABEL_77;
    case 6:
      if ( (unsigned int)Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline() )
      {
        v3 = 48;
LABEL_31:
        v2 = v13;
        goto LABEL_39;
      }
      break;
    default:
      if ( (_DWORD)v13 == 7 && (unsigned int)Feature_IntelligentCarveout__private_IsEnabledDeviceUsageNoInline() )
      {
        if ( !g_IsInternalReleaseOrDbg )
        {
          if ( P != v17 && P )
          {
            ExFreePoolWithTag(P, 0);
          }
          P = 0LL;
          v18 = 0;
          return 3221225506LL;
        }
        v3 = 4;
        goto LABEL_31;
      }
      break;
  }
  WdLogSingleEntry1(2LL, -1073741811LL);
  WdLogGlobalForLineNumber = 6800;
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
  if ( P != v17 && P )
  {
    ExFreePoolWithTag(P, 0);
  }
  P = 0LL;
  v18 = 0;
  return 3221225485LL;
}
