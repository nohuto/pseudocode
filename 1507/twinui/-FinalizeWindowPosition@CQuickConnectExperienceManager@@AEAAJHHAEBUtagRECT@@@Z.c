/*
 * XREFs of ?FinalizeWindowPosition@CQuickConnectExperienceManager@@AEAAJHHAEBUtagRECT@@@Z @ 0x18025F060
 * Callers:
 *     ?UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262200 (-UpdateWindowPosition@CQuickConnectExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$ExperienceManager_FinalizeWindowPosition_Finalized@AEAJAEAJAEAJAEAJ@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAAXAEAJ000@Z @ 0x18025C998 (--$ExperienceManager_FinalizeWindowPosition_Finalized@AEAJAEAJAEAJAEAJ@ExperienceManager_Finaliz.c)
 *     ??$Start@$$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@SA?AV01@XZ @ 0x18025D694 (--$Start@$$$V@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@SA-AV01@XZ.c)
 *     ??1ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAA@XZ @ 0x18025DD70 (--1ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAA@XZ.c)
 *     ?ExperienceManager_FinalizeWindowPosition_FixedPosition@ExperienceManager_FinalizeWindowPosition@QuickConnectTelemetry@@QEAAXXZ @ 0x18025E8DC (-ExperienceManager_FinalizeWindowPosition_FixedPosition@ExperienceManager_FinalizeWindowPosition.c)
 *     ?GetHorizontalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z @ 0x18025F274 (-GetHorizontalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z.c)
 *     ?GetVerticalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z @ 0x18025F380 (-GetVerticalAlignment@CQuickConnectExperienceManager@@AEAAHHAEBUtagRECT@@@Z.c)
 */

__int64 __fastcall CQuickConnectExperienceManager::FinalizeWindowPosition(
        CQuickConnectExperienceManager *this,
        int a2,
        int a3,
        const struct tagRECT *a4)
{
  float v8; // xmm2_4
  int v9; // ecx
  int *v10; // r9
  int v11; // eax
  float v12; // xmm0_4
  int v13; // eax
  float v14; // xmm2_4
  char *v15; // rsi
  int VerticalAlignment; // eax
  char *v17; // r11
  char *v18; // r10
  char *v19; // r9
  float v20; // xmm0_4
  int HorizontalAlignment; // eax
  volatile signed __int32 *v23[40]; // [rsp+30h] [rbp-178h] BYREF

  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::Start<>(
    (QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition *)v23,
    a2);
  if ( !*((_BYTE *)this + 349) )
  {
    if ( a3 == *((_DWORD *)this + 86) )
    {
      *((_BYTE *)this + 349) = 1;
      QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::ExperienceManager_FinalizeWindowPosition_FixedPosition((QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition *)v23);
    }
    if ( *((_DWORD *)this + 80) != 2 )
    {
      if ( *((_DWORD *)this + 80) == 3 )
      {
        v14 = *((float *)this + 76);
        *((_DWORD *)this + 88) = (int)(float)(v14 - (float)a2);
        v13 = (int)v14;
      }
      else
      {
        if ( *((_DWORD *)this + 80) != 4 )
        {
          v8 = *((float *)this + 77);
          v9 = *((_DWORD *)this + 89);
          if ( v9 > (int)(float)(v8 - (float)a3) || (v10 = (int *)((char *)this + 364), v9 == *((_DWORD *)this + 91)) )
          {
            *((_DWORD *)this + 91) = (int)v8;
            *((_DWORD *)this + 89) = (int)v8 - a3;
LABEL_17:
            HorizontalAlignment = CQuickConnectExperienceManager::GetHorizontalAlignment(this, a2, a4);
            v17 = (char *)this + 352;
            *((_DWORD *)this + 88) = HorizontalAlignment;
            v15 = (char *)this + 360;
            *((_DWORD *)this + 90) = a2 + HorizontalAlignment;
            goto LABEL_18;
          }
          v11 = v9 + a3;
LABEL_16:
          *v10 = v11;
          goto LABEL_17;
        }
        v12 = *((float *)this + 78) + *((float *)this + 76);
        *((_DWORD *)this + 88) = (int)v12;
        v13 = a2 + (int)v12;
      }
      v15 = (char *)this + 360;
      *((_DWORD *)this + 90) = v13;
      VerticalAlignment = CQuickConnectExperienceManager::GetVerticalAlignment(this, a3, a4);
      v18 = (char *)this + 356;
      *((_DWORD *)this + 89) = VerticalAlignment;
      v19 = (char *)this + 364;
      *((_DWORD *)this + 91) = a3 + VerticalAlignment;
LABEL_18:
      QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::ExperienceManager_FinalizeWindowPosition_Finalized<long &,long &,long &,long &>(
        (__int64)v23,
        (__int64)v17,
        (__int64)v18,
        (__int64)v15,
        (__int64)v19);
      wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v23, 0);
      goto LABEL_19;
    }
    v20 = *((float *)this + 79) + *((float *)this + 77);
    v10 = (int *)((char *)this + 364);
    *((_DWORD *)this + 89) = (int)v20;
    v11 = a3 + (int)v20;
    goto LABEL_16;
  }
  *((_DWORD *)this + 91) = a3 + *((_DWORD *)this + 89);
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::ExperienceManager_FinalizeWindowPosition_Finalized<long &,long &,long &,long &>(
    (__int64)v23,
    (__int64)this + 352,
    (__int64)this + 356,
    (__int64)this + 360,
    (__int64)this + 364);
LABEL_19:
  QuickConnectTelemetry::ExperienceManager_FinalizeWindowPosition::~ExperienceManager_FinalizeWindowPosition(v23);
  return 0LL;
}
