/*
 * XREFs of DrvEnumDisplaySettings
 * Callers:
 *     ?NtUserEnumDisplaySettingsExclusive@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 *     ?NtUserEnumDisplaySettingsShared@@YAJPEAU_UNICODE_STRING@@KPEAU_devicemodeW@@K@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$hdevEnumerate@$00@@YAPEAUHDEV__@@PEAU0@@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ?DrvGetDevModeForLddmPath@@YAJPEAUtagGRAPHICS_DEVICE@@KPEAU_devicemodeW@@PEA_N@Z
 *     ?DrvGetPreferredMode@@YAJPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@@Z
 *     ?DrvProbeAndCaptureString@@YAJPEAU_UNICODE_STRING@@PEAUAUTO_FREE_STRING@@@Z
 *     DrvBuildDevmodeList
 *     DrvGetDeviceFromName
 *     DrvGetDisplayDriverParameters
 *     Feature_Vail__private_IsEnabledPreCheck
 *     GreDeleteFastMutex
 *     memset
 *     PALLOCMEM
 *     RtlCopyToUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     RtlSetUserMemory
 *     RtlWriteULongToUser
 *     RtlWriteUShortToUser
 */

__int64 __fastcall DrvEnumDisplaySettings(
        struct _UNICODE_STRING *a1,
        __int64 a2,
        unsigned int a3,
        struct _devicemodeW *a4,
        unsigned int a5)
{
  __int64 v6; // r12
  int PreferredMode; // r14d
  __int64 DeviceFromName; // rdi
  __int16 v11; // ax
  __int64 v12; // rdx
  __int64 v13; // rcx
  int v15; // eax
  char *v16; // rbx
  unsigned int v17; // ebx
  unsigned __int64 v18; // rax
  _WORD *v19; // rbx
  int DevModeForLddmPath; // eax
  unsigned __int16 v21; // ax
  __int16 v22; // di
  __int16 v23; // r12
  __int64 i; // rax
  __int64 v25; // r8
  HDEV v26; // rsi
  __int64 v27; // rcx
  char v28; // bl
  int v29; // eax
  __int64 v30; // rdx
  unsigned __int16 v31; // ax
  int ULongFromUser; // eax
  __int64 v33; // rdx
  __int64 v34; // rcx
  char v35; // al
  unsigned int v36; // r11d
  __int64 v37; // rcx
  __int64 *v38; // rax
  __int64 v39; // r8
  __int64 v40; // rcx
  struct _devicemodeW *v41; // rax
  struct _devicemodeW *v42; // rbx
  __int64 v43; // rsi
  unsigned int v44; // r10d
  unsigned int v45; // eax
  unsigned int v46; // r8d
  int j; // r9d
  unsigned __int16 v48; // ax
  unsigned int v49; // ebx
  size_t v50; // r14
  char *v51; // rcx
  char *v52; // rcx
  unsigned __int16 UShortFromUser; // [rsp+38h] [rbp-60h]
  PCUNICODE_STRING String1; // [rsp+40h] [rbp-58h] BYREF
  int v55; // [rsp+48h] [rbp-50h]
  unsigned __int64 v56; // [rsp+50h] [rbp-48h]
  __int64 v57; // [rsp+58h] [rbp-40h] BYREF
  __int64 v58; // [rsp+60h] [rbp-38h] BYREF
  WORD *p_dmDriverExtra; // [rsp+68h] [rbp-30h]

  v6 = a3;
  PreferredMode = -1073741585;
  DeviceFromName = 0LL;
  v56 = 0LL;
  WdLogSingleEntry4(4LL, (__int64)a1, a2, a3, a5);
  WdLogGlobalForLineNumber = 10924;
  if ( ((unsigned __int8)a4 & 1) != 0 )
  {
    ExRaiseDatatypeMisalignment();
  }
  p_dmDriverExtra = &a4->dmDriverExtra;
  UShortFromUser = RtlReadUShortFromUser(&a4->dmDriverExtra);
  ProbeForWrite(a4, UShortFromUser + 220LL, 2u);
  v11 = RtlReadUShortFromUser(&a4->dmSize);
  v13 = 220LL;
  if ( v11 != 220 )
  {
    WdLogSingleEntry0(5LL);
    WdLogGlobalForLineNumber = 10942;
    return 3221225507LL;
  }
  if ( a1 )
  {
    String1 = 0LL;
    v15 = DrvProbeAndCaptureString(a1, (struct AUTO_FREE_STRING *)&String1);
    v16 = (char *)String1;
    if ( v15 >= 0 )
    {
      DeviceFromName = DrvGetDeviceFromName(String1);
      v56 = DeviceFromName;
    }
    if ( DeviceFromName && !*(_QWORD *)(DeviceFromName + 136) )
    {
      if ( (*(_DWORD *)(DeviceFromName + 160) & 0x6000008) == 0 )
      {
        DeviceFromName = 0LL;
      }
      v56 = DeviceFromName;
    }
    if ( v16 )
    {
      GreDeleteFastMutex(v16);
    }
  }
  else if ( a2 )
  {
    DeviceFromName = *(_QWORD *)(a2 + 2568);
    v56 = DeviceFromName;
  }
  if ( !DeviceFromName )
  {
    goto LABEL_104;
  }
  v17 = a3;
  switch ( a3 )
  {
    case 0xFFFFFFFD:
      PreferredMode = DrvGetPreferredMode(a4, (struct tagGRAPHICS_DEVICE *)DeviceFromName);
LABEL_104:
      v23 = UShortFromUser;
LABEL_105:
      if ( !PreferredMode )
      {
        RtlWriteUShortToUser(p_dmDriverExtra, v23);
      }
      break;
    case 0xFFFFFFFE:
      v18 = PALLOCMEM(0x100DBuLL, 0x76656447u);
      v19 = (_WORD *)v18;
      v56 = v18;
      if ( v18 )
      {
        if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 )
        {
          DevModeForLddmPath = DrvGetDevModeForLddmPath(
                                 (struct tagGRAPHICS_DEVICE *)DeviceFromName,
                                 -2,
                                 (struct _devicemodeW *)v18,
                                 0LL);
        }
        else
        {
          *(_DWORD *)(v18 + 68) = -8739;
          DevModeForLddmPath = DrvGetDisplayDriverParameters(DeviceFromName, (struct _devicemodeW *)v18, 0, 0LL);
        }
        PreferredMode = DevModeForLddmPath;
        if ( DevModeForLddmPath < 0 )
        {
          v23 = UShortFromUser;
        }
        else
        {
          v21 = v19[35];
          if ( UShortFromUser < v21 )
          {
            v21 = UShortFromUser;
          }
          v22 = v21;
          RtlCopyToUser(&a4[1], v19 + 110, v21);
          RtlCopyToUser(a4, v19, 0xDCuLL);
          v23 = v22;
        }
        GreDeleteFastMutex((char *)v19);
        goto LABEL_105;
      }
      PreferredMode = -1073741801;
      break;
    case 0xFFFFFFFF:
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v57);
      for ( i = hdevEnumerate<1>(0LL); ; i = hdevEnumerate<1>(v26) )
      {
        String1 = (PCUNICODE_STRING)i;
        v26 = (HDEV)i;
        if ( !i )
        {
          break;
        }
        v27 = *(_QWORD *)(i + 2568);
        if ( v27 == DeviceFromName && *(_DWORD *)(i + 12) )
        {
          v28 = 0;
          LOBYTE(a5) = 0;
          if ( *(_DWORD *)(*(_QWORD *)(i + 2584) + 184LL) == 1 && (*(_DWORD *)(v27 + 160) & 0x800000) != 0 )
          {
            v29 = DrvGetDevModeForLddmPath((struct tagGRAPHICS_DEVICE *)DeviceFromName, a3, 0LL, (bool *)&a5);
            if ( v29 < 0 )
            {
              WdLogSingleEntry1(5LL, v29);
              WdLogGlobalForLineNumber = 11092;
            }
            v28 = a5;
          }
          if ( (*(_DWORD *)(DeviceFromName + 160) & 0x4000000) != 0 && (*(_DWORD *)(DeviceFromName + 164) & 4) != 0 )
          {
            Feature_Vail__private_IsEnabledPreCheck();
            v28 = 1;
          }
          v30 = *((_QWORD *)v26 + 323);
          v31 = *(_WORD *)(v30 + 70);
          if ( UShortFromUser < v31 )
          {
            v31 = UShortFromUser;
          }
          UShortFromUser = v31;
          RtlCopyToUser(&a4[1], (volatile void *)(v30 + 220), v31);
          RtlCopyToUser(a4, *((volatile void **)v26 + 323), 0xDCuLL);
          if ( v28 )
          {
            RtlWriteULongToUser(&a4->dmDisplayFrequency, 64);
          }
          ULongFromUser = RtlReadULongFromUser(&a4->dmFields);
          RtlWriteULongToUser(&a4->dmFields, ULongFromUser & 0xF9FFFFFF);
          PreferredMode = 0;
          v55 = 0;
        }
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v57,
        v25);
      goto LABEL_104;
    default:
      if ( (*(_DWORD *)(PsGetCurrentThreadWin32Thread(v13, v12) + 24) & 0xC) != 8 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 11149;
      }
      DrvBuildDevmodeList((struct tagGRAPHICS_DEVICE *)DeviceFromName, a3 == 0, 1LL);
      LODWORD(String1) = 0;
      v35 = a5;
      v36 = a5 & 4;
      LODWORD(v57) = v36;
      if ( (a5 & 4) == 0 )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v34, v33) + 70120) )
        {
          SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v58);
          v38 = *(__int64 **)(*(_QWORD *)(W32GetSessionState(v37) + 88) + 3952LL);
          if ( v38 )
          {
            while ( v38[321] != DeviceFromName || !*((_DWORD *)v38 + 3) )
            {
              v38 = (__int64 *)*v38;
              if ( !v38 )
              {
                goto LABEL_63;
              }
            }
            v40 = v38[323];
            if ( (*(_DWORD *)(v40 + 72) & 0x80u) != 0 )
            {
              LODWORD(String1) = *(_DWORD *)(v40 + 84);
            }
          }
LABEL_63:
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            v58,
            v39);
        }
        else
        {
          v41 = (struct _devicemodeW *)PALLOCMEM(0x100DBuLL, 0x76656447u);
          v42 = v41;
          if ( v41 )
          {
            memset(v41, 0, sizeof(struct _devicemodeW));
            v42->dmSize = -8739;
            if ( (int)DrvGetDisplayDriverParameters(DeviceFromName, v42, 0, 0LL) >= 0 && (v42->dmFields & 0x80u) != 0 )
            {
              LODWORD(String1) = v42->dmDisplayOrientation;
            }
            GreDeleteFastMutex((char *)v42);
          }
          v17 = a3;
        }
        v36 = v57;
        v35 = a5;
      }
      if ( *(_DWORD *)(DeviceFromName + 184) && *(_QWORD *)(DeviceFromName + 176) )
      {
        v43 = 0LL;
        PreferredMode = -1073741584;
        v44 = *(_DWORD *)(DeviceFromName + 188);
        if ( v17 >= v44 )
        {
          goto LABEL_87;
        }
        v45 = v35 & 2;
        a5 = v45;
        if ( v45 && v36 )
        {
          _mm_lfence();
          v43 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16 * v6 + 8);
          goto LABEL_87;
        }
        v46 = 0;
        for ( j = 0; v46 < v44; v45 = a5 )
        {
          if ( (v45 || !*(_DWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v46))
            && (v36
             || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v46 + 8) + 84LL) == (_DWORD)String1) )
          {
            if ( j == v17 )
            {
              v43 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v46 + 8);
              break;
            }
            ++j;
          }
          ++v46;
        }
LABEL_87:
        if ( v43 )
        {
          v48 = *(_WORD *)(v43 + 70);
          if ( UShortFromUser < v48 )
          {
            v48 = UShortFromUser;
          }
          v49 = v48;
          v23 = v48;
          v50 = 220LL;
          RtlSetUserMemory(a4, 0, 0xDCuLL);
          RtlCopyToUser(&a4[1], (volatile void *)(v43 + *(unsigned __int16 *)(v43 + 68)), v49);
          if ( *(_WORD *)(v43 + 68) <= 0xDCu )
          {
            v50 = *(unsigned __int16 *)(v43 + 68);
          }
          RtlCopyToUser(a4, (volatile void *)v43, v50);
          if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 && *(_DWORD *)(v43 + 184) == 1 )
          {
            RtlWriteULongToUser(&a4->dmDisplayFrequency, 64);
          }
          PreferredMode = 0;
          v55 = 0;
        }
        else
        {
          v23 = UShortFromUser;
        }
        if ( PreferredMode == -1073741584 )
        {
          *(_DWORD *)(DeviceFromName + 184) = 0;
          v51 = *(char **)(DeviceFromName + 176);
          if ( v51 )
          {
            GreDeleteFastMutex(v51);
            *(_QWORD *)(DeviceFromName + 176) = 0LL;
          }
          v52 = *(char **)(DeviceFromName + 192);
          if ( v52 )
          {
            GreDeleteFastMutex(v52);
            *(_QWORD *)(DeviceFromName + 192) = 0LL;
          }
          *(_DWORD *)(DeviceFromName + 188) = 0;
        }
        goto LABEL_105;
      }
      WdLogSingleEntry0(5LL);
      WdLogGlobalForLineNumber = 11237;
      PreferredMode = -1073741823;
      break;
  }
  WdLogSingleEntry1(5LL, PreferredMode);
  WdLogGlobalForLineNumber = 11363;
  return (unsigned int)PreferredMode;
}
