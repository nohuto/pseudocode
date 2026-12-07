/*
 * XREFs of ?LatencyToleranceTimerNotification@DXGADAPTER@@QEAAX_K@Z
 * Callers:
 *     ?DxgkLatencyToleranceTimerNotification@@YAXQEAX_K@Z
 * Callees:
 *     ??0DXGAUTOSPINLOCK@@QEAA@QEAVDXGSPINLOCK@@E@Z
 *     ??1DXGAUTOSPINLOCK@@QEAA@XZ
 *     ?SetPowerComponentLatencyCB@DXGADAPTER@@QEAAXI_K@Z
 *     ?UpdateLatencyTolerances@DXGADAPTER@@QEAAXXZ
 *     ?VidSchEnableLatencyToleranceTimer@VIDSCH_EXPORT@@QEAAXPEAU_VIDSCH_GLOBAL@@E@Z
 *     McTemplateK0_EtwWriteTransfer
 */

void __fastcall DXGADAPTER::LatencyToleranceTimerNotification(KSPIN_LOCK *this, __int64 a2, __int64 a3)
{
  DXGADAPTER **v5; // r14
  DXGADAPTER *v6; // rsi
  DXGADAPTER **v7; // r15
  int v8; // eax
  __int64 v9; // rbx
  int v10; // edi
  DXGADAPTER **v11; // rax
  DXGADAPTER **v12; // rcx
  int v13; // eax
  KSPIN_LOCK v14; // rcx
  DXGADAPTER **v15; // rcx
  DXGADAPTER **v16; // rax
  DXGADAPTER **v17; // rax
  char v18; // r8
  __int64 v19; // rcx
  __int64 v20; // r8
  _BYTE v21[104]; // [rsp+20h] [rbp-68h] BYREF

  if ( bTracingEnabled && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
  {
    McTemplateK0_EtwWriteTransfer((__int64)this, &Dxgk_LatencyToleranceTimer, a3);
  }
  DXGAUTOSPINLOCK::DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v21, this + 475, 1);
  v5 = (DXGADAPTER **)(this + 473);
  v6 = (DXGADAPTER *)this[473];
  if ( v6 != (DXGADAPTER *)(this + 473) )
  {
    do
    {
      v7 = *(DXGADAPTER ***)v6;
      if ( *((_BYTE *)v6 - 44) )
      {
        if ( v7[1] != v6 || (v17 = (DXGADAPTER **)*((_QWORD *)v6 + 1), *v17 != v6) )
        {
LABEL_30:
          __fastfail(3u);
        }
        *v17 = (DXGADAPTER *)v7;
        v7[1] = (DXGADAPTER *)v17;
        goto LABEL_26;
      }
      if ( *((_QWORD *)v6 - 1) <= a2 )
      {
        v8 = *((_DWORD *)v6 - 48);
        if ( v8 )
        {
          if ( v8 == 6 )
          {
            v13 = *((_DWORD *)this + 945);
            switch ( v13 )
            {
              case 0:
                *((_DWORD *)this + 945) = 1;
                v14 = this[457];
                goto LABEL_17;
              case 1:
                *((_DWORD *)this + 945) = 2;
                v14 = this[459];
LABEL_17:
                *((_QWORD *)v6 - 1) = a2 + v14;
                break;
              case 2:
                *((_DWORD *)this + 945) = 3;
                v15 = *(DXGADAPTER ***)v6;
                if ( *(DXGADAPTER **)(*(_QWORD *)v6 + 8LL) != v6 )
                {
                  goto LABEL_30;
                }
                v16 = (DXGADAPTER **)*((_QWORD *)v6 + 1);
                if ( *v16 != v6 )
                {
                  goto LABEL_30;
                }
                *v16 = (DXGADAPTER *)v15;
                v15[1] = (DXGADAPTER *)v16;
                *(_QWORD *)v6 = 0LL;
                break;
              default:
                goto LABEL_27;
            }
            DXGADAPTER::UpdateLatencyTolerances((DXGADAPTER *)this);
          }
        }
        else
        {
          v9 = 2LL * *((int *)v6 - 4);
          v10 = *((_DWORD *)v6 - 4) + 1;
          DXGADAPTER::SetPowerComponentLatencyCB(
            (DXGADAPTER *)this,
            *((_DWORD *)v6 - 99),
            *(_QWORD *)(this[453] + 16LL * *((int *)v6 - 4) + 16));
          *((_DWORD *)v6 - 4) = v10;
          *((_QWORD *)v6 - 1) = a2 + *(_QWORD *)(this[453] + 8 * v9 + 24);
          if ( v10 == *((_DWORD *)v6 - 3) )
          {
            v11 = *(DXGADAPTER ***)v6;
            if ( *(DXGADAPTER **)(*(_QWORD *)v6 + 8LL) != v6 )
            {
              goto LABEL_30;
            }
            v12 = (DXGADAPTER **)*((_QWORD *)v6 + 1);
            if ( *v12 != v6 )
            {
              goto LABEL_30;
            }
            *v12 = (DXGADAPTER *)v11;
            v11[1] = (DXGADAPTER *)v12;
LABEL_26:
            *(_QWORD *)v6 = 0LL;
          }
        }
      }
LABEL_27:
      v6 = (DXGADAPTER *)v7;
    }
    while ( v7 != v5 );
  }
  if ( *v5 == (DXGADAPTER *)v5 )
  {
    *((_BYTE *)this + 3772) = 0;
    v18 = 0;
  }
  else
  {
    v18 = *((_BYTE *)this + 3772);
  }
  VIDSCH_EXPORT::VidSchEnableLatencyToleranceTimer(
    *(VIDSCH_EXPORT **)(this[405] + 736),
    *(struct _VIDSCH_GLOBAL **)(this[405] + 744),
    v18);
  DXGAUTOSPINLOCK::~DXGAUTOSPINLOCK((DXGAUTOSPINLOCK *)v21);
  if ( bTracingEnabled )
  {
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
    {
      McTemplateK0_EtwWriteTransfer(v19, &Dxgk_LatencyToleranceTimerEnd, v20);
    }
  }
}
