/*
 * XREFs of EtwSetPerformanceTraceInformation
 * Callers:
 *     NtSetSystemInformation
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     EtwpAcquireLoggerContextByLoggerId
 *     EtwpAddMicroarchitecturalPmcToRegistry
 *     EtwpCheckGuidAccess
 *     EtwpCheckLoggerControlAccess
 *     EtwpCheckSystemTraceAccess
 *     EtwpEnableStackCaching
 *     EtwpGetMicroarchitecturalPmcAffinity
 *     EtwpReleaseLoggerContext
 *     EtwpRemoveMicroarchitecturalPmcFromRegistry
 *     EtwpSetCoverageSamplerInformation
 *     EtwpSetPmcProfileSource
 *     EtwpSetSoftRestartInformation
 *     EtwpUpdateContextRegisterTraceEvents
 *     EtwpUpdateGroupMasks
 *     EtwpUpdateLastBranchTracingConfiguration
 *     EtwpUpdateLastBranchTracingEvents
 *     EtwpUpdatePmcCounters
 *     EtwpUpdatePmcEvents
 *     EtwpUpdateProcessorTraceConfiguration
 *     EtwpUpdateProcessorTraceEvents
 *     EtwpUpdateStackTracing
 *     EtwpUpdateTagFilter
 *     EtwpUserInAdminOrLogUsersGroup
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtectionCacheAwareEx
 *     KeLeaveCriticalRegion
 *     KeReleaseMutex
 *     KeWaitForSingleObject
 *     KiGetCpuVendor
 *     memset_0
 *     NtSetIntervalProfile
 *     PsGetCurrentServerSiloGlobals
 *     PsIsCurrentThreadInServerSilo
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     SeSinglePrivilegeCheck
 *     wcsncpy_s
 *     wcsnlen
 */

__int64 __fastcall EtwSetPerformanceTraceInformation(char *Destination, SIZE_T Length, KPROCESSOR_MODE AccessMode)
{
  unsigned int v4; // r15d
  int ULongFromUser; // r13d
  __int64 v7; // rbx
  __int64 result; // rax
  int updated; // ebx
  int v10; // r14d
  int v11; // r15d
  int v12; // edi
  int v13; // r12d
  unsigned int v14; // eax
  int v15; // r13d
  int v16; // r14d
  ULONG v17; // edi
  __int64 v18; // r14
  char *v19; // rdx
  unsigned int v20; // edx
  struct _KTHREAD *v21; // rax
  unsigned int *v22; // rax
  unsigned int *v23; // rdi
  unsigned int *v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // r15
  PVOID v28; // rax
  __int64 v29; // r14
  char *v30; // rdx
  size_t v31; // r8
  ULONG v32; // edx
  void *v33; // rcx
  char v34; // r13
  unsigned int v35; // r15d
  unsigned int v36; // r15d
  __int64 v37; // r12
  int v38; // eax
  unsigned int v39; // edx
  struct _KTHREAD *v40; // rax
  unsigned int *v41; // rax
  unsigned __int64 v42; // rdi
  unsigned int *v43; // rcx
  unsigned int v44; // r15d
  unsigned int v45; // r15d
  __int64 v46; // r14
  size_t v47; // r8
  char *v48; // rdx
  unsigned int v49; // edx
  struct _KTHREAD *v50; // rax
  unsigned int *v51; // rax
  __int16 *v52; // rax
  char *v53; // rdx
  int v54; // eax
  unsigned int v55; // esi
  wchar_t *v56; // rax
  wchar_t *v57; // rdi
  unsigned int v58; // ebx
  wchar_t *Pool2; // rax
  wchar_t *v60; // r15
  char *v61; // rdx
  int v62; // eax
  char UCharFromUser; // r12
  int CpuVendor; // eax
  char v65; // al
  char v66; // al
  char v67; // al
  char v68; // al
  char v69; // al
  char v70; // al
  char v71; // al
  wchar_t UShortFromUser; // ax
  char v73; // al
  char v74; // al
  char v75; // al
  char v76; // al
  char v77; // al
  char v78; // al
  unsigned __int8 v79; // al
  char v80; // al
  unsigned int v81; // edx
  struct _KTHREAD *v82; // rax
  unsigned int *v83; // rax
  int v84; // eax
  unsigned int v86; // edx
  struct _KTHREAD *v87; // rax
  unsigned int *v88; // rax
  unsigned int v89; // r12d
  int v90; // r13d
  __int64 *v91; // rcx
  __int64 v92; // rcx
  unsigned int v93; // edx
  struct _KTHREAD *CurrentThread; // rax
  unsigned int *v95; // rax
  __int64 v96; // r15
  __int64 v97; // r14
  unsigned int v98; // r12d
  unsigned int v99; // r15d
  char v100; // al
  unsigned int v101; // edx
  struct _KTHREAD *v102; // rax
  unsigned int *v103; // rax
  unsigned int v104; // r12d
  __int64 *v105; // rcx
  __int64 v106; // rcx
  unsigned int v107; // edx
  struct _KTHREAD *v108; // rax
  unsigned int *v109; // rax
  unsigned int *v110; // r15
  unsigned int v111; // r12d
  char *v112; // rdx
  int v113; // eax
  PVOID P; // [rsp+30h] [rbp-1B8h] BYREF
  char v115; // [rsp+38h] [rbp-1B0h]
  char v116; // [rsp+39h] [rbp-1AFh]
  char v117; // [rsp+3Ah] [rbp-1AEh]
  int v118; // [rsp+3Ch] [rbp-1ACh]
  int v119; // [rsp+40h] [rbp-1A8h]
  int v120; // [rsp+44h] [rbp-1A4h]
  int v121; // [rsp+48h] [rbp-1A0h]
  int v122; // [rsp+4Ch] [rbp-19Ch]
  int v123; // [rsp+50h] [rbp-198h]
  unsigned int v124; // [rsp+54h] [rbp-194h]
  int v125; // [rsp+58h] [rbp-190h]
  ULONG v126; // [rsp+5Ch] [rbp-18Ch]
  int v127; // [rsp+60h] [rbp-188h]
  unsigned int v128; // [rsp+64h] [rbp-184h]
  unsigned int v129; // [rsp+68h] [rbp-180h]
  __int128 Destinationa; // [rsp+70h] [rbp-178h] BYREF
  wchar_t *Src[2]; // [rsp+80h] [rbp-168h]
  _DWORD v132[2]; // [rsp+90h] [rbp-158h] BYREF
  __int64 v133; // [rsp+98h] [rbp-150h] BYREF
  char v134[256]; // [rsp+A0h] [rbp-148h] BYREF
  PVOID v135[2]; // [rsp+1A0h] [rbp-48h] BYREF

  v4 = Length;
  if ( (unsigned int)Length < 4 )
  {
    return 3221225485LL;
  }
  if ( AccessMode )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)Destination);
  }
  else
  {
    ULongFromUser = *(_DWORD *)Destination;
  }
  v119 = ULongFromUser;
  v7 = *((_QWORD *)PsGetCurrentServerSiloGlobals() + 104);
  if ( ULongFromUser > 17 )
  {
    if ( ULongFromUser > 23 )
    {
      if ( ULongFromUser == 24 )
      {
        goto LABEL_298;
      }
      if ( ULongFromUser != 25 )
      {
        if ( ULongFromUser == 26 )
        {
          goto LABEL_276;
        }
        if ( ULongFromUser != 27 )
        {
          return (unsigned int)-1073741822;
        }
        if ( v4 < 0x14 )
        {
          return 3221225476LL;
        }
        v89 = v4 - 20;
        if ( (((_BYTE)v4 - 20) & 3) != 0 )
        {
          return 3221225485LL;
        }
        if ( SeSinglePrivilegeCheck(SeSystemProfilePrivilege, 1) )
        {
          if ( AccessMode )
          {
            v90 = RtlReadULongFromUser((unsigned int *)Destination + 4);
          }
          else
          {
            v90 = *((_DWORD *)Destination + 4);
          }
          v127 = v90;
          v91 = (__int64 *)(Destination + 8);
          if ( AccessMode )
          {
            LOWORD(v92) = RtlReadULong64FromUser((__int64)v91);
          }
          else
          {
            v92 = *v91;
          }
          if ( (_WORD)v92 == 0xFFFF )
          {
            v93 = *(unsigned __int8 *)(v7 + 4504);
          }
          else
          {
            v93 = (unsigned __int16)v92;
          }
          CurrentThread = KeGetCurrentThread();
          --CurrentThread->KernelApcDisable;
          v95 = EtwpAcquireLoggerContextByLoggerId(v7, v93, 1);
          v96 = (__int64)v95;
          if ( v95 )
          {
            updated = EtwpCheckLoggerControlAccess(0x80u, (__int64)v95);
            if ( updated >= 0 )
            {
              updated = EtwpUpdateContextRegisterTraceEvents(
                          v96,
                          v90,
                          (__int64)(Destination + 20),
                          v89 >> 2,
                          AccessMode);
            }
            v43 = (unsigned int *)v96;
            goto LABEL_120;
          }
          goto LABEL_71;
        }
        return 3221225569LL;
      }
      return (unsigned int)EtwpSetCoverageSamplerInformation(Destination, v4, AccessMode);
    }
    else
    {
      if ( ULongFromUser == 23 )
      {
        Destinationa = 0LL;
        LODWORD(Src[0]) = 0;
        if ( v4 < 0x18 )
        {
          return 3221225476LL;
        }
        if ( AccessMode )
        {
          RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&Destinationa, Destination, 0x18uLL);
        }
        v86 = WORD4(Destinationa);
        if ( WORD4(Destinationa) == 0xFFFF )
        {
          v86 = *(unsigned __int8 *)(v7 + 4504);
        }
        v87 = KeGetCurrentThread();
        --v87->KernelApcDisable;
        v88 = EtwpAcquireLoggerContextByLoggerId(v7, v86, 1);
        v42 = (unsigned __int64)v88;
        if ( !v88 )
        {
          goto LABEL_71;
        }
        updated = EtwpCheckLoggerControlAccess(0x80u, (__int64)v88);
        if ( updated < 0 )
        {
          goto LABEL_119;
        }
        v84 = EtwpUpdateProcessorTraceConfiguration(v42, (__int64)&Destinationa);
        goto LABEL_242;
      }
      if ( ULongFromUser != 18 )
      {
        if ( ULongFromUser != 19 )
        {
          if ( ULongFromUser == 20 )
          {
            goto LABEL_298;
          }
          if ( ULongFromUser == 21 )
          {
            if ( AccessMode && !EtwpUserInAdminOrLogUsersGroup() )
            {
              return 3221225506LL;
            }
            if ( v4 - 36 > 0x1FC )
            {
              return 3221225476LL;
            }
            if ( (unsigned __int8)(Destination[4] - 2) > 1u )
            {
              return 3221225561LL;
            }
            LODWORD(P) = v4 + 246;
            v58 = (v4 - 34) >> 1;
            Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v4 + 246, 'PwtE');
            v60 = Pool2;
            v135[0] = Pool2;
            if ( !Pool2 )
            {
              return 3221225495LL;
            }
            wcsncpy_s(Pool2 + 140, v58, (const wchar_t *)Destination + 17, v58);
            v61 = Destination + 16;
            if ( AccessMode )
            {
              RtlCopyFromUser(&Destinationa, v61, 0xCuLL);
            }
            else
            {
              RtlCopyVolatileMemory(&Destinationa, v61, 0xCuLL);
            }
            if ( AccessMode )
            {
              v62 = RtlReadULongFromUser((unsigned int *)Destination + 7);
            }
            else
            {
              v62 = *((_DWORD *)Destination + 7);
            }
            *((_DWORD *)v60 + 2) = v62;
            if ( AccessMode )
            {
              UCharFromUser = RtlReadUCharFromUser((__int64)(Destination + 32));
            }
            else
            {
              UCharFromUser = Destination[32];
            }
            v116 = UCharFromUser;
            CpuVendor = KiGetCpuVendor();
            if ( CpuVendor == 2 )
            {
              if ( AccessMode )
              {
                RtlReadUCharFromUser((__int64)(Destination + 4));
                v65 = RtlReadUCharFromUser((__int64)(Destination + 8));
              }
              else
              {
                v65 = Destination[8];
              }
              *(_BYTE *)v60 = v65;
              if ( AccessMode )
              {
                v66 = RtlReadUCharFromUser((__int64)(Destination + 9));
              }
              else
              {
                v66 = Destination[9];
              }
              *((_BYTE *)v60 + 1) = v66;
              if ( AccessMode )
              {
                v67 = RtlReadUCharFromUser((__int64)(Destination + 10));
              }
              else
              {
                v67 = Destination[10];
              }
              *((_BYTE *)v60 + 2) = v67;
              if ( AccessMode )
              {
                v68 = RtlReadUCharFromUser((__int64)(Destination + 11));
              }
              else
              {
                v68 = Destination[11];
              }
              *((_BYTE *)v60 + 3) = v68;
              if ( AccessMode )
              {
                v69 = RtlReadUCharFromUser((__int64)(Destination + 12));
              }
              else
              {
                v69 = Destination[12];
              }
              *((_BYTE *)v60 + 4) = v69;
              if ( AccessMode )
              {
                v70 = RtlReadUCharFromUser((__int64)(Destination + 13));
              }
              else
              {
                v70 = Destination[13];
              }
              *((_BYTE *)v60 + 5) = v70;
            }
            else if ( CpuVendor == 1 )
            {
              if ( AccessMode )
              {
                v71 = RtlReadUCharFromUser((__int64)(Destination + 4));
              }
              else
              {
                v71 = Destination[4];
              }
              if ( v71 == 2 )
              {
                if ( AccessMode )
                {
                  v79 = RtlReadUCharFromUser((__int64)(Destination + 8));
                }
                else
                {
                  v79 = Destination[8];
                }
                *v60 = v79;
                if ( AccessMode )
                {
                  v80 = RtlReadUCharFromUser((__int64)(Destination + 9));
                }
                else
                {
                  v80 = Destination[9];
                }
                *((_BYTE *)v60 + 2) = v80;
              }
              else
              {
                if ( AccessMode )
                {
                  UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)Destination + 4);
                }
                else
                {
                  UShortFromUser = *((_WORD *)Destination + 4);
                }
                *v60 = UShortFromUser;
                if ( AccessMode )
                {
                  v73 = RtlReadUCharFromUser((__int64)(Destination + 10));
                }
                else
                {
                  v73 = Destination[10];
                }
                *((_BYTE *)v60 + 2) = v73;
                if ( AccessMode )
                {
                  v74 = RtlReadUCharFromUser((__int64)(Destination + 11));
                }
                else
                {
                  v74 = Destination[11];
                }
                *((_BYTE *)v60 + 3) = v74;
                if ( AccessMode )
                {
                  v75 = RtlReadUCharFromUser((__int64)(Destination + 12));
                }
                else
                {
                  v75 = Destination[12];
                }
                *((_BYTE *)v60 + 4) = v75;
                if ( AccessMode )
                {
                  v76 = RtlReadUCharFromUser((__int64)(Destination + 13));
                }
                else
                {
                  v76 = Destination[13];
                }
                *((_BYTE *)v60 + 5) = v76;
                if ( AccessMode )
                {
                  v77 = RtlReadUCharFromUser((__int64)(Destination + 14));
                }
                else
                {
                  v77 = Destination[14];
                }
                *((_BYTE *)v60 + 6) = v77;
                if ( AccessMode )
                {
                  v78 = RtlReadUCharFromUser((__int64)(Destination + 15));
                }
                else
                {
                  v78 = Destination[15];
                }
                *((_BYTE *)v60 + 7) = v78;
              }
            }
            *((_QWORD *)v60 + 2) = 2097153LL;
            memset_0(v60 + 12, 0, 0x100uLL);
            EtwpGetMicroarchitecturalPmcAffinity((__int64)&Destinationa, v60 + 8);
            updated = guard_dispatch_icall_no_overrides(20LL, (unsigned int)P, v60);
            if ( UCharFromUser )
            {
              updated = EtwpAddMicroarchitecturalPmcToRegistry((unsigned __int8 *)v60, (__int64)&Destinationa);
            }
            v33 = v60;
          }
          else
          {
            Destinationa = 0LL;
            Src[0] = 0LL;
            v132[1] = 0;
            memset_0(v132, 0, 0x10CuLL);
            LODWORD(P) = 0;
            if ( AccessMode && !EtwpUserInAdminOrLogUsersGroup() )
            {
              return 3221225506LL;
            }
            if ( v4 != 20 )
            {
              return 3221225476LL;
            }
            v53 = Destination + 8;
            if ( AccessMode )
            {
              RtlCopyFromUser(v135, v53, 0xCuLL);
            }
            else
            {
              RtlCopyVolatileMemory(v135, v53, 0xCuLL);
            }
            if ( AccessMode )
            {
              v54 = RtlReadULongFromUser((unsigned int *)Destination + 1);
            }
            else
            {
              v54 = *((_DWORD *)Destination + 1);
            }
            LODWORD(Destinationa) = v54;
            updated = guard_dispatch_icall_no_overrides(1LL, 24LL, &Destinationa, &P);
            if ( updated < 0 )
            {
              return (unsigned int)updated;
            }
            v132[0] = Destinationa;
            v133 = 2097153LL;
            memset_0(v134, 0, sizeof(v134));
            EtwpGetMicroarchitecturalPmcAffinity((__int64)v135, (unsigned __int16 *)&v133);
            v55 = wcsnlen(Src[0], 0xFFuLL);
            v56 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * (v55 + 1), 'PwtE');
            v57 = v56;
            if ( !v56 )
            {
              return 3221225495LL;
            }
            wcsncpy_s(v56, v55 + 1, Src[0], v55);
            updated = guard_dispatch_icall_no_overrides(21LL, 272LL, v132);
            EtwpRemoveMicroarchitecturalPmcFromRegistry(v57, v55, (__int64)v135);
            v33 = v57;
          }
          v32 = 1350005829;
LABEL_231:
          ExFreePoolWithTag(v33, v32);
          return (unsigned int)updated;
        }
        Destinationa = 0LL;
        LODWORD(Src[0]) = 0;
        if ( v4 < 0x18 )
        {
          return 3221225476LL;
        }
        if ( AccessMode )
        {
          RtlCopyFromUser(&Destinationa, Destination, 0x18uLL);
        }
        else
        {
          RtlCopyVolatileMemory(&Destinationa, Destination, 0x18uLL);
        }
        v81 = WORD4(Destinationa);
        if ( WORD4(Destinationa) == 0xFFFF )
        {
          v81 = *(unsigned __int8 *)(v7 + 4504);
        }
        v82 = KeGetCurrentThread();
        --v82->KernelApcDisable;
        v83 = EtwpAcquireLoggerContextByLoggerId(v7, v81, 1);
        v42 = (unsigned __int64)v83;
        if ( !v83 )
        {
          goto LABEL_71;
        }
        updated = EtwpCheckLoggerControlAccess(0x80u, (__int64)v83);
        if ( updated < 0 )
        {
          goto LABEL_119;
        }
        v84 = EtwpUpdateLastBranchTracingConfiguration(v42, (unsigned __int32)Src[0]);
LABEL_242:
        updated = v84;
        goto LABEL_119;
      }
      return (unsigned int)EtwpSetSoftRestartInformation((__int64)Destination, v4, AccessMode);
    }
  }
  if ( ULongFromUser == 17 )
  {
    goto LABEL_121;
  }
  if ( ULongFromUser > 10 )
  {
    switch ( ULongFromUser )
    {
      case 11:
        v34 = 0;
        if ( v4 < 0x10 )
        {
          return 3221225476LL;
        }
        v35 = v4 - 16;
        if ( (v35 & 3) != 0 )
        {
          return 3221225485LL;
        }
        v36 = v35 >> 2;
        if ( v36 > 1 )
        {
          return 3221225485LL;
        }
        if ( AccessMode )
        {
          LOWORD(v37) = RtlReadULong64FromUser((__int64)(Destination + 8));
        }
        else
        {
          v37 = *((_QWORD *)Destination + 1);
        }
        if ( v36 )
        {
          if ( AccessMode )
          {
            v38 = RtlReadULongFromUser((unsigned int *)Destination + 4);
          }
          else
          {
            v38 = *((_DWORD *)Destination + 4);
          }
          if ( v38 != 1316 )
          {
            return 3221225485LL;
          }
          v34 = 1;
          v115 = 1;
        }
        if ( SeSinglePrivilegeCheck(SeSystemProfilePrivilege, AccessMode) )
        {
          if ( PsIsCurrentThreadInServerSilo() )
          {
            return 3221225506LL;
          }
          if ( (_WORD)v37 == 0xFFFF )
          {
            v39 = *(unsigned __int8 *)(v7 + 4504);
          }
          else
          {
            v39 = (unsigned __int16)v37;
          }
          v40 = KeGetCurrentThread();
          --v40->KernelApcDisable;
          v41 = EtwpAcquireLoggerContextByLoggerId(EtwpHostSiloState, v39, 1);
          v42 = (unsigned __int64)v41;
          if ( !v41 )
          {
            KeLeaveCriticalRegion();
            return 3221226134LL;
          }
          updated = EtwpCheckLoggerControlAccess(0x80u, (__int64)v41);
          if ( updated >= 0 )
          {
            if ( v34 )
            {
              _InterlockedOr((volatile signed __int32 *)(v42 + 816), 0x400u);
            }
            else
            {
              _InterlockedAnd((volatile signed __int32 *)(v42 + 816), 0xFFFFFBFF);
            }
          }
          goto LABEL_119;
        }
        break;
      case 12:
        if ( v4 < 0x10 )
        {
          return 3221225476LL;
        }
        result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( SeSinglePrivilegeCheck(SeSystemProfilePrivilege, AccessMode) )
        {
          if ( PsIsCurrentThreadInServerSilo() )
          {
            return 3221225506LL;
          }
          v27 = (v4 - 16) >> 2;
          if ( (unsigned int)v27 > EtwpMaxProfilingSources )
          {
            return 3221225485LL;
          }
          v28 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 4 * v27, 'XwtE');
          v29 = (__int64)v28;
          P = v28;
          if ( v28 )
          {
            v30 = Destination + 16;
            v31 = 4 * v27;
            if ( AccessMode )
            {
              RtlCopyFromUser(v28, v30, v31);
            }
            else
            {
              RtlCopyVolatileMemory(v28, v30, v31);
            }
            updated = EtwpSetPmcProfileSource(v29, v27);
            v32 = 0;
            v33 = (void *)v29;
            goto LABEL_231;
          }
          return 3221225495LL;
        }
        break;
      case 14:
      case 15:
        goto LABEL_298;
      case 16:
LABEL_276:
        if ( v4 != 32 )
        {
          return 3221225476LL;
        }
        if ( AccessMode )
        {
          LOWORD(v97) = RtlReadULong64FromUser((__int64)(Destination + 8));
        }
        else
        {
          v97 = *((_QWORD *)Destination + 1);
        }
        if ( AccessMode )
        {
          v98 = RtlReadULongFromUser((unsigned int *)Destination + 5);
        }
        else
        {
          v98 = *((_DWORD *)Destination + 5);
        }
        v128 = v98;
        if ( AccessMode )
        {
          v99 = RtlReadULongFromUser((unsigned int *)Destination + 6);
        }
        else
        {
          v99 = *((_DWORD *)Destination + 6);
        }
        v129 = v99;
        if ( AccessMode )
        {
          v100 = RtlReadUCharFromUser((__int64)(Destination + 16));
        }
        else
        {
          v100 = Destination[16];
        }
        v117 = v100;
        if ( !v100 )
        {
          return 3221225659LL;
        }
        if ( (_WORD)v97 == 0xFFFF )
        {
          v101 = *(unsigned __int8 *)(v7 + 4504);
        }
        else
        {
          v101 = (unsigned __int16)v97;
        }
        v102 = KeGetCurrentThread();
        --v102->KernelApcDisable;
        v103 = EtwpAcquireLoggerContextByLoggerId(v7, v101, 1);
        v42 = (unsigned __int64)v103;
        if ( !v103 )
        {
          goto LABEL_71;
        }
        updated = EtwpCheckLoggerControlAccess(0x80u, (__int64)v103);
        if ( updated >= 0 )
        {
          v84 = EtwpEnableStackCaching(v42, v98, v99, ULongFromUser == 26);
          goto LABEL_242;
        }
LABEL_119:
        v43 = (unsigned int *)v42;
LABEL_120:
        EtwpReleaseLoggerContext(v43, 1);
        goto LABEL_74;
      default:
        return (unsigned int)-1073741822;
    }
    return 3221225569LL;
  }
  switch ( ULongFromUser )
  {
    case 10:
LABEL_121:
      if ( v4 < 0x10 )
      {
        return 3221225476LL;
      }
      v44 = v4 - 16;
      if ( (v44 & 3) != 0 )
      {
        return 3221225485LL;
      }
      v45 = v44 >> 2;
      if ( (unsigned __int16)v45 > 4u )
      {
        return 3221225485LL;
      }
      if ( PsIsCurrentThreadInServerSilo() )
      {
        return 3221225506LL;
      }
      if ( AccessMode )
      {
        LOWORD(v46) = RtlReadULong64FromUser((__int64)(Destination + 8));
      }
      else
      {
        v46 = *((_QWORD *)Destination + 1);
      }
      v47 = 4LL * (unsigned __int16)v45;
      v48 = Destination + 16;
      if ( AccessMode )
      {
        RtlCopyFromUser(&Destinationa, v48, v47);
      }
      else
      {
        RtlCopyVolatileMemory(&Destinationa, v48, v47);
      }
      if ( (_WORD)v46 == 0xFFFF )
      {
        v49 = *(unsigned __int8 *)(v7 + 4504);
      }
      else
      {
        v49 = (unsigned __int16)v46;
      }
      v50 = KeGetCurrentThread();
      --v50->KernelApcDisable;
      v51 = EtwpAcquireLoggerContextByLoggerId(v7, v49, 1);
      v42 = (unsigned __int64)v51;
      if ( v51 )
      {
        v24 = v51;
        if ( (v51[3] & 0x2000000) == 0 )
        {
          goto LABEL_73;
        }
        updated = EtwpCheckSystemTraceAccess((__int64)v51, 0x80u);
        if ( updated >= 0 )
        {
          v52 = (__int16 *)EtwpPoolTagFilter;
          if ( ULongFromUser != 10 )
          {
            v52 = EtwpObjectTypeFilter;
          }
          EtwpUpdateTagFilter(&Destinationa, v45, (__int64)&v52[10 * *(unsigned __int8 *)(v42 + 818)]);
        }
        goto LABEL_119;
      }
LABEL_71:
      updated = -1073741162;
LABEL_74:
      KeLeaveCriticalRegion();
      return (unsigned int)updated;
    case 1:
      Destinationa = 0LL;
      *(_OWORD *)Src = 0LL;
      if ( v4 != 48 )
      {
        return 3221225476LL;
      }
      if ( AccessMode )
      {
        LOWORD(v18) = RtlReadULong64FromUser((__int64)(Destination + 8));
      }
      else
      {
        v18 = *((_QWORD *)Destination + 1);
      }
      v19 = Destination + 16;
      if ( AccessMode )
      {
        RtlCopyFromUser(&Destinationa, v19, 0x20uLL);
      }
      else
      {
        RtlCopyVolatileMemory(&Destinationa, v19, 0x20uLL);
      }
      if ( (_WORD)v18 == 0xFFFF )
      {
        v20 = *(unsigned __int8 *)(v7 + 4504);
      }
      else
      {
        v20 = (unsigned __int16)v18;
      }
      v21 = KeGetCurrentThread();
      --v21->KernelApcDisable;
      v22 = EtwpAcquireLoggerContextByLoggerId(v7, v20, 1);
      v23 = v22;
      if ( !v22 )
      {
        goto LABEL_71;
      }
      v24 = v22;
      if ( (v22[3] & 0x2000000) != 0 )
      {
        updated = EtwpCheckSystemTraceAccess((__int64)v22, 0x80u);
        if ( updated >= 0 )
        {
          updated = EtwpUpdateGroupMasks((__int64)v23, &Destinationa);
        }
        KeReleaseMutex((PRKMUTEX)(v23 + 158), 0);
        v25 = *v23;
        v26 = *((_QWORD *)v23 + 170);
        goto LABEL_323;
      }
LABEL_73:
      EtwpReleaseLoggerContext(v24, 1);
      updated = -1073741811;
      goto LABEL_74;
    case 3:
      if ( v4 == 8 )
      {
        if ( !PsIsCurrentThreadInServerSilo() )
        {
          if ( AccessMode )
          {
            v17 = RtlReadULongFromUser((unsigned int *)Destination + 1);
          }
          else
          {
            v17 = *((_DWORD *)Destination + 1);
          }
          v126 = v17;
          KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
          updated = NtSetIntervalProfile(v17, ProfileTime);
          if ( updated >= 0 )
          {
            EtwpProfileInterval = v17;
          }
          goto LABEL_59;
        }
        return 3221225506LL;
      }
      return 3221225476LL;
    case 5:
      if ( ((v4 - 16) & 0xFFFFFFFB) != 0 )
      {
        return 3221225476LL;
      }
      result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
      updated = result;
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( !PsIsCurrentThreadInServerSilo() )
      {
        if ( AccessMode )
        {
          v13 = RtlReadULongFromUser((unsigned int *)Destination + 1);
        }
        else
        {
          v13 = *((_DWORD *)Destination + 1);
        }
        v123 = v13;
        if ( !v13 )
        {
          return 3221225485LL;
        }
        if ( AccessMode )
        {
          v14 = RtlReadULongFromUser((unsigned int *)Destination + 2);
        }
        else
        {
          v14 = *((_DWORD *)Destination + 2);
        }
        LODWORD(P) = v14;
        v124 = v14;
        if ( v14 < 0x3E8 )
        {
          return 3221225485LL;
        }
        if ( AccessMode )
        {
          v15 = RtlReadULongFromUser((unsigned int *)Destination + 3);
        }
        else
        {
          v15 = *((_DWORD *)Destination + 3);
        }
        v125 = v15;
        if ( !v15 )
        {
          return 3221225485LL;
        }
        v16 = EtwpSpinLockHoldThreshold;
        v118 = EtwpSpinLockHoldThreshold;
        if ( v4 == 20 )
        {
          v16 = AccessMode ? RtlReadULongFromUser((unsigned int *)Destination + 4) : *((_DWORD *)Destination + 4);
          v118 = v16;
          if ( (unsigned int)(v16 - 1) <= 0xF423E )
          {
            return 3221225485LL;
          }
        }
        KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
        EtwpSpinLockHoldThreshold = v16;
        EtwpSpinLockSpinThreshold = v13;
        EtwpSpinLockAcquireSampleRate = (int)P;
        EtwpSpinLockContentionSampleRate = v15;
        goto LABEL_59;
      }
      return 3221225506LL;
  }
  if ( ULongFromUser != 6 )
  {
    if ( ULongFromUser == 7 )
    {
      if ( v4 == 16 )
      {
        result = EtwpCheckGuidAccess((unsigned int *)&SystemTraceControlGuid, 0x80u, 0LL);
        updated = result;
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( !PsIsCurrentThreadInServerSilo() )
        {
          if ( AccessMode )
          {
            v10 = RtlReadULongFromUser((unsigned int *)Destination + 1);
          }
          else
          {
            v10 = *((_DWORD *)Destination + 1);
          }
          v120 = v10;
          if ( AccessMode )
          {
            v11 = RtlReadULongFromUser((unsigned int *)Destination + 2);
          }
          else
          {
            v11 = *((_DWORD *)Destination + 2);
          }
          v121 = v11;
          if ( AccessMode )
          {
            v12 = RtlReadULongFromUser((unsigned int *)Destination + 3);
          }
          else
          {
            v12 = *((_DWORD *)Destination + 3);
          }
          v122 = v12;
          KeWaitForSingleObject(&EtwpGroupMaskMutex, Executive, 0, 0, 0LL);
          EtwpExecutiveResourceReleaseSampleRate = v10;
          EtwpExecutiveResourceContentionSampleRate = v11;
          EtwpExecutiveResourceTimeout = v12;
LABEL_59:
          KeReleaseMutex(&EtwpGroupMaskMutex, 0);
          return (unsigned int)updated;
        }
        return 3221225506LL;
      }
      return 3221225476LL;
    }
    return (unsigned int)-1073741822;
  }
LABEL_298:
  if ( v4 < 0x10 )
  {
    return 3221225476LL;
  }
  v104 = v4 - 16;
  if ( (((_BYTE)v4 - 16) & 3) == 0 )
  {
    if ( PsIsCurrentThreadInServerSilo() && (unsigned int)(ULongFromUser - 14) <= 1 )
    {
      return 3221225506LL;
    }
    v105 = (__int64 *)(Destination + 8);
    if ( AccessMode )
    {
      LOWORD(v106) = RtlReadULong64FromUser((__int64)v105);
    }
    else
    {
      v106 = *v105;
    }
    if ( (_WORD)v106 == 0xFFFF )
    {
      v107 = *(unsigned __int8 *)(v7 + 4504);
    }
    else
    {
      v107 = (unsigned __int16)v106;
    }
    v108 = KeGetCurrentThread();
    --v108->KernelApcDisable;
    v109 = EtwpAcquireLoggerContextByLoggerId(v7, v107, 1);
    v110 = v109;
    if ( v109 )
    {
      updated = EtwpCheckLoggerControlAccess(0x80u, (__int64)v109);
      if ( updated >= 0 )
      {
        v111 = v104 >> 2;
        v112 = Destination + 16;
        switch ( ULongFromUser )
        {
          case 6:
            v113 = EtwpUpdateStackTracing((RTL_BITMAP *)v110, (__int64)v112, v111, AccessMode);
LABEL_321:
            updated = v113;
            goto LABEL_322;
          case 15:
            v113 = EtwpUpdatePmcCounters((__int64)v110, (__int64)v112, v111, AccessMode);
            goto LABEL_321;
          case 14:
            v113 = EtwpUpdatePmcEvents((__int64)v110, (__int64)v112, v111, AccessMode);
            goto LABEL_321;
        }
        if ( ULongFromUser != 20 )
        {
          v113 = EtwpUpdateProcessorTraceEvents((__int64)v110, (__int64)v112, v111, AccessMode);
          goto LABEL_321;
        }
        EtwpUpdateLastBranchTracingEvents((__int64)v110, (__int64)v112, v111, AccessMode);
      }
LABEL_322:
      KeReleaseMutex((PRKMUTEX)(v110 + 158), 0);
      v25 = *v110;
      v26 = *((_QWORD *)v110 + 170);
LABEL_323:
      ExReleaseRundownProtectionCacheAwareEx(*(PEX_RUNDOWN_REF_CACHE_AWARE *)(*(_QWORD *)(v26 + 704) + 8 * v25), 1u);
      goto LABEL_74;
    }
    goto LABEL_71;
  }
  return 3221225485LL;
}
