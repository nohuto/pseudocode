/*
 * XREFs of ?GetCachedGammaRampForDiagnostics@MonitorGammaState@DxgMonitor@@QEBAJPEAU_DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA@@@Z
 * Callers:
 *     ?Initialize@VIDPNTARGETINFO@@QEAAJPEAVDXGADAPTER@@PEBVDMMVIDEOPRESENTTARGET@@@Z
 *     ?MonitorGetColorPipelineState2@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE_2@@@Z
 *     ?MonitorGetColorPipelineState@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE@@@Z
 * Callees:
 *     ??0MUTEX_LOCK@@QEAA@AEAVDXGFASTMUTEX@@@Z
 *     ??1MUTEX_LOCK@@QEAA@XZ
 */

__int64 __fastcall DxgMonitor::MonitorGammaState::GetCachedGammaRampForDiagnostics(
        DxgMonitor::MonitorGammaState *this,
        struct _DXGK_DIAG_BLACK_SCREEN_DXGKRNL_SAMPLED_GAMMA *a2)
{
  __int64 v4; // rdx
  unsigned int v5; // r9d
  __int64 v6; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 i; // r9
  unsigned int v10; // ebx
  unsigned int v11; // r9d
  unsigned int v12; // eax
  __int64 v13; // r8
  char v15; // [rsp+30h] [rbp+8h] BYREF

  MUTEX_LOCK::MUTEX_LOCK((MUTEX_LOCK *)&v15, (DxgMonitor::MonitorGammaState *)((char *)this + 96));
  v4 = *((_QWORD *)this + 18);
  if ( !v4 )
  {
    *((_DWORD *)a2 + 57) = 1;
LABEL_20:
    v10 = 0;
    goto LABEL_21;
  }
  switch ( *(_DWORD *)(v4 + 16) )
  {
    case 1:
      *((_DWORD *)a2 + 57) = 0;
      goto LABEL_20;
    case 2:
      v11 = 1;
      *(float *)a2 = (float)**(unsigned __int16 **)(v4 + 32);
      *((float *)a2 + 16) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 512LL);
      *((float *)a2 + 32) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 1024LL);
      do
      {
        v12 = 16 * v11;
        if ( 16 * v11 >= 0xFF )
        {
          break;
        }
        v13 = v11++;
        *((float *)a2 + v13) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 2LL * v12);
        *((float *)a2 + v13 + 16) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL)
                                                               + 2LL * v12
                                                               + 512);
        *((float *)a2 + v13 + 32) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL)
                                                               + 2LL * v12
                                                               + 1024);
      }
      while ( v11 < 0xF );
      *((float *)a2 + 15) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 510LL);
      *((float *)a2 + 31) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 1022LL);
      *((float *)a2 + 47) = (float)*(unsigned __int16 *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 1534LL);
      *((_DWORD *)a2 + 57) = 3;
      goto LABEL_20;
    case 4:
      v5 = 1;
      *(_DWORD *)a2 = *(_DWORD *)(*(_QWORD *)(v4 + 32) + 52LL);
      *((_DWORD *)a2 + 16) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 56LL);
      *((_DWORD *)a2 + 32) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 60LL);
      do
      {
        v6 = v5 << 8;
        if ( (unsigned int)v6 >= 0xFFF )
        {
          break;
        }
        v7 = v5++;
        *((_DWORD *)a2 + v7) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 12 * v6 + 52);
        *((_DWORD *)a2 + v7 + 16) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 12 * v6 + 56);
        *((_DWORD *)a2 + v7 + 32) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 12 * v6 + 60);
      }
      while ( v5 < 0xF );
      v8 = 0LL;
      *((_DWORD *)a2 + 15) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 49192LL);
      *((_DWORD *)a2 + 31) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 49196LL);
      *((_DWORD *)a2 + 47) = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 18) + 32LL) + 49200LL);
      do
      {
        for ( i = 0LL; i != 3; ++i )
        {
          *((_DWORD *)a2 + 3 * v8 + i + 48) = *(_DWORD *)(16LL * (unsigned int)v8
                                                        + 4 * i
                                                        + *(_QWORD *)(*((_QWORD *)this + 18) + 32LL));
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < 3 );
      *((_DWORD *)a2 + 57) = 4;
      goto LABEL_20;
  }
  *((_DWORD *)a2 + 57) = 2;
  v10 = -1073741811;
LABEL_21:
  MUTEX_LOCK::~MUTEX_LOCK((MUTEX_LOCK *)&v15);
  return v10;
}
