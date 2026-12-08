/*
 * XREFs of ?bDeleteSurface@SURFACE@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@W4_CLEANUPTYPE@@H@Z
 * Callers:
 *     ??$vGarbageCollectObject@VSURFREFGC@@@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@@Z
 *     ?bDeleteSurface@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHSURF__@@@Z
 *     ?bDeleteSurface@SURFREF@@QEAAHAEAUSESSION_GLOBALS@Base@Gre@@H@Z
 *     ?GrepDeleteOneGdiObject@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@PEAVOBJECT@@@Z
 *     ?GrepDeleteReferencedSurface@@YAJPEAUHSURF__@@_N@Z
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 *     ?UpdateDisplayMode@PDEVOBJ@@QEAAHPEAU_devicemodeW@@@Z
 *     bMigrateSurfaceForConversion
 *     vDynamicConvertNewSurfaceDCs
 * Callees:
 *     ??$GreAcquireSemaphore@$01$$V@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??$GreAcquireSemaphore@$07VPDEVOBJ@@@@YAXVPDEVOBJ@@@Z
 *     ??$GrepAcquireLockValidate@$0CE@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0CE@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0NEEDDYNAMICMODECHANGESHARELOCK@@QEAA@_N@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1MapViewOfSectionObj@Gre@@QEAA@XZ
 *     ??1SectionObj@Gre@@QEAA@XZ
 *     ?bAllowShareAccess@PDEVOBJ@@QEBAHXZ
 *     ?bIsDefault@SURFACE@@QEBA_NXZ
 *     ?bPrepareTrgDco@DEVLOCKOBJ@@QEAAHPEAVXDCOBJ@@@Z
 *     ?bStockSurface@SURFACE@@QEAAHXZ
 *     ?EngTryFreeUserMem@@YA_NPEAX@Z
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?GrepIsLockOwnedByCurrentThread@@YA_NQEAUHSEMAPHORE__@@@Z
 *     ?GrepW32PidFromW32Process@@YAKPEAU_W32PROCESS@@@Z
 *     ?HmgRemoveObjectImpl@@YAPEAXAEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@JJW4HandleLockOptions@@EPEAK@Z
 *     ?Unmap@MapViewOfSectionObj@Gre@@SA_NKPEAX@Z
 *     ?vCleanUp@W32PIDLOCK@@QEAAXXZ
 *     ?vDeleteDriverRealization@SURFACE@@QEAAXXZ
 *     ?vFreeKernelSection@@YAXPEAX@Z
 *     ?vUnlock@NEEDGRELOCK@@QEAAXXZ
 *     ?vUnlockIfNeeded@NEEDDYNAMICMODECHANGESHARELOCK@@QEAAXXZ
 *     ?vUnrefPalette@XEPALOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EngSetLastError
 *     Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline
 *     GreGetObjectOwner
 *     HmgDecrementShareReferenceCount
 *     HmgRemoveObject
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     SURFACE_Free
 *     UMPDGetThreadClientPID
 */

__int64 __fastcall SURFACE::bDeleteSurface(__int64 a1, __int64 a2, int a3, int a4)
{
  unsigned int v6; // esi
  PVOID *v7; // rdx
  char *v8; // r15
  void *v9; // r13
  char *v10; // r15
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int16 v13; // r12
  _ERESOURCE *v14; // rcx
  __int64 v15; // rax
  __int128 v16; // xmm0
  ULONG_PTR v17; // rax
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  bool IsLockOwnedByCurrentThread; // al
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rbx
  __int64 v24; // rbx
  __int64 v25; // rdx
  __int64 v26; // rcx
  int (*v27)(void); // rax
  void *v28; // rbx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // r8
  void (__fastcall *v35)(__int64); // rax
  int v36; // eax
  _ERESOURCE *v37; // rbx
  PEPROCESS *v38; // r8
  __int64 v39; // rax
  __int64 v40; // rcx
  _QWORD *v41; // rdx
  PVOID v42; // r14
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 SessionState; // rax
  __int64 v48; // r8
  __int64 v49; // rdx
  _ERESOURCE **v50; // rcx
  _ERESOURCE **v51; // rcx
  __int64 v52; // rdx
  __int64 v53; // r8
  struct _GRETHREAD *CurrentThread; // rax
  int v55; // r14d
  __int64 v56; // rbx
  PVOID v57; // rcx
  int v58; // eax
  PVOID v59; // rdx
  int (*v60)(void); // rax
  PVOID v61; // rbx
  void (__fastcall *v62)(PVOID); // rax
  int v63; // eax
  int (*v64)(void); // rax
  void (__fastcall *v65)(__int64); // rax
  __int64 v66; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v67; // [rsp+50h] [rbp-B8h] BYREF
  PVOID BaseAddress; // [rsp+58h] [rbp-B0h] BYREF
  ULONG_PTR RegionSize; // [rsp+60h] [rbp-A8h] BYREF
  int v70; // [rsp+68h] [rbp-A0h]
  int v71; // [rsp+6Ch] [rbp-9Ch]
  __int64 v72; // [rsp+70h] [rbp-98h]
  __int64 v73; // [rsp+78h] [rbp-90h] BYREF
  void *v74; // [rsp+80h] [rbp-88h]
  __int64 v75; // [rsp+88h] [rbp-80h]
  _ERESOURCE *v76; // [rsp+90h] [rbp-78h] BYREF
  void *v77[2]; // [rsp+98h] [rbp-70h] BYREF
  __int128 v78; // [rsp+A8h] [rbp-60h]
  __int64 v79; // [rsp+B8h] [rbp-50h]
  __int64 v80; // [rsp+C0h] [rbp-48h]
  __int128 v81; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v82; // [rsp+D8h] [rbp-30h]
  __int128 v83; // [rsp+E8h] [rbp-20h]
  _ERESOURCE **v84[2]; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v85; // [rsp+108h] [rbp+0h] BYREF
  __int64 v86; // [rsp+118h] [rbp+10h]
  int v87; // [rsp+120h] [rbp+18h]
  __int64 v88; // [rsp+190h] [rbp+88h]
  __int64 v89; // [rsp+198h] [rbp+90h]

  v6 = 1;
  if ( !SURFACE::bIsDefault((SURFACE *)a1) && a1 )
  {
    v7 = (PVOID *)(a1 + 72);
    v74 = 0LL;
    v8 = 0LL;
    v75 = 0LL;
    v9 = 0LL;
    v70 = 0;
    if ( !*(_WORD *)(a1 + 100) )
    {
      v10 = (char *)*v7;
      v9 = *(void **)(a1 + 224);
      v74 = *(void **)(a1 + 192);
      v75 = *(_QWORD *)(a1 + 184);
      v70 = *(_DWORD *)(a1 + 216);
      v8 = &v10[-(unsigned __int16)*(_DWORD *)(a1 + 212)];
    }
    v11 = *(_OWORD *)(a1 + 272);
    v12 = *(_OWORD *)(a1 + 288);
    v13 = *(_WORD *)(a1 + 102);
    v14 = (_ERESOURCE *)(*(_QWORD *)a2 + 624LL);
    v73 = *(_QWORD *)(a1 + 128);
    v15 = *(_QWORD *)(a1 + 136);
    v81 = v11;
    v80 = v15;
    v16 = *(_OWORD *)(a1 + 304);
    BaseAddress = *v7;
    v17 = *(_QWORD *)(a1 + 248);
    v83 = v16;
    RegionSize = v17;
    v18 = *(_OWORD *)(a1 + 584);
    LODWORD(v17) = *(_DWORD *)(a1 + 320);
    v82 = v12;
    v71 = v17;
    v19 = *(_OWORD *)(a1 + 600);
    *(_OWORD *)v77 = v18;
    v79 = *(_QWORD *)(a1 + 616);
    v78 = v19;
    IsLockOwnedByCurrentThread = GrepIsLockOwnedByCurrentThread(v14);
    NEEDDYNAMICMODECHANGESHARELOCK::NEEDDYNAMICMODECHANGESHARELOCK(
      (NEEDDYNAMICMODECHANGESHARELOCK *)v84,
      !IsLockOwnedByCurrentThread);
    v23 = *(_QWORD *)(a1 + 48);
    v66 = v23;
    if ( !v23 || (*(_DWORD *)(a1 + 112) & 0x400000) == 0 || (*(_DWORD *)(v23 + 40) & 1) == 0 )
    {
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v84, v21, v22);
    }
    v76 = 0LL;
    DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)&v85);
    if ( (*(_DWORD *)(a1 + 112) & 0x400000) != 0 && v23 )
    {
      if ( !PDEVOBJ::bAllowShareAccess((PDEVOBJ *)&v66) && (*(_DWORD *)(v23 + 40) & 0x8000) == 0 )
      {
        v51 = *(_ERESOURCE ***)(W32GetSessionState(v45) + 88);
        v76 = *v51 + 11;
        GreAcquireSemaphore<2,>(v51, v52, v53);
      }
      v89 = 0LL;
      v85 = 0LL;
      v88 = 0LL;
      DEVLOCKOBJ::bPrepareTrgDco((DEVLOCKOBJ *)&v85, 0LL);
      v87 = 1;
      if ( (*(_DWORD *)(v23 + 40) & 1) != 0 )
      {
        SessionState = W32GetSessionState(v46);
        v49 = *(_QWORD *)(v23 + 48);
        v50 = *(_ERESOURCE ***)(SessionState + 88);
        *(_QWORD *)&v85 = v49;
        v86 = v23;
        if ( (_ERESOURCE *)v49 == &(*v50)[11] )
        {
          v87 |= 0x100000u;
          GreAcquireSemaphore<2,>(v50, v49, v48);
        }
        else
        {
          GreAcquireSemaphore<8,PDEVOBJ>(v23, v49, v48);
        }
      }
    }
    v24 = *(_QWORD *)a1;
    v66 = *(_QWORD *)a1;
    LODWORD(v72) = GreGetObjectOwner(v66, 5);
    LODWORD(v67) = 0;
    if ( !a4
      && !HmgRemoveObject((struct Gre::Base::SESSION_GLOBALS *)a2, v24, 0, 1, *(_DWORD *)(a2 + 3112), 5, &v67)
      && (a3 != 1 || !HmgRemoveObjectImpl((unsigned int *)a2, v24, 0, 1, 1, 5, &v67)) )
    {
      if ( (_DWORD)v67 == 1 )
      {
        if ( !_bittest((const signed __int32 *)(a1 + 112), 0xBu) )
        {
          EngSetLastError(0xAAu);
LABEL_66:
          v6 = 0;
          goto LABEL_27;
        }
      }
      else
      {
        if ( !*(_QWORD *)(a1 + 160)
          && !SURFACE::bStockSurface((SURFACE *)a1)
          && !_bittest((const signed __int32 *)(a1 + 112), 0xBu) )
        {
          Feature_PreserveObjectReference__private_IsEnabledNoReportingNoInline();
          goto LABEL_66;
        }
        v36 = *(_DWORD *)(a1 + 112);
        if ( (v36 & 0x800) != 0 )
        {
          if ( !*(_DWORD *)(a1 + 320) )
          {
            *(_DWORD *)(a1 + 320) = 1;
            _InterlockedAdd((volatile signed __int32 *)(a2 + 100), 1u);
          }
        }
        else
        {
          *(_DWORD *)(a1 + 112) = v36 | 0x1000000;
        }
      }
      HmgDecrementShareReferenceCount(a2, (int *)a1);
LABEL_27:
      DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)&v85);
      NEEDGRELOCK::vUnlock(&v76, v30, v31);
      NEEDDYNAMICMODECHANGESHARELOCK::vUnlockIfNeeded(v84, v32, v33);
      return v6;
    }
    if ( v71 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(a2 + 100));
    }
    if ( (*(_DWORD *)(a1 + 112) & 0x40000) != 0 && *(_QWORD *)(a1 + 560) )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v26, v25);
    }
    v27 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2048LL);
    if ( v27 )
    {
      if ( v27() >= 0 )
      {
        v35 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2056LL);
        if ( v35 )
        {
          v35(a1);
        }
      }
    }
    SURFACE::vDeleteDriverRealization((SURFACE *)a1);
    if ( v9 )
    {
      if ( *(_DWORD *)(a1 + 208) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        MmUnsecureVirtualMemory(v9);
      }
      goto LABEL_22;
    }
    if ( v70 )
    {
      if ( BaseAddress )
      {
        v77[0] = 0LL;
        v77[1] = 0LL;
        v78 = (unsigned __int64)v8;
        LODWORD(v79) = 3;
        Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)v77);
      }
      goto LABEL_22;
    }
    v28 = v74;
    if ( v74 )
    {
      if ( *(_DWORD *)(a1 + 208) == ((unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC) )
      {
        MmUnsecureVirtualMemory(v28);
        if ( BaseAddress )
        {
          if ( v75 )
          {
            ZwUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v8);
          }
          else
          {
            RegionSize = 0LL;
            ZwFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
          }
        }
      }
      goto LABEL_21;
    }
    if ( (v13 & 8) == 0 )
    {
      if ( (v13 & 0x800) != 0 )
      {
        v37 = (_ERESOURCE *)(*(_QWORD *)a2 + 936LL);
        GreAcquireSemaphoreInternal(v37);
        GrepAcquireLockValidate<36>();
        v38 = *(PEPROCESS **)(a1 + 264);
        if ( v38 )
        {
          v39 = a1 + 528;
          v40 = *(_QWORD *)(a1 + 528);
          if ( v40 != a1 + 528 )
          {
            if ( *(_QWORD *)(v40 + 8) != v39 || (v41 = *(_QWORD **)(a1 + 536), *v41 != v39) )
            {
              __fastfail(3u);
            }
            *v41 = v40;
            *(_QWORD *)(v40 + 8) = v41;
          }
          v42 = BaseAddress;
          if ( BaseAddress && RegionSize )
          {
            v63 = (unsigned int)GrepW32PidFromW32Process(v38);
            Gre::MapViewOfSectionObj::Unmap(v63, v42);
          }
        }
        W32PIDLOCK::vCleanUp((W32PIDLOCK *)&v81);
        if ( RegionSize )
        {
          Gre::SectionObj::~SectionObj((void **)&RegionSize);
        }
        if ( v37 )
        {
          GreReleaseSemaphoreCommon<36,void (*)(HSEMAPHORE__ *)>(v43, v37, v44);
        }
      }
      else if ( (v13 & 0x10) != 0 )
      {
        vFreeKernelSection(BaseAddress);
      }
      goto LABEL_21;
    }
    if ( (v13 & 0x80u) == 0 )
    {
      EngTryFreeUserMem(BaseAddress);
LABEL_21:
      v24 = v66;
LABEL_22:
      if ( (*(_DWORD *)(a1 + 116) & 0x1000) != 0 )
      {
        GrepCaptureLiveMemoryDump(0x190u, 4LL, v24, (unsigned int)v67, (unsigned int)v72, 0);
      }
      SURFACE_Free((_QWORD *)a1);
      v29 = v80;
      if ( v80 )
      {
        v64 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2096LL);
        if ( v64 )
        {
          if ( v64() >= 0 )
          {
            v65 = *(void (__fastcall **)(__int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2104LL);
            if ( v65 )
            {
              v65(v29);
            }
          }
        }
      }
      if ( v73 )
      {
        XEPALOBJ::vUnrefPalette((XEPALOBJ *)&v73);
      }
      goto LABEL_27;
    }
    CurrentThread = GreGetCurrentThread();
    v55 = DWORD2(v78);
    v56 = (__int64)CurrentThread;
    v57 = v77[1];
    *(_QWORD *)&v81 = 0LL;
    if ( DWORD2(v78) )
    {
      v57 = BaseAddress;
    }
    v82 = (unsigned __int64)v57;
    *((_QWORD *)&v81 + 1) = 0LL;
    LODWORD(v83) = 1;
    Gre::MapViewOfSectionObj::~MapViewOfSectionObj((Gre::MapViewOfSectionObj *)&v81);
    if ( v56 && *(_QWORD *)(v56 + 64) )
    {
      v58 = (unsigned int)UMPDGetThreadClientPID(v56);
    }
    else
    {
      if ( !(_DWORD)v79 )
      {
        v60 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2080LL);
        if ( v60 )
        {
          if ( v60() >= 0 )
          {
            v61 = BaseAddress;
            v62 = *(void (__fastcall **)(PVOID))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 2088LL);
            if ( v62 )
            {
              v62(v61);
            }
          }
        }
        goto LABEL_97;
      }
      v58 = HIDWORD(v78);
    }
    v59 = BaseAddress;
    if ( v55 )
    {
      v59 = v77[1];
    }
    Gre::MapViewOfSectionObj::Unmap(v58, v59);
LABEL_97:
    if ( v77[0] )
    {
      RegionSize = (ULONG_PTR)v77[0];
      Gre::SectionObj::~SectionObj((void **)&RegionSize);
    }
    else
    {
      GrepCaptureLiveMemoryDump(0x190u, 68LL, 2LL, 0LL, 0LL, 0);
    }
    goto LABEL_21;
  }
  return v6;
}
