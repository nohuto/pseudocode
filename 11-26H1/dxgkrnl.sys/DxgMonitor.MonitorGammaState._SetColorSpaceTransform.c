/*
 * XREFs of ?_SetColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEAAJKPEAX@Z
 * Callers:
 *     ?OnIoctl@MonitorGammaState@DxgMonitor@@QEAAJKKPEAXK0PEA_K@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??4?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAAEAV0@AEAV0@@Z
 *     ?_CombineDXGIGammaRamp@MonitorGammaState@DxgMonitor@@AEBAJPEBUDXGK_GAMMA_RAMP@@PEAPEAU3@@Z
 *     ?_GetMostCapableColorSpaceTransform@MonitorGammaState@DxgMonitor@@AEBAJAEAW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?_IsWireFormatMatch@MonitorGammaState@DxgMonitor@@AEAA_NAEBU_OUTPUT_WIRE_FORMAT@@@Z
 *     ?GetSizeFromGammaRampType@@YA_KW4_D3DDDI_GAMMARAMP_TYPE@@@Z
 *     ?Initialize@DXGK_GAMMA_RAMP@@QEAAJW4_D3DDDI_GAMMARAMP_TYPE@@PEBX@Z
 *     ?put@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAPEAPEAUDXGK_GAMMA_RAMP@@XZ
 *     ?reset@?$auto_rc@UDXGK_GAMMA_RAMP@@@@QEAAXPEAUDXGK_GAMMA_RAMP@@@Z
 *     _guard_dispatch_icall
 *     ColorSpaceTransformConvert
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 *     memmove
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::_SetColorSpaceTransform(
        ReferenceCounted **this,
        unsigned int a2,
        int *a3)
{
  int MostCapableColorSpaceTransform; // eax
  int v7; // ebx
  int v8; // eax
  enum _D3DDDI_GAMMARAMP_TYPE v9; // r15d
  _D3DDDI_GAMMARAMP_TYPE v10; // eax
  _WORD *v11; // rax
  void **v12; // rbx
  int v13; // r15d
  enum _D3DDDI_GAMMARAMP_TYPE v14; // r13d
  _DWORD *v15; // r15
  int v16; // r12d
  __int64 v17; // rax
  ReferenceCounted *v18; // rdx
  ReferenceCounted *v19; // rdx
  struct DXGK_GAMMA_RAMP **v20; // rax
  float v21; // xmm1_4
  __int64 v22; // rax
  DXGK_GAMMA_RAMP *v24; // [rsp+20h] [rbp-20h] BYREF
  struct _D3DKMDT_GAMMA_RAMP v25; // [rsp+28h] [rbp-18h] BYREF
  _D3DDDI_GAMMARAMP_TYPE v26; // [rsp+90h] [rbp+50h] BYREF
  ReferenceCounted *v27; // [rsp+98h] [rbp+58h] BYREF

  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 481;
  }
  v26 = D3DDDI_GAMMARAMP_UNINITIALIZED;
  v24 = 0LL;
  v27 = 0LL;
  MostCapableColorSpaceTransform = DxgMonitor::MonitorGammaState::_GetMostCapableColorSpaceTransform(
                                     (DxgMonitor::MonitorGammaState *)this,
                                     &v26);
  v7 = MostCapableColorSpaceTransform;
  if ( MostCapableColorSpaceTransform < 0 )
  {
    WdLogSingleEntry1(3LL, MostCapableColorSpaceTransform);
    WdLogGlobalForLineNumber = 490;
    goto LABEL_54;
  }
  if ( a2 < 0x18040 )
  {
    v7 = -1073741789;
    goto LABEL_54;
  }
  if ( (*(unsigned int (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 112LL))(*this) != *a3 )
  {
    v8 = (*(__int64 (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 112LL))(*this);
    WdLogSingleEntry2(3LL, *a3, v8);
    WdLogGlobalForLineNumber = 508;
LABEL_9:
    v7 = -1073741811;
    goto LABEL_54;
  }
  if ( !DxgMonitor::MonitorGammaState::_IsWireFormatMatch(
          (DxgMonitor::MonitorGammaState *)this,
          (const struct _OUTPUT_WIRE_FORMAT *)(a3 + 1)) )
  {
    WdLogSingleEntry2(3LL, a3[1], (unsigned int)a3[2]);
    WdLogGlobalForLineNumber = 519;
    goto LABEL_9;
  }
  v9 = v26;
  if ( v26 < D3DDDI_GAMMARAMP_MATRIX_3x4 )
  {
    v10 = a3[3];
    if ( v10 != v26 && (v26 == D3DDDI_GAMMARAMP_DXGI_1 || v10 > v26) )
    {
      WdLogSingleEntry2(3LL, a3[3], v26);
      WdLogGlobalForLineNumber = 527;
      goto LABEL_9;
    }
  }
  v11 = operator new(0x30uLL, 0x4D677844u, POOL_FLAG_PAGED);
  if ( v11 )
  {
    v11[20] = 0;
    *(_QWORD *)v11 = &rc_buffer<DispBroker::AlpcRequest<7>>::`vftable';
    *(_QWORD *)v11 = &DXGK_GAMMA_RAMP::`vftable';
    *((_DWORD *)v11 + 2) = 1;
    *((_DWORD *)v11 + 4) = 1;
    *((_QWORD *)v11 + 3) = 0LL;
    *((_QWORD *)v11 + 4) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v24, (ReferenceCounted *)v11);
  v12 = (void **)v24;
  if ( v24 )
  {
    v13 = DXGK_GAMMA_RAMP::Initialize(v24, v9, 0LL);
    if ( v13 >= 0 )
    {
      v14 = a3[3];
      *(_QWORD *)&v25.Type = (unsigned int)v14;
      v25.DataSize = GetSizeFromGammaRampType(v14);
      v15 = v12 + 2;
      v25.Data.pRgb256x3x16 = (D3DDDI_GAMMA_RAMP_RGB256x3x16 *)(a3 + 4);
      v16 = ColorSpaceTransformConvert(
              &v25,
              (struct _D3DKMDT_GAMMA_RAMP *)((unsigned __int64)(v12 + 2) & ((unsigned __int128)-(__int128)(unsigned __int64)v12 >> 64)));
      if ( v16 >= 0 )
      {
        v17 = (*(__int64 (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 32LL))(*this);
        if ( (*(_DWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 32LL))(v17) & 0x400000) != 0 && *v15 == 2 )
        {
          *((_WORD *)v12[4] + 255) ^= *((_BYTE *)this + 204) == 0;
          *((_BYTE *)this + 204) = *((_BYTE *)this + 204) == 0;
        }
        if ( *v15 == 4 && v14 == (D3DDDI_GAMMARAMP_MATRIX_3x4|D3DDDI_GAMMARAMP_DEFAULT) )
        {
          if ( !a3[12293] )
          {
            MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v26, (struct DXGFASTMUTEX *)(this + 12));
            v18 = this[18];
            if ( v18 && *((_DWORD *)v18 + 4) == 4 )
            {
              memmove(v12[4], *((const void **)v18 + 4), 0x30uLL);
              *((_DWORD *)v12[4] + 12) = *(_DWORD *)(*((_QWORD *)this[18] + 4) + 48LL);
            }
            MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v26);
          }
          if ( !a3[12303] )
          {
            MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v26, (struct DXGFASTMUTEX *)(this + 12));
            v19 = this[18];
            if ( v19 && *((_DWORD *)v19 + 4) == 4 )
            {
              memmove((char *)v12[4] + 52, (const void *)(*((_QWORD *)v19 + 4) + 52LL), 0xC000uLL);
            }
            MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v26);
          }
        }
        v20 = (struct DXGK_GAMMA_RAMP **)auto_rc<DXGK_GAMMA_RAMP>::put(&v27);
        v7 = DxgMonitor::MonitorGammaState::_CombineDXGIGammaRamp(
               (DxgMonitor::MonitorGammaState *)this,
               (const struct DXGK_GAMMA_RAMP *)v12,
               v20);
        if ( v7 >= 0 )
        {
          if ( !v27 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 619;
          }
          if ( (unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline()
            && *((_DWORD *)v27 + 4) == 4 )
          {
            MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v26, (struct DXGFASTMUTEX *)(this + 19));
            v21 = *((float *)this + 50);
            if ( v21 >= *((float *)this + 21) && *((float *)this + 22) >= v21 )
            {
              *(float *)(*((_QWORD *)v27 + 4) + 48LL) = v21;
            }
            MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v26);
          }
          v22 = (*(__int64 (__fastcall **)(ReferenceCounted *))(*(_QWORD *)*this + 24LL))(*this);
          v7 = (*(__int64 (__fastcall **)(__int64, ReferenceCounted *))(*(_QWORD *)v22 + 96LL))(v22, v27);
          MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v26, (struct DXGFASTMUTEX *)(this + 12));
          if ( v7 >= 0 )
          {
            auto_rc<DXGK_GAMMA_RAMP>::operator=(this + 18, &v24);
          }
          MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v26);
        }
        else
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 614;
        }
      }
      else
      {
        WdLogSingleEntry0(3LL);
        WdLogGlobalForLineNumber = 561;
        v7 = v16;
      }
    }
    else
    {
      WdLogSingleEntry1(3LL, (__int64)a3);
      WdLogGlobalForLineNumber = 542;
      v7 = v13;
    }
  }
  else
  {
    WdLogSingleEntry1(6LL, (__int64)a3);
    WdLogGlobalForLineNumber = 535;
    v7 = -1073741801;
  }
LABEL_54:
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v27, 0LL);
  auto_rc<DXGK_GAMMA_RAMP>::reset(&v24, 0LL);
  return (unsigned int)v7;
}
