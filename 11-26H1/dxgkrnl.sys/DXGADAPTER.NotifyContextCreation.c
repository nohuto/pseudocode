/*
 * XREFs of ?NotifyContextCreation@DXGADAPTER@@QEAAXPEAVDXGCONTEXT@@EI@Z
 * Callers:
 *     ?DestroyContext@DXGCONTEXT@@QEAAXPEAVCOREDEVICEACCESS@@@Z
 *     ?Initialize@DXGCONTEXT@@QEAAJPEAXI@Z
 *     ?NotifyProcessFreeze@DXGDEVICE@@QEAAXXZ
 *     ?NotifyProcessThaw@DXGDEVICE@@QEAAXXZ
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?ScheduleAdapterActivityCheck@DXGADAPTER@@QEAAXXZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     ?VidSchEnableLatencyToleranceTimer@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@E@Z
 */

void __fastcall DXGADAPTER::NotifyContextCreation(DXGADAPTER *this, struct DXGCONTEXT *a2, char a3, int a4)
{
  unsigned int v8; // r14d
  char *v9; // r15
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // rsi
  __int64 v12; // rdi
  int v13; // ecx
  unsigned int v14; // edx
  _QWORD *v15; // rcx
  bool v16; // zf
  __int64 v17; // rax
  __int64 v18; // rcx
  unsigned int v19; // edx
  __int64 *v20; // rax
  __int64 v21; // rcx
  __int64 **v22; // rdx
  signed __int32 v23; // eax
  _BYTE v24[120]; // [rsp+20h] [rbp-78h] BYREF

  if ( *((_DWORD *)a2 + 36) != 2 && (*((_DWORD *)a2 + 98) & 8) == 0 )
  {
    if ( *((_DWORD *)this + 870) )
    {
      v8 = 0;
      v9 = (char *)this + 3784;
      v10 = (KSPIN_LOCK *)((char *)this + 3800);
      do
      {
        v11 = *((_QWORD *)this + 417);
        v12 = 520LL * v8;
        if ( !*(_DWORD *)(v12 + v11 + 208)
          && (a4 == *(_DWORD *)(v12 + v11 + 212) && *((_DWORD *)a2 + 97) == *(unsigned __int16 *)(v12 + v11 + 6)
           || *(_BYTE *)(v12 + v11 + 358)) )
        {
          DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v24, v10, 1);
          v13 = *(_DWORD *)(v12 + v11 + 416);
          if ( a3 )
          {
            *(_DWORD *)(v12 + v11 + 416) = v13 + 1;
            if ( !v13 )
            {
              v14 = *(_DWORD *)(v12 + v11 + 4);
              *(_DWORD *)(v12 + v11 + 384) = 0;
              DXGADAPTER::SetPowerComponentLatencyCB(this, v14, **((_QWORD **)this + 453));
              if ( *(int *)(v12 + v11 + 388) > 0 )
              {
                v15 = (_QWORD *)(v12 + v11 + 400);
                *(_QWORD *)(v12 + v11 + 392) = SharedUserData.TickCountQuad;
                v16 = *v15 == 0LL;
                *(_QWORD *)(v12 + v11 + 392) = SharedUserData.TickCountQuad + *(_QWORD *)(*((_QWORD *)this + 453) + 8LL);
                if ( v16 )
                {
                  v17 = *(_QWORD *)v9;
                  if ( *(char **)(*(_QWORD *)v9 + 8LL) != v9 )
                  {
                    goto LABEL_32;
                  }
                  *v15 = v17;
                  *(_QWORD *)(v12 + v11 + 408) = v9;
                  *(_QWORD *)(v17 + 8) = v15;
                  *(_QWORD *)v9 = v15;
                }
                if ( !*((_BYTE *)this + 3772) )
                {
                  v18 = *((_QWORD *)this + 405);
                  *((_BYTE *)this + 3772) = 1;
                  VIDSCH_EXPORT::VidSchEnableLatencyToleranceTimer(
                    *(VIDSCH_EXPORT **)(v18 + 736),
                    *(struct _VIDSCH_GLOBAL **)(v18 + 744),
                    1);
                }
              }
            }
            if ( !*((_DWORD *)this + 874) )
            {
              DXGADAPTER::ScheduleAdapterActivityCheck(this);
            }
          }
          else
          {
            *(_DWORD *)(v12 + v11 + 416) = v13 - 1;
            if ( v13 == 1 )
            {
              v19 = *(_DWORD *)(v12 + v11 + 4);
              *(_DWORD *)(v12 + v11 + 384) = 2;
              DXGADAPTER::SetPowerComponentLatencyCB(this, v19, *(_QWORD *)(*((_QWORD *)this + 453) + 32LL));
              v20 = (__int64 *)(v12 + v11 + 400);
              v21 = *v20;
              if ( *v20 )
              {
                if ( *(__int64 **)(v21 + 8) != v20 || (v22 = *(__int64 ***)(v12 + v11 + 408), *v22 != v20) )
                {
LABEL_32:
                  __fastfail(3u);
                }
                *v22 = (__int64 *)v21;
                *(_QWORD *)(v21 + 8) = v22;
                *v20 = 0LL;
              }
            }
          }
          DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v24);
          v10 = (KSPIN_LOCK *)((char *)this + 3800);
        }
        ++v8;
      }
      while ( v8 < *((_DWORD *)this + 870) );
    }
    if ( a3 )
    {
      v23 = _InterlockedIncrement((volatile signed __int32 *)this + 873);
    }
    else
    {
      v23 = _InterlockedExchangeAdd((volatile signed __int32 *)this + 873, 0xFFFFFFFF);
    }
    if ( v23 == 1 )
    {
      if ( *((_QWORD *)this + 418) )
      {
        DXGADAPTER::UpdateLatencyTolerances(this);
      }
    }
  }
}
