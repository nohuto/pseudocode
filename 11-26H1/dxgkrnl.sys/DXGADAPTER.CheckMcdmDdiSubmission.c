/*
 * XREFs of ?CheckMcdmDdiSubmission@DXGADAPTER@@AEAAJXZ
 * Callers:
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 * Callees:
 *     ?GetNumDifferentPhysicalAdapters@DXGADAPTER@@QEBAIXZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::CheckMcdmDdiSubmission(DXGADAPTER *this)
{
  int v2; // eax
  int v3; // r14d
  char v4; // r15
  char v5; // r12
  char v6; // r13
  char v7; // dl
  __int64 v8; // rcx
  unsigned int NumDifferentPhysicalAdapters; // esi
  __int64 v10; // rdi
  unsigned int i; // r8d
  __int64 v12; // r11
  __int64 v13; // rcx
  unsigned int v14; // ebp
  unsigned int v15; // r10d
  __int64 v16; // r9
  __int64 v17; // rax
  __int64 v18; // rax

  if ( (*((_DWORD *)this + 772) & 8) == 0 )
  {
    return 0LL;
  }
  v2 = *((_DWORD *)this + 111);
  if ( (v2 & 8) != 0 || (v2 & 0x4000) != 0 )
  {
    return 0LL;
  }
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  NumDifferentPhysicalAdapters = DXGADAPTER::GetNumDifferentPhysicalAdapters(this);
  if ( NumDifferentPhysicalAdapters )
  {
    v10 = *(_QWORD *)(v8 + 3104);
    for ( i = 0; i < NumDifferentPhysicalAdapters; ++i )
    {
      v12 = 352LL * i;
      v13 = *(_QWORD *)(v10 + v12 + 32);
      if ( v13 )
      {
        v14 = *(unsigned __int16 *)(v10 + 352LL * i);
        v15 = 0;
        if ( (_WORD)v14 )
        {
          do
          {
            v16 = 74LL * v15;
            if ( *(_BYTE *)(v13 + v16 + 72) || *(_BYTE *)(v13 + v16 + 73) || (*(_DWORD *)(v10 + v12 + 16) & 0xC0) != 0 )
            {
              v4 = 1;
              if ( (*(_BYTE *)(v13 + v16 + 68) & 1) != 0 )
              {
                v5 = 1;
              }
              if ( *(_BYTE *)(v13 + v16 + 73) )
              {
                v6 = 1;
              }
            }
            else
            {
              v7 = 1;
            }
            ++v15;
          }
          while ( v15 < v14 );
        }
      }
      else
      {
        v7 = 1;
      }
    }
    v3 = 0;
  }
  v17 = *((_QWORD *)this + 65);
  if ( v7 )
  {
    if ( !v17 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 269;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"DxgkDdiPatch is required.", 269LL, 0LL, 0LL, 0LL, 0LL);
      v3 = 1;
    }
    if ( !*((_QWORD *)this + 92) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 270;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"DxgkDdiRender is required.", 270LL, 0LL, 0LL, 0LL, 0LL);
      ++v3;
    }
    if ( !*((_QWORD *)this + 66) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 271;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSubmitCommand is required.",
        271LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
  }
  else
  {
    if ( v17 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 275;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"DxgkDdiPatch is not used.", 275LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *((_QWORD *)this + 92) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 276;
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, L"DxgkDdiRender is not used.", 276LL, 0LL, 0LL, 0LL, 0LL);
    }
    if ( *((__int64 (__fastcall **)(void *const, const struct _DXGKARG_SUBMITCOMMAND *))this + 66) != DXGADAPTER::DefaultDdiSubmitCommand )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 277;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSubmitCommand is not used.",
        277LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  v18 = *((_QWORD *)this + 122);
  if ( v4 )
  {
    if ( !v18 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 282;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiCreateProcess is required.",
        282LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
    if ( !*((_QWORD *)this + 123) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 283;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiDestroyProcess is required.",
        283LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
    if ( !*((_QWORD *)this + 119) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 284;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiGetRootPageTableSize is required.",
        284LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
    if ( !*((_QWORD *)this + 118) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 285;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSetRootPageTable is required.",
        285LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
    if ( !*((_QWORD *)this + 117) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 286;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSubmitCommandVirtual is required.",
        286LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
  }
  else
  {
    if ( v18 )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 292;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiCreateProcess is not used.",
        292LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 123) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 293;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiDestroyProcess is not used.",
        293LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 119) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 294;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiGetRootPageTableSize is not used.",
        294LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 118) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 295;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSetRootPageTable is not used.",
        295LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 117) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 296;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSubmitCommandVirtual is not used.",
        296LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 120) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 297;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiMapCpuHostAperture is not used.",
        297LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 121) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 298;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiUnmapCpuHostAperture is not used.",
        298LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( v6 )
  {
    if ( !*((_QWORD *)this + 164) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 303;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiBeginExclusiveAccess is required.",
        303LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
    if ( !*((_QWORD *)this + 165) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 304;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiEndExclusiveAccess is required.",
        304LL,
        0LL,
        0LL,
        0LL,
        0LL);
      ++v3;
    }
  }
  if ( !v5 )
  {
    if ( *((_QWORD *)this + 138) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 309;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiCreateHwQueue is not used.",
        309LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 139) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 310;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiDestroyHwQueue is not used.",
        310LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 141) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 311;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiResetHwEngine is not used.",
        311LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 162) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 312;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiResumeContext is not used.",
        312LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 142) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 313;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiResumeHwEngine is not used.",
        313LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 160) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 314;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSetContextSchedulingProperties is not used.",
        314LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 157) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 315;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSetSchedulingLogBuffer is not used.",
        315LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 158) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 316;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSetupPriorityBands is not used.",
        316LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 168) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 317;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSignalMonitoredFence is not used.",
        317LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 140) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 318;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSubmitCommandToHwQueue is not used.",
        318LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( *((_QWORD *)this + 161) )
    {
      WdLogSingleEntry0(2LL);
      WdLogGlobalForLineNumber = 319;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DxgkDdiSuspendContext is not used.",
        319LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
  }
  if ( !v3 )
  {
    return 0LL;
  }
  else
  {
    return 3221225561LL;
  }
}
