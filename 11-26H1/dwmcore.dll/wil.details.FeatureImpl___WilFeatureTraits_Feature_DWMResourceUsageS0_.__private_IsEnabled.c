/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAA_NXZ
 * Callers:
 *     ?CheckOcclusionState@CDDisplayRenderTarget@@UEAAJ_N@Z
 *     ?CheckOcclusionState@CLegacyRenderTarget@@UEAAJ_N@Z
 *     ?RenderAndPresent@CDDisplayRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 *     ?RenderAndPresent@CLegacyRenderTarget@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_CadBugs@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ProcessHeapAlloc@details@wil@@YAPEAXK_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DWMResourceUsageS0@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memcpy_s_1
 *     memset_0
 */

__int64 __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::__private_IsEnabled(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  volatile signed __int32 *v4; // r13
  signed __int32 v5; // ebx
  size_t v6; // rsi
  __int16 v7; // r12
  int v8; // r14d
  void (__fastcall *v9)(__int64 *, __int64 (__fastcall *)(), int *); // rax
  __int64 (__fastcall *v10)(__int64, _QWORD, int *); // rax
  int v11; // eax
  unsigned int v12; // edx
  __int16 v13; // di
  __int16 v14; // ax
  __int16 v15; // di
  unsigned __int16 v16; // di
  signed __int32 v17; // ecx
  signed __int32 v18; // eax
  _OWORD *v19; // r9
  unsigned __int64 v20; // r8
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rbp
  unsigned __int64 v23; // rbp
  DWORD LastError; // r12d
  char *v25; // rax
  char *v26; // r14
  unsigned __int8 v27; // bl
  char *v29; // r15
  void *v30; // r13
  HANDLE ProcessHeap; // rax
  __int128 v32; // [rsp+20h] [rbp-48h]
  int v34; // [rsp+78h] [rbp+10h] BYREF

  v4 = a1;
  v5 = *(_DWORD *)Feature_DWMResourceUsageS0__descriptor;
  if ( (*(_BYTE *)Feature_DWMResourceUsageS0__descriptor & 6) == 6 )
  {
    goto LABEL_49;
  }
  v6 = 0LL;
  v7 = 1;
  v8 = dword_1803FDA04;
  if ( !dword_1803FDA04 )
  {
    if ( wil::details::g_enabledStateManager )
    {
      AcquireSRWLockExclusive(&stru_1803FD9F0);
      if ( qword_1803FDA48 )
      {
        v8 = dword_1803FDA04;
        ReleaseSRWLockExclusive(&stru_1803FD9F0);
        goto LABEL_12;
      }
      v9 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(), int *))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      qword_1803FDA48 = 0LL;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v9 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(), int *))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v9(
          &qword_1803FDA48,
          `wil::details::EnabledStateManager::EnsureSubscribedToFeatureConfigurationChangesImpl'::`5'::_lambda_1_::_lambda_invoker_cdecl_,
          &wil::details::g_enabledStateManager);
        if ( qword_1803FDA48 )
        {
          dword_1803FDA04 = 1;
          ReleaseSRWLockExclusive(&stru_1803FD9F0);
          v8 = 1;
          goto LABEL_12;
        }
      }
      ReleaseSRWLockExclusive(&stru_1803FD9F0);
    }
    v8 = 0;
  }
LABEL_12:
  v10 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
  v34 = 0;
  if ( !g_wil_details_internalGetFeatureEnabledState )
  {
    v10 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState;
    if ( !g_wil_details_apiGetFeatureEnabledState )
    {
      v13 = 0;
      goto LABEL_19;
    }
  }
  v11 = v10(50050836LL, 0LL, &v34);
  v12 = v11 & 0xFFFFFF3F;
  v13 = 8 * (v11 & 0x80 | (4 * (v11 & 0x40 | (4 * (v11 & 3)))));
  if ( (v11 & 0xFFFFFF3F) == 0 )
  {
LABEL_19:
    v14 = 64;
    goto LABEL_20;
  }
  v14 = 0;
  if ( v12 == 2 )
  {
    v14 = 64;
  }
LABEL_20:
  v15 = v14 | v13;
  if ( (v15 & 0xC00) == 0xC00 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CadBugs>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CadBugs>::GetImpl'::`2'::impl);
    if ( (v15 & 0x40) != 0 )
    {
      goto LABEL_23;
    }
    goto LABEL_22;
  }
  if ( (v15 & 0x40) == 0 )
  {
LABEL_22:
    v7 = 0;
    goto LABEL_23;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_CadBugs>::__private_IsEnabledPreCheck((volatile signed __int32 *)&`wil::Feature<__WilFeatureTraits_Feature_CadBugs>::GetImpl'::`2'::impl);
LABEL_23:
  v16 = v7 | v15;
  if ( !v8 )
  {
    v34 = 0;
  }
  v17 = v5;
  while ( 1 )
  {
    v5 |= 0x40000u;
    if ( v34 && (v5 & 2) == 0 )
    {
      v5 = v5 ^ ((unsigned __int16)v5 ^ v16) & 0x9C1 | 2;
    }
    if ( (v17 & 4) == 0 )
    {
      v5 = ((unsigned __int16)v5 ^ v16) & 0x400 ^ v5 | 4;
    }
    v18 = _InterlockedCompareExchange((volatile signed __int32 *)Feature_DWMResourceUsageS0__descriptor, v5, v17);
    if ( v17 == v18 )
    {
      break;
    }
    v17 = v18;
    v5 = v18;
  }
  if ( (v17 & 4) != 0 || !wil::details::g_enabledStateManager )
  {
    goto LABEL_47;
  }
  AcquireSRWLockExclusive(&stru_1803FD9F0);
  if ( !v8 || v8 != dword_1803FDA04 )
  {
    goto LABEL_45;
  }
  v19 = qword_1803FDA30;
  v20 = qword_1803FDA38;
  v21 = qword_1803FDA38 - Source;
  *(_QWORD *)&v32 = 0LL;
  *((_QWORD *)&v32 + 1) = Feature_DWMResourceUsageS0__descriptor;
  if ( (unsigned __int64)qword_1803FDA30 - Source + 16 < qword_1803FDA38 - Source )
  {
    goto LABEL_53;
  }
  v22 = 16LL;
  if ( 2 * v21 > 0x10 )
  {
    v22 = 2 * v21;
  }
  if ( v21 >= v22 )
  {
LABEL_53:
    if ( (unsigned __int64)v19 < v20 )
    {
      v6 = v20 - (_QWORD)v19;
    }
    if ( v19 )
    {
      if ( v6 >= 0x10 )
      {
        *v19 = v32;
        qword_1803FDA30 = (char *)qword_1803FDA30 + 16;
        goto LABEL_46;
      }
      memset_0(v19, 0, v6);
      *_errno() = 34;
    }
    else
    {
      *_errno() = 22;
    }
    _invalid_parameter_noinfo();
    qword_1803FDA30 = (char *)qword_1803FDA30 + 16;
    goto LABEL_46;
  }
  v23 = (v22 & 0xFFFFFFFFFFFFFFC0uLL) + 64;
  LastError = GetLastError();
  v25 = (char *)wil::details::ProcessHeapAlloc(0, v23);
  v26 = v25;
  if ( v25 )
  {
    v29 = (char *)qword_1803FDA30 - Source;
    memcpy_s_1(v25, v23, (const void *const)Source, (rsize_t)qword_1803FDA30 - Source);
    v30 = lpMem;
    lpMem = v26;
    if ( v30 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, v30);
    }
    Source = (__int64)v26;
    qword_1803FDA30 = &v26[(_QWORD)v29];
    qword_1803FDA38 = (__int64)&v26[v23];
    SetLastError(LastError);
    v20 = qword_1803FDA38;
    v19 = qword_1803FDA30;
    v4 = a1;
    goto LABEL_53;
  }
  SetLastError(LastError);
LABEL_45:
  _InterlockedAnd((volatile signed __int32 *)Feature_DWMResourceUsageS0__descriptor, 0xFFFFF7C1);
LABEL_46:
  ReleaseSRWLockExclusive(&stru_1803FD9F0);
LABEL_47:
  if ( (v5 & 2) == 0 )
  {
    LOBYTE(v5) = (v5 ^ v16) & 0xC1 ^ v5;
  }
LABEL_49:
  v27 = v5 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DWMResourceUsageS0>::ReportUsage(v4, v27, a3, a4);
  Feature_DWMResourceUsageS0__private_lastUsedTickCount = GetTickCount();
  return v27;
}
