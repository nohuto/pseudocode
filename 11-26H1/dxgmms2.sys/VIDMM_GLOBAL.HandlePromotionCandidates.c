/*
 * XREFs of ?HandlePromotionCandidates@VIDMM_GLOBAL@@QEAAXPEA_N@Z
 * Callers:
 *     VidMmWorkerThreadProc
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     ?IsPenaltyBoxEmpty@VIDMM_GLOBAL@@QEAA_NW4VIDMM_PENALTY_BOX_BAND@@@Z
 *     ?VidMmiQuerySystemTime@@YA_JXZ
 *     ?VidMmSetWorkerThreadTimeout@@YAXPEAUVIDMM_WORKER_THREAD@@_JW4VIDMM_WORKER_THREAD_WAKE_REASON@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall VIDMM_GLOBAL::HandlePromotionCandidates(VIDMM_GLOBAL *this, bool *a2)
{
  unsigned int v4; // edx
  unsigned int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  unsigned __int16 i; // si
  __int64 v12; // rcx
  _BYTE v13[56]; // [rsp+20h] [rbp-38h] BYREF
  int v14; // [rsp+70h] [rbp+18h] BYREF
  __int64 v15; // [rsp+78h] [rbp+20h] BYREF

  if ( !byte_14008C60C || (*((_DWORD *)this + 1746) & 0x802000) != 0 )
  {
    *a2 = 0;
    return;
  }
  if ( *((_DWORD *)this + 11290) )
  {
    goto LABEL_24;
  }
  if ( !*((_BYTE *)this + 45168) )
  {
    goto LABEL_7;
  }
  if ( !VIDMM_GLOBAL::IsPenaltyBoxEmpty((__int64)this) )
  {
LABEL_24:
    *a2 = 1;
    return;
  }
  *((_QWORD *)this + 5643) = VidMmiQuerySystemTime();
  *((_BYTE *)this + 45168) = 0;
LABEL_7:
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v13, (struct _KTHREAD **)this + 5154);
  v4 = *((_DWORD *)this + 1738);
  v5 = 0;
  if ( v4 )
  {
    while ( 1 )
    {
      v6 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * v5);
      if ( (*(_BYTE *)(v6 + 44) & 4) != 0 && *(_QWORD *)(v6 + 616) != v6 + 616 )
      {
        break;
      }
      if ( ++v5 >= v4 )
      {
        goto LABEL_11;
      }
    }
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
    v7 = *((_QWORD *)this + 5643);
    v8 = *((_QWORD *)this + 5644);
    v9 = *((_QWORD *)this + 571) - v7;
    *a2 = 1;
    if ( v9 >= v8 )
    {
      if ( !v7 || *((_DWORD *)this + 11291) )
      {
        *((_DWORD *)this + 11291) = 0;
        *((_QWORD *)this + 5644) = qword_14008C5F0;
      }
      else
      {
        v10 = 2 * v8;
        *((_QWORD *)this + 5644) = v10;
        if ( v10 > qword_14008C5F8 )
        {
          *((_QWORD *)this + 5644) = qword_14008C5F8;
        }
      }
      v14 = 0;
      v15 = 0LL;
      DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)v13, (struct _KTHREAD **)this + 5154);
      for ( i = 0; (unsigned int)i < *((_DWORD *)this + 1738); ++i )
      {
        v12 = *(_QWORD *)(*((_QWORD *)this + 5041) + 8LL * i);
        if ( (*(unsigned __int8 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v12 + 328LL))(v12, &v14, &v15) )
        {
          break;
        }
      }
      DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
      if ( v14 )
      {
        *((_BYTE *)this + 45168) = 1;
      }
    }
    else
    {
      VidMmSetWorkerThreadTimeout(*(_QWORD *)this, v9 - v8, 7);
    }
  }
  else
  {
LABEL_11:
    *((_DWORD *)this + 11291) = 0;
    *a2 = 0;
    DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)v13);
  }
}
