/*
 * XREFs of ?UpdateCompletedStats@CFrameStats@CConnection@DirectComposition@@QEAA_NAEBUtagCOMPOSITION_CONFIRM_FRAME_INFO@@PEAV23@@Z
 * Callers:
 *     ?UpdateStats@CConnection@DirectComposition@@AEAAXPEAUtagCOMPOSITION_CONFIRM_FRAME_INFO@@@Z
 * Callees:
 *     ??8tagCOMPOSITION_TARGET_ID@@QEBA_NAEBU0@@Z
 *     ?DiscardFrame@CConnection@DirectComposition@@AEAAJ_K@Z
 *     ?RetireFrame@CConnection@DirectComposition@@AEAAJ_KAEBUtagCOMPOSITION_STATS_2@@@Z
 *     ?TargetStatsCompleted@CFrameStats@CConnection@DirectComposition@@QEBA_NXZ
 *     McTemplateK0xxqqqqq_EtwWriteTransfer
 */

char __fastcall DirectComposition::CConnection::CFrameStats::UpdateCompletedStats(
        DirectComposition::CConnection::CFrameStats *this,
        const struct tagCOMPOSITION_CONFIRM_FRAME_INFO *a2,
        struct DirectComposition::CConnection *a3)
{
  char result; // al
  char v6; // bp
  unsigned int v7; // edi
  __int64 v8; // r9
  unsigned int v9; // r14d
  unsigned int v10; // r15d
  char v11; // r13
  unsigned int v12; // r11d
  __int64 v13; // rdx
  __int64 v14; // rsi
  __int64 v15; // r10
  int v16; // r11d
  __int64 v17; // r9
  unsigned __int64 v18; // r11
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r8
  __int64 v22; // [rsp+28h] [rbp-60h]
  __int64 v23; // [rsp+30h] [rbp-58h]
  __int64 v24; // [rsp+38h] [rbp-50h]
  __int64 v25; // [rsp+40h] [rbp-48h]
  __int64 v26; // [rsp+48h] [rbp-40h]
  __int64 v27; // [rsp+90h] [rbp+8h]
  const struct tagCOMPOSITION_CONFIRM_FRAME_INFO *v28; // [rsp+98h] [rbp+10h]

  v28 = a2;
  result = *(_BYTE *)this;
  if ( !*(_BYTE *)this )
  {
    v6 = 0;
    v7 = 0;
    if ( *((_DWORD *)this + 1) )
    {
      while ( 1 )
      {
        v8 = 120LL * v7 + *((_QWORD *)this + 5);
        if ( !*(_QWORD *)(v8 + 40) )
        {
          goto LABEL_24;
        }
        v9 = *(_DWORD *)(v8 + 56);
        if ( !v9 || *(_DWORD *)(v8 + 88) )
        {
          goto LABEL_24;
        }
        v10 = *((_DWORD *)a2 + 10);
        v11 = 0;
        v12 = 0;
        if ( v10 )
        {
          v13 = *((_QWORD *)a2 + 6);
          v27 = v13;
          while ( 1 )
          {
            v14 = v13 + 120LL * v12;
            if ( tagCOMPOSITION_TARGET_ID::operator==((_DWORD *)v8, (_DWORD *)v14) )
            {
              break;
            }
            v13 = v27;
            v12 = v16 + 1;
            if ( v12 >= v10 )
            {
              goto LABEL_17;
            }
          }
          v11 = 1;
          if ( v9 <= *(_DWORD *)(v14 + 88) )
          {
            v6 = 1;
            *(_OWORD *)(v8 + 88) = *(_OWORD *)(v14 + 88);
            *(_OWORD *)(v8 + 104) = *(_OWORD *)(v14 + 104);
            if ( (Microsoft_Windows_Win32kEnableBits & 0x100000000000LL) != 0 )
            {
              v17 = *((_QWORD *)this + 5);
              v18 = *(_QWORD *)(v17 + v15 + 48);
              if ( v18 )
              {
                v19 = *(_QWORD *)(v17 + v15 + 104);
                v20 = *(_QWORD *)(v17 + v15 + 72);
                if ( v19 > v20 )
                {
                  v21 = v19 - v20;
                  if ( v21 > v18 >> 2 )
                  {
                    LODWORD(v26) = 1000 * v21 / *((_QWORD *)a3 + 23);
                    LODWORD(v25) = (v21 + (v18 >> 1)) / v18;
                    LODWORD(v24) = *(_DWORD *)(v17 + v15 + 24);
                    LODWORD(v23) = *(_DWORD *)(v17 + v15 + 20);
                    LODWORD(v22) = *(_DWORD *)(v17 + v15 + 16);
                    McTemplateK0xxqqqqq_EtwWriteTransfer(
                      1000 * v21 / *((_QWORD *)a3 + 23),
                      (v21 + (v18 >> 1)) % v18,
                      v21,
                      *(_QWORD *)(v17 + v15),
                      *(_QWORD *)(v17 + v15 + 8),
                      v22,
                      v23,
                      v24,
                      v25,
                      v26);
                  }
                }
              }
            }
          }
        }
LABEL_17:
        if ( v7 || *((_BYTE *)this + 1) )
        {
          goto LABEL_24;
        }
        if ( v6 )
        {
          break;
        }
        if ( !v11 )
        {
          DirectComposition::CConnection::DiscardFrame(a3, *((_QWORD *)this + 1));
          goto LABEL_23;
        }
LABEL_24:
        a2 = v28;
        if ( ++v7 >= *((_DWORD *)this + 1) )
        {
          result = *(_BYTE *)this;
          goto LABEL_26;
        }
      }
      DirectComposition::CConnection::RetireFrame(
        a3,
        *((_QWORD *)this + 1),
        (const struct tagCOMPOSITION_STATS_2 *)(*((_QWORD *)this + 5) + 88LL));
LABEL_23:
      *((_BYTE *)this + 1) = 1;
      goto LABEL_24;
    }
LABEL_26:
    if ( v6 )
    {
      result = DirectComposition::CConnection::CFrameStats::TargetStatsCompleted(this);
      *(_BYTE *)this = result;
    }
  }
  return result;
}
