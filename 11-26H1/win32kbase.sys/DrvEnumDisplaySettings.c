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
  __int64 v35; // r8
  char v36; // al
  int v37; // r11d
  __int64 v38; // rcx
  __int64 *v39; // rax
  __int64 v40; // r8
  __int64 v41; // rcx
  struct _devicemodeW *v42; // rax
  struct _devicemodeW *v43; // rbx
  __int64 v44; // rsi
  unsigned int v45; // r10d
  int v46; // eax
  unsigned int v47; // r8d
  int j; // r9d
  unsigned __int16 v49; // ax
  unsigned int v50; // ebx
  size_t v51; // r14
  char *v52; // rcx
  char *v53; // rcx
  unsigned __int16 UShortFromUser; // [rsp+38h] [rbp-60h]
  PCUNICODE_STRING String1; // [rsp+40h] [rbp-58h] BYREF
  int v56; // [rsp+48h] [rbp-50h]
  unsigned __int64 v57; // [rsp+50h] [rbp-48h]
  __int64 v58; // [rsp+58h] [rbp-40h] BYREF
  __int64 v59; // [rsp+60h] [rbp-38h] BYREF
  WORD *p_dmDriverExtra; // [rsp+68h] [rbp-30h]

  v6 = a3;
  PreferredMode = -1073741585;
  DeviceFromName = 0LL;
  v57 = 0LL;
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
      v57 = DeviceFromName;
    }
    if ( DeviceFromName && !*(_QWORD *)(DeviceFromName + 136) )
    {
      if ( (*(_DWORD *)(DeviceFromName + 160) & 0x6000008) == 0 )
      {
        DeviceFromName = 0LL;
      }
      v57 = DeviceFromName;
    }
    if ( v16 )
    {
      GreDeleteFastMutex(v16);
    }
  }
  else if ( a2 )
  {
    DeviceFromName = *(_QWORD *)(a2 + 2568);
    v57 = DeviceFromName;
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
      v57 = v18;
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
      SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v58);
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
          v56 = 0;
        }
      }
      GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v58,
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
      v36 = a5;
      v37 = a5 & 4;
      LODWORD(v58) = v37;
      if ( (a5 & 4) == 0 )
      {
        if ( *(_WORD *)(W32GetUserSessionState(v34, v33, v35) + 70120) )
        {
          SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v59);
          v39 = *(__int64 **)(*(_QWORD *)(W32GetSessionState(v38) + 88) + 3952LL);
          if ( v39 )
          {
            while ( v39[321] != DeviceFromName || !*((_DWORD *)v39 + 3) )
            {
              v39 = (__int64 *)*v39;
              if ( !v39 )
              {
                goto LABEL_63;
              }
            }
            v41 = v39[323];
            if ( (*(_DWORD *)(v41 + 72) & 0x80u) != 0 )
            {
              LODWORD(String1) = *(_DWORD *)(v41 + 84);
            }
          }
LABEL_63:
          GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
            (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
            v59,
            v40);
        }
        else
        {
          v42 = (struct _devicemodeW *)PALLOCMEM(0x100DBuLL, 0x76656447u);
          v43 = v42;
          if ( v42 )
          {
            memset(v42, 0, sizeof(struct _devicemodeW));
            v43->dmSize = -8739;
            if ( (int)DrvGetDisplayDriverParameters(DeviceFromName, v43, 0, 0LL) >= 0 && (v43->dmFields & 0x80u) != 0 )
            {
              LODWORD(String1) = v43->dmDisplayOrientation;
            }
            GreDeleteFastMutex((char *)v43);
          }
          v17 = a3;
        }
        v37 = v58;
        v36 = a5;
      }
      if ( *(_DWORD *)(DeviceFromName + 184) && *(_QWORD *)(DeviceFromName + 176) )
      {
        v44 = 0LL;
        PreferredMode = -1073741584;
        v45 = *(_DWORD *)(DeviceFromName + 188);
        if ( v17 >= v45 )
        {
          goto LABEL_87;
        }
        v46 = v36 & 2;
        a5 = v46;
        if ( v46 && v37 )
        {
          _mm_lfence();
          v44 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16 * v6 + 8);
          goto LABEL_87;
        }
        v47 = 0;
        for ( j = 0; v47 < v45; v46 = a5 )
        {
          if ( (v46 || !*(_DWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v47))
            && (v37
             || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v47 + 8) + 84LL) == (_DWORD)String1) )
          {
            if ( j == v17 )
            {
              v44 = *(_QWORD *)(*(_QWORD *)(DeviceFromName + 192) + 16LL * v47 + 8);
              break;
            }
            ++j;
          }
          ++v47;
        }
LABEL_87:
        if ( v44 )
        {
          v49 = *(_WORD *)(v44 + 70);
          if ( UShortFromUser < v49 )
          {
            v49 = UShortFromUser;
          }
          v50 = v49;
          v23 = v49;
          v51 = 220LL;
          RtlSetUserMemory(a4, 0, 0xDCuLL);
          RtlCopyToUser(&a4[1], (volatile void *)(v44 + *(unsigned __int16 *)(v44 + 68)), v50);
          if ( *(_WORD *)(v44 + 68) <= 0xDCu )
          {
            v51 = *(unsigned __int16 *)(v44 + 68);
          }
          RtlCopyToUser(a4, (volatile void *)v44, v51);
          if ( (*(_DWORD *)(DeviceFromName + 160) & 0x800000) != 0 && *(_DWORD *)(v44 + 184) == 1 )
          {
            RtlWriteULongToUser(&a4->dmDisplayFrequency, 64);
          }
          PreferredMode = 0;
          v56 = 0;
        }
        else
        {
          v23 = UShortFromUser;
        }
        if ( PreferredMode == -1073741584 )
        {
          *(_DWORD *)(DeviceFromName + 184) = 0;
          v52 = *(char **)(DeviceFromName + 176);
          if ( v52 )
          {
            GreDeleteFastMutex(v52);
            *(_QWORD *)(DeviceFromName + 176) = 0LL;
          }
          v53 = *(char **)(DeviceFromName + 192);
          if ( v53 )
          {
            GreDeleteFastMutex(v53);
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
