/*
 * XREFs of GreCreateDisplayDC
 * Callers:
 *     ?GrepCreateCompatibleDC@@YAPEAUHDC__@@AEAVOPTAPIDCOBJ@@@Z
 *     ?SetMonitorData@@YAPEAUtagMONITOR@@PEAU1@K@Z
 *     CreateCacheDC
 *     hdcOpenDCW
 *     InitUserScreen
 *     NtGdiCreateMetafileDC
 *     UserGetDesktopDC
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$IsIsolatedTypeBusy@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@@@YA_NPEAX@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DCMEMOBJ@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHDEV__@@KHH@Z
 *     ??1DCMEMOBJ@@QEAA@XZ
 *     ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 *     ?bLddmDriver@PDEVOBJ@@QEBAHXZ
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GrepCaptureLiveMemoryDump@@YAXK_K000W4GrepCaptureLiveMemoryDumpOptions@@@Z
 *     ?pSurface@DC@@QEAAXPEAVSURFACE@@@Z
 *     ?reset@?$lambda_call@V_lambda_1_@?1??AcquireDcVisRgnShared@DC@@QEAA@XZ@@details@wil@@QEAAXXZ
 *     ?SetupDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@PEAU_DC_ATTR@@@Z
 *     ?vReferencePdev@PDEVOBJ@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?vUpdate_VisRect@DC@@QEAAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVREGION@@@Z
 *     _guard_dispatch_icall
 *     GreValidateVisrgn
 *     HmgAllocateDcAttr
 *     HmgFreeDcAttr
 *     IsXDCOBJ_vSetDefaultFontSupported
 */

__int64 __fastcall GreCreateDisplayDC(HDEV a1, unsigned int a2, int a3)
{
  char v3; // si
  __int64 v6; // r15
  struct Gre::Base::SESSION_GLOBALS *v7; // r14
  __int64 v8; // rcx
  __int64 v9; // rcx
  bool v10; // al
  __int64 v11; // r8
  __int64 v13; // rdx
  unsigned int v14; // r12d
  void (__fastcall *v15)(struct DC **, _QWORD); // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  struct _DC_ATTR *DcAttr; // r12
  __int64 v21; // r8
  HDEV v22; // r8
  unsigned int v23; // edx
  unsigned int v24; // edx
  unsigned int v25; // edx
  int v26; // edx
  BOOL v27; // ecx
  unsigned int v28; // eax
  int v29; // edx
  __int64 v30; // r8
  __int64 v31[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v32[3]; // [rsp+40h] [rbp-68h] BYREF
  struct DC *v33[4]; // [rsp+58h] [rbp-50h] BYREF
  int v34; // [rsp+78h] [rbp-30h]
  HDEV v35; // [rsp+B0h] [rbp+8h] BYREF
  int v36; // [rsp+C0h] [rbp+18h]
  __int64 v37; // [rsp+C8h] [rbp+20h] BYREF

  v36 = a3;
  v35 = a1;
  v3 = a3;
  v6 = 0LL;
  v7 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(a1) + 88);
  v32[2] = v7;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v37, v7);
  v32[0] = a1;
  v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState(v8) + 88) + 4384LL) + 48LL);
  if ( v9 )
  {
    v10 = *(_BYTE *)(v9 + 36) == 0;
  }
  else
  {
    v10 = 0;
  }
  if ( v10 && !IsIsolatedTypeBusy<NSInstrumentation::CTypeIsolation<909312,3552>>((unsigned __int64)a1) )
  {
    GrepCaptureLiveMemoryDump(0x190u, 46LL, 0LL, 0LL, 0LL, 0);
LABEL_7:
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v37,
      v11);
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState() + 28) && ((_DWORD)a1[10] & 0x20400) == 0x20400 )
  {
    goto LABEL_7;
  }
  DCMEMOBJ::DCMEMOBJ((DCMEMOBJ *)v33, v7, a1, a2, v3 & 1);
  if ( v33[0] )
  {
    PDEVOBJ::vReferencePdev((PDEVOBJ *)v32, (_ERESOURCE **)v7);
    *(_DWORD *)((struct HDEV__ *)v33[0] + 18) = a1[452];
    *(_DWORD *)((struct HDEV__ *)v33[0] + 19) = a1[528];
    *((_QWORD *)v33[0] + 3) = *((_QWORD *)a1 + 223);
    *((_QWORD *)v33[0] + 8) = *((_QWORD *)a1 + 6);
    if ( a2 == 1 )
    {
      v31[0] = 0x100000001LL;
      *((_QWORD *)v33[0] + 64) = 0x100000001LL;
    }
    else
    {
      *((_QWORD *)v33[0] + 64) = *(_QWORD *)((char *)a1
                                           + (-(__int64)(((_DWORD)a1[10] & 0x20000) != 0) & 0xFFFFFFFFFFFFFE4CuLL)
                                           + 2136);
      if ( a2 )
      {
        goto LABEL_11;
      }
      v23 = *((_DWORD *)v33[0] + 9) | 0x200;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v23 = *((_DWORD *)v33[0] + 9) & 0xFFFFFDFF;
      }
      *((_DWORD *)v33[0] + 9) = v23;
      v24 = *((_DWORD *)v33[0] + 9) | 1;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v24 = *((_DWORD *)v33[0] + 9) & 0xFFFFFFFE;
      }
      *((_DWORD *)v33[0] + 9) = v24;
      v25 = *((_DWORD *)v33[0] + 9) | 0x1000;
      if ( ((_DWORD)a1[10] & 0x400) == 0 )
      {
        v25 = *((_DWORD *)v33[0] + 9) & 0xFFFFEFFF;
      }
      *((_DWORD *)v33[0] + 9) = v25;
      if ( (*((_DWORD *)a1 + 10) & 0x80u) != 0 )
      {
        goto LABEL_11;
      }
      DC::pSurface(v33[0], *((struct SURFACE **)a1 + 318));
      v26 = *((_DWORD *)v33[0] + 9);
      v27 = (v26 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)a1 + 318) + 112LL) & 0x200) != 0;
      v28 = v26 & 0xFFFF7FFF;
      v29 = v26 | 0x8000;
      if ( !v27 )
      {
        v29 = v28;
      }
      *((_DWORD *)v33[0] + 9) = v29;
    }
    *((_QWORD *)v33[0] + 8) = *(_QWORD *)v7 + 1144LL;
LABEL_11:
    if ( (unsigned int)DC::bSetDefaultRegion(v33[0]) )
    {
      if ( (int)IsXDCOBJ_vSetDefaultFontSupported() >= 0 )
      {
        v14 = (_DWORD)a1[10] & 1;
        v15 = *(void (__fastcall **)(struct DC **, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1464LL);
        if ( v15 )
        {
          v15(v33, v14);
        }
      }
      DC::AcquireDcVisRgnShared(v33[0], (__int64)v31);
      DC::vUpdate_VisRect(v33[0], v7, *((struct REGION **)v33[0] + 142));
      _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ(v31);
      DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr(v17, v16);
      v31[0] = (__int64)DcAttr;
      if ( DcAttr )
      {
        if ( a1 == *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v18, v13, v19) + 58104) + 40LL) )
        {
          **((_DWORD **)v33[0] + 122) |= 2u;
        }
        v34 = 1;
        if ( (v36 & 2) != 0 )
        {
          *((_DWORD *)v33[0] + 9) |= 8u;
        }
        SetupDCAttributes(v33[2], v33[0], DcAttr);
        v35 = (HDEV)*((_QWORD *)a1 + 4);
        v22 = v35;
        *((_QWORD *)v33[0] + 7) = 0LL;
        if ( v22
          && ((_DWORD)a1[10] & 0x20000) == 0
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)v32)
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v35) )
        {
          *((_QWORD *)v33[0] + 7) = v30;
          PDEVOBJ::vReferencePdev((PDEVOBJ *)&v35, (_ERESOURCE **)v7);
        }
        v6 = *(_QWORD *)v33[0];
      }
    }
    if ( v6 )
    {
      GreValidateVisrgn(v6, 1);
    }
  }
  DCMEMOBJ::~DCMEMOBJ((DCMEMOBJ *)v33, v13);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v37,
    v21);
  return v6;
}
