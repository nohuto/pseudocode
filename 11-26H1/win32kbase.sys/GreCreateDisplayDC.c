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
  struct _DC_ATTR *DcAttr; // r12
  __int64 v20; // r8
  HDEV v21; // r8
  unsigned int v22; // edx
  unsigned int v23; // edx
  unsigned int v24; // edx
  int v25; // edx
  BOOL v26; // ecx
  unsigned int v27; // eax
  int v28; // edx
  __int64 v29; // r8
  __int64 v30[2]; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v31[3]; // [rsp+40h] [rbp-68h] BYREF
  struct DC *v32[4]; // [rsp+58h] [rbp-50h] BYREF
  int v33; // [rsp+78h] [rbp-30h]
  HDEV v34; // [rsp+B0h] [rbp+8h] BYREF
  int v35; // [rsp+C0h] [rbp+18h]
  __int64 v36; // [rsp+C8h] [rbp+20h] BYREF

  v35 = a3;
  v34 = a1;
  v3 = a3;
  v6 = 0LL;
  v7 = *(struct Gre::Base::SESSION_GLOBALS **)(W32GetSessionState(a1) + 88);
  v31[2] = v7;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>((HSEMAPHORE *)&v36, v7);
  v31[0] = a1;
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
      v36,
      v11);
    return 0LL;
  }
  if ( *(_DWORD *)(W32GetUserGdiSessionState(v9) + 28) && ((_DWORD)a1[10] & 0x20400) == 0x20400 )
  {
    goto LABEL_7;
  }
  DCMEMOBJ::DCMEMOBJ((DCMEMOBJ *)v32, v7, a1, a2, v3 & 1);
  if ( v32[0] )
  {
    PDEVOBJ::vReferencePdev((PDEVOBJ *)v31, (_ERESOURCE **)v7);
    *(_DWORD *)((struct HDEV__ *)v32[0] + 18) = a1[452];
    *(_DWORD *)((struct HDEV__ *)v32[0] + 19) = a1[528];
    *((_QWORD *)v32[0] + 3) = *((_QWORD *)a1 + 223);
    *((_QWORD *)v32[0] + 8) = *((_QWORD *)a1 + 6);
    if ( a2 == 1 )
    {
      v30[0] = 0x100000001LL;
      *((_QWORD *)v32[0] + 64) = 0x100000001LL;
    }
    else
    {
      *((_QWORD *)v32[0] + 64) = *(_QWORD *)((char *)a1
                                           + (-(__int64)(((_DWORD)a1[10] & 0x20000) != 0) & 0xFFFFFFFFFFFFFE4CuLL)
                                           + 2136);
      if ( a2 )
      {
        goto LABEL_11;
      }
      v22 = *((_DWORD *)v32[0] + 9) | 0x200;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v22 = *((_DWORD *)v32[0] + 9) & 0xFFFFFDFF;
      }
      *((_DWORD *)v32[0] + 9) = v22;
      v23 = *((_DWORD *)v32[0] + 9) | 1;
      if ( ((_BYTE)a1[10] & 1) == 0 )
      {
        v23 = *((_DWORD *)v32[0] + 9) & 0xFFFFFFFE;
      }
      *((_DWORD *)v32[0] + 9) = v23;
      v24 = *((_DWORD *)v32[0] + 9) | 0x1000;
      if ( ((_DWORD)a1[10] & 0x400) == 0 )
      {
        v24 = *((_DWORD *)v32[0] + 9) & 0xFFFFEFFF;
      }
      *((_DWORD *)v32[0] + 9) = v24;
      if ( (*((_DWORD *)a1 + 10) & 0x80u) != 0 )
      {
        goto LABEL_11;
      }
      DC::pSurface(v32[0], *((struct SURFACE **)a1 + 318));
      v25 = *((_DWORD *)v32[0] + 9);
      v26 = (v25 & 0x200) != 0 && (*(_DWORD *)(*((_QWORD *)a1 + 318) + 112LL) & 0x200) != 0;
      v27 = v25 & 0xFFFF7FFF;
      v28 = v25 | 0x8000;
      if ( !v26 )
      {
        v28 = v27;
      }
      *((_DWORD *)v32[0] + 9) = v28;
    }
    *((_QWORD *)v32[0] + 8) = *(_QWORD *)v7 + 1144LL;
LABEL_11:
    if ( (unsigned int)DC::bSetDefaultRegion(v32[0]) )
    {
      if ( (int)IsXDCOBJ_vSetDefaultFontSupported() >= 0 )
      {
        v14 = (_DWORD)a1[10] & 1;
        v15 = *(void (__fastcall **)(struct DC **, _QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1464LL);
        if ( v15 )
        {
          v15(v32, v14);
        }
      }
      DC::AcquireDcVisRgnShared(v32[0], (__int64)v30);
      DC::vUpdate_VisRect(v32[0], v7, *((struct REGION **)v32[0] + 142));
      _reset___lambda_call_V_lambda_1___1__AcquireDcVisRgnShared_DC__QEAA_XZ__details_wil__QEAAXXZ(v30);
      DcAttr = (struct _DC_ATTR *)HmgAllocateDcAttr(v17, v16);
      v30[0] = (__int64)DcAttr;
      if ( DcAttr )
      {
        if ( a1 == *(HDEV *)(*(_QWORD *)(W32GetUserSessionState(v18, v13) + 58104) + 40LL) )
        {
          **((_DWORD **)v32[0] + 122) |= 2u;
        }
        v33 = 1;
        if ( (v35 & 2) != 0 )
        {
          *((_DWORD *)v32[0] + 9) |= 8u;
        }
        SetupDCAttributes(v32[2], v32[0], DcAttr);
        v34 = (HDEV)*((_QWORD *)a1 + 4);
        v21 = v34;
        *((_QWORD *)v32[0] + 7) = 0LL;
        if ( v21
          && ((_DWORD)a1[10] & 0x20000) == 0
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)v31)
          && (unsigned int)PDEVOBJ::bLddmDriver((PDEVOBJ *)&v34) )
        {
          *((_QWORD *)v32[0] + 7) = v29;
          PDEVOBJ::vReferencePdev((PDEVOBJ *)&v34, (_ERESOURCE **)v7);
        }
        v6 = *(_QWORD *)v32[0];
      }
    }
    if ( v6 )
    {
      GreValidateVisrgn(v6, 1);
    }
  }
  DCMEMOBJ::~DCMEMOBJ((DCMEMOBJ *)v32, v13);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
    (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
    v36,
    v20);
  return v6;
}
