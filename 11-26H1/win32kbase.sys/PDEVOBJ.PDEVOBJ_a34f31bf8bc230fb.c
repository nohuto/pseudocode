/*
 * XREFs of ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 * Callers:
 *     ?hCreateHDEV@@YAPEAUHDEV__@@PEAUtagGRAPHICS_DEVICE@@PEAU_DRV_NAMES@@PEAU_devicemodeW@@PEAXKKHHKPEAPEAU1@@Z
 *     hdcOpenDCW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BD@@@YAXXZ
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BE@@@QEAA@XZ
 *     ??0EPALOBJ@@QEAA@PEAUHPALETTE__@@@Z
 *     ??1EPALOBJ@@QEAA@XZ
 *     ?Allocate@PDEV@@SAPEAV1@H@Z
 *     ?bFillFunctionTable@@YAHPEAU_DRVFN@@KPEAP6A_JXZ@Z
 *     ?CompletePDEV@PDEVOBJ@@QEAAXPEAUDHPDEV__@@PEAUHDEV__@@@Z
 *     ?CreateSurfacePal@@YAHVXEPALOBJ@@KKK@Z
 *     ?EnablePDEV@PDEVOBJ@@QEAAPEAUDHPDEV__@@PEAU_devicemodeW@@PEBGKPEAPEAUHSURF__@@KPEAU_GDIINFO@@KPEAUtagDEVINFO@@PEAUHDEV__@@1PEAX@Z
 *     ?GeneratePDEVUniqueUMPDHandle@@YAPEAUHDEV__@@XZ
 *     ?GreAcquireSemaphoreInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?InitializeClientReferenceCount@PDEV@@QEAAXXZ
 *     ?SETFLAG@@YAXHAECKK@Z
 *     ?vGuard@CAutoTGO@@QEAAXPEAXP6AX0@Z@Z
 *     ?vResetSurfacePalette@@YAXPEAUHDEV__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BE@@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 *     GreCreateSemaphoreInternal
 *     HmgSafeNextObjt
 *     IshfontCreatePublicSupported
 *     IsvConvertLogFontWSupported
 *     memmove
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     PanningGetFunctionTable
 *     PopThreadGuardedObject
 */

PDEVOBJ *__fastcall PDEVOBJ::PDEVOBJ(
        PDEVOBJ *this,
        struct _LDEV *a2,
        struct _devicemodeW *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        unsigned __int16 *a6,
        void *a7,
        struct _GDIINFO *a8,
        struct tagDEVINFO *a9,
        int a10,
        unsigned int a11,
        unsigned int a12)
{
  __int64 v16; // r14
  struct PDEV *v17; // rax
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  struct _GDIINFO *v21; // rcx
  int v22; // ecx
  _ERESOURCE *v23; // rbx
  __int64 v24; // r8
  void *v25; // rsi
  struct DHPDEV__ *v26; // rax
  __int64 v27; // r8
  int v28; // eax
  unsigned __int64 v29; // rax
  __int64 v30; // r8
  int v31; // ecx
  unsigned __int64 v32; // rcx
  int v33; // r15d
  __int64 v34; // r8
  int v35; // eax
  int v36; // ecx
  int v37; // edx
  int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rbx
  unsigned int *v43; // rax
  unsigned int v44; // r8d
  bool v45; // cc
  unsigned int v46; // ecx
  __int64 v47; // rcx
  int (*v48)(void); // rax
  unsigned int (__fastcall *v49)(PDEVOBJ *); // rax
  int v50; // edx
  int v51; // eax
  int (*v52)(void); // rax
  __int64 v53; // rdx
  signed __int32 v54; // ett
  __int64 v55; // rsi
  unsigned int v56; // ebx
  __int64 v57; // rbx
  void (__fastcall *v58)(_BYTE *, __int64); // rax
  __int64 v59; // rbx
  void (__fastcall *v60)(_BYTE *, __int64); // rax
  __int64 (__fastcall *v61)(_BYTE *, __int64); // rax
  __int64 v62; // rcx
  __int64 v63; // rbx
  void (__fastcall *v64)(_BYTE *, __int64); // rax
  __int64 (__fastcall *v65)(_BYTE *, __int64); // rax
  __int64 v66; // rcx
  __int64 v67; // rdx
  _QWORD *v68; // rax
  _ERESOURCE *v69; // rbx
  __int64 v70; // r8
  _QWORD *v71; // rax
  _QWORD *v72; // rdx
  _QWORD *v73; // rax
  __int64 (*v74)(void); // rax
  _DWORD *v75; // rax
  int (*v76)(void); // rax
  unsigned int v77; // ebx
  void (__fastcall *v78)(_QWORD); // rax
  unsigned int v79; // r9d
  __int64 (__fastcall *v80)(_BYTE *, __int64); // rax
  __int64 v81; // rcx
  _ERESOURCE *v82; // rbx
  __int64 v83; // r8
  int (*v84)(void); // rax
  signed __int32 v85; // ett
  unsigned int v86; // ecx
  unsigned int Objt; // eax
  __int64 v88; // rdx
  __int64 v89; // r8
  int (*v90)(void); // rax
  __int64 v91; // rdx
  _OWORD *v92; // rax
  __int128 v93; // xmm1
  __int64 v94; // rdx
  _OWORD *v96; // rcx
  __int128 v97; // xmm1
  __int64 v98; // rcx
  int v99; // edx
  unsigned int v100; // [rsp+28h] [rbp-D8h]
  unsigned int v101; // [rsp+38h] [rbp-C8h]
  unsigned int v102[2]; // [rsp+60h] [rbp-A0h] BYREF
  void *v103; // [rsp+68h] [rbp-98h] BYREF
  struct _DRVFN *v104; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v105[4]; // [rsp+78h] [rbp-88h] BYREF
  int v106; // [rsp+98h] [rbp-68h]
  _BYTE v107[432]; // [rsp+A0h] [rbp-60h] BYREF

  v103 = a7;
  v16 = *(_QWORD *)(W32GetSessionState() + 88);
  v17 = PDEV::Allocate(a10);
  *(_QWORD *)this = v17;
  if ( !v17 )
  {
    return this;
  }
  *((_QWORD *)v17 + 222) = a2;
  *(_DWORD *)(*(_QWORD *)this + 1768LL) = 1348756854;
  *(_DWORD *)(*(_QWORD *)this + 2600LL) = a11;
  *(_DWORD *)(*(_QWORD *)this + 2604LL) = a12;
  *(_DWORD *)(*(_QWORD *)this + 3544LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 24LL) = *(_QWORD *)this;
  v18 = *(_QWORD *)this;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL) != 6 )
  {
    *(_QWORD *)(*(_QWORD *)this + 48LL) = GreCreateSemaphoreInternal(0);
    v18 = *(_QWORD *)this;
    if ( !*(_QWORD *)(*(_QWORD *)this + 48LL) )
    {
      goto LABEL_33;
    }
  }
  if ( (a11 & 1) != 0 )
  {
    *(_DWORD *)(v18 + 2604) = 5;
  }
  v19 = *(_QWORD *)this;
  v20 = *(_QWORD *)(*(_QWORD *)this + 1776LL);
  if ( *(_DWORD *)(v20 + 32) == 1 && *(_DWORD *)(v19 + 2604) == 5 )
  {
    v90 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1664LL);
    if ( v90 && v90() >= 0 )
    {
      v104 = 0LL;
      v102[0] = 0;
      PanningGetFunctionTable((__int64)&v104, (__int64)v102);
      bFillFunctionTable(v104, v102[0], (__int64 (**)(void))(*(_QWORD *)this + 2680LL));
    }
  }
  else
  {
    memmove((void *)(v19 + 2680), (const void *)(v20 + 72), 0x340uLL);
  }
  *(_QWORD *)(*(_QWORD *)this + 1504LL) = a5;
  v21 = a8;
  if ( a8 )
  {
    v91 = 2LL;
    v92 = (_OWORD *)(*(_QWORD *)this + 2120LL);
    do
    {
      *v92 = *(_OWORD *)&v21->ulVersion;
      v92[1] = *(_OWORD *)&v21->ulHorzRes;
      v92[2] = *(_OWORD *)&v21->ulNumColors;
      v92[3] = *(_OWORD *)&v21->flTextCaps;
      v92[4] = *(_OWORD *)&v21->ulAspectX;
      v92[5] = *(_OWORD *)&v21->yStyleStep;
      v92[6] = *(_OWORD *)&v21->szlPhysSize.cx;
      v92 += 8;
      v93 = *(_OWORD *)&v21->ciDevice.Red.y;
      v21 = (struct _GDIINFO *)((char *)v21 + 128);
      *(v92 - 1) = v93;
      --v91;
    }
    while ( v91 );
    v94 = 2LL;
    *v92 = *(_OWORD *)&v21->ulVersion;
    v92[1] = *(_OWORD *)&v21->ulHorzRes;
    v92[2] = *(_OWORD *)&v21->ulNumColors;
    v92[3] = *(_OWORD *)&v21->flTextCaps;
    v96 = (_OWORD *)(*(_QWORD *)this + 1808LL);
    do
    {
      *v96 = *(_OWORD *)a9;
      v96[1] = *((_OWORD *)a9 + 1);
      v96[2] = *((_OWORD *)a9 + 2);
      v96[3] = *((_OWORD *)a9 + 3);
      v96[4] = *((_OWORD *)a9 + 4);
      v96[5] = *((_OWORD *)a9 + 5);
      v96[6] = *((_OWORD *)a9 + 6);
      v96 += 8;
      v97 = *((_OWORD *)a9 + 7);
      a9 = (struct tagDEVINFO *)((char *)a9 + 128);
      *(v96 - 1) = v97;
      --v94;
    }
    while ( v94 );
    *v96 = *(_OWORD *)a9;
    v96[1] = *((_OWORD *)a9 + 1);
    v96[2] = *((_OWORD *)a9 + 2);
    *((_QWORD *)v96 + 6) = *((_QWORD *)a9 + 6);
  }
  SETFLAG(a10, (volatile unsigned int *)(*(_QWORD *)this + 40LL), 0x8000);
  if ( v22 )
  {
    *(_QWORD *)(*(_QWORD *)this + 1784LL) = *((_QWORD *)a2 + 6);
    v23 = *(_ERESOURCE **)v16;
    GreAcquireSemaphoreInternal(*(_ERESOURCE **)v16);
    GrepAcquireLockValidate<19>();
    *(_QWORD *)(*(_QWORD *)this + 16LL) = GeneratePDEVUniqueUMPDHandle();
    **(_QWORD **)this = *(_QWORD *)(v16 + 3944);
    *(_QWORD *)(v16 + 3944) = *(_QWORD *)this;
    if ( v23 )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v23,
        v24);
    }
  }
  v106 = 0;
  CAutoTGO::vGuard((CAutoTGO *)v105, this, PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::_lambda_invoker_cdecl_);
  v25 = v103;
  v26 = PDEVOBJ::EnablePDEV(
          this,
          a3,
          a4,
          *(_QWORD *)this + 2120LL,
          (HSURF *)(*(_QWORD *)this + 1456LL),
          v100,
          (struct _GDIINFO *)(*(_QWORD *)this + 2120LL),
          v101,
          (struct tagDEVINFO *)(*(_QWORD *)this + 1808LL),
          *(HDEV *)this,
          a6,
          v103);
  v18 = *(_QWORD *)this;
  *(_QWORD *)(*(_QWORD *)this + 1784LL) = v26;
  if ( v106 )
  {
    PopThreadGuardedObject(v105);
    v106 = 0;
  }
  v27 = *(_QWORD *)this;
  if ( !*(_QWORD *)(*(_QWORD *)this + 1784LL) )
  {
    goto LABEL_33;
  }
  if ( *(_DWORD *)(*(_QWORD *)(v27 + 1776) + 32LL) != 6 )
  {
    v28 = *(_DWORD *)(v27 + 2128);
    if ( v28 <= 0 )
    {
      if ( v28 )
      {
        LODWORD(v29) = -v28;
      }
      else
      {
        v29 = 25400 * (unsigned __int64)*(unsigned int *)(v27 + 2136) / 0x60;
      }
    }
    else
    {
      LODWORD(v29) = 1000 * v28;
    }
    *(_DWORD *)(v27 + 2128) = v29;
    v30 = *(_QWORD *)this;
    v31 = *(_DWORD *)(*(_QWORD *)this + 2132LL);
    if ( v31 <= 0 )
    {
      if ( v31 )
      {
        LODWORD(v32) = -v31;
      }
      else
      {
        v32 = 25400 * (unsigned __int64)*(unsigned int *)(v30 + 2140) / 0x60;
      }
    }
    else
    {
      LODWORD(v32) = 1000 * v31;
    }
    v33 = a10;
    *(_DWORD *)(v30 + 2132) = v32;
    if ( !a10 )
    {
      v98 = *(_QWORD *)this;
      v99 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
      if ( *(_DWORD *)(*(_QWORD *)this + 2160LL) != v99 )
      {
        if ( (unsigned __int16)(*(_WORD *)(v98 + 2166) - 100) > 0x190u )
        {
          *(_DWORD *)(v98 + 2164) = 0;
          *(_DWORD *)(*(_QWORD *)this + 2160LL) = 0;
        }
        else
        {
          *(_DWORD *)(v98 + 3544) = v99;
          *(_DWORD *)(*(_QWORD *)this + 2164LL) = *(_DWORD *)(*(_QWORD *)this + 2160LL);
        }
      }
    }
    if ( !*(_DWORD *)(*(_QWORD *)this + 2160LL) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2160LL) = 96;
    }
    if ( !*(_DWORD *)(*(_QWORD *)this + 2164LL) )
    {
      *(_DWORD *)(*(_QWORD *)this + 2164LL) = 96;
    }
    if ( *(_DWORD *)(*(_QWORD *)this + 2124LL) == 1 )
    {
      *(_DWORD *)(*(_QWORD *)this + 2196LL) = 1;
      *(_DWORD *)(*(_QWORD *)this + 2200LL) = 1;
      *(_DWORD *)(*(_QWORD *)this + 2204LL) = 3;
    }
    v34 = *(_QWORD *)this;
    v35 = 17424;
    v36 = *(_DWORD *)(*(_QWORD *)this + 2124LL);
    if ( v36 && v36 != 4 )
    {
      v35 = 28313;
    }
    v37 = v35 | 0x1000;
    if ( v36 != 1 )
    {
      v37 = v35;
    }
    v38 = v37 | 0x100;
    if ( (*(_DWORD *)(v34 + 1808) & 0x80000) == 0 )
    {
      v38 = v37;
    }
    *(_DWORD *)(v34 + 2156) = v38;
    EPALOBJ::EPALOBJ((EPALOBJ *)v102, *(HPALETTE *)(*(_QWORD *)this + 2104LL));
    v41 = *(_QWORD *)v102;
    if ( !*(_QWORD *)v102 )
    {
      goto LABEL_32;
    }
    if ( (*(_DWORD *)(*(_QWORD *)v102 + 24LL) & 0x1000000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredNoArgsKM(v40, v39);
      if ( (*(_DWORD *)(v41 + 24) & 0x1000000) == 0 )
      {
        goto LABEL_32;
      }
    }
    if ( *(_DWORD *)(v41 + 28) )
    {
LABEL_41:
      if ( (*(_DWORD *)(*(_QWORD *)this + 2156LL) & 0x100) != 0 )
      {
        if ( a10 )
        {
          MicrosoftTelemetryAssertTriggeredNoArgsKM(v40, v39);
          if ( *(_DWORD *)(v41 + 28) != 256 )
          {
            *(_DWORD *)(*(_QWORD *)this + 1808LL) &= ~0x80000u;
            *(_DWORD *)(*(_QWORD *)this + 2156LL) &= ~0x100u;
            goto LABEL_43;
          }
        }
        if ( !(unsigned int)CreateSurfacePal(
                              v41,
                              v39,
                              *(_DWORD *)(*(_QWORD *)this + 2152LL),
                              *(_DWORD *)(*(_QWORD *)this + 2224LL)) )
        {
LABEL_32:
          EPALOBJ::~EPALOBJ((int **)v102);
LABEL_33:
          PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()((_ERESOURCE *)v18, (HDEV *)this);
          return this;
        }
      }
      if ( !a10 )
      {
LABEL_44:
        *(_QWORD *)(*(_QWORD *)this + 1792LL) = v41;
        v47 = *(_QWORD *)this;
        if ( *(_QWORD *)(*(_QWORD *)this + 1456LL) )
        {
          v50 = *(_DWORD *)(*(_QWORD *)(v47 + 1776) + 32LL);
          if ( v50 != 1 && v50 != 4 )
          {
            goto LABEL_54;
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)(v47 + 1776) + 32LL) == 2 )
        {
          v48 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1680LL);
          if ( v48 && v48() >= 0 )
          {
            v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
            v49 = *(unsigned int (__fastcall **)(PDEVOBJ *))(v18 + 1688);
LABEL_49:
            if ( !v49 || !v49(this) )
            {
              goto LABEL_33;
            }
          }
        }
        else
        {
          v84 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1696LL);
          if ( v84 && v84() >= 0 )
          {
            v18 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24);
            v49 = *(unsigned int (__fastcall **)(PDEVOBJ *))(v18 + 1704);
            goto LABEL_49;
          }
        }
LABEL_54:
        *(_QWORD *)(*(_QWORD *)this + 2552LL) = v25;
        v51 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL);
        if ( v51 == 1 || (unsigned int)(v51 - 3) <= 1 )
        {
          *(_QWORD *)(*(_QWORD *)this + 1720LL) = *(_QWORD *)(*(_QWORD *)this + 2920LL);
          *(_QWORD *)(*(_QWORD *)this + 1712LL) = *(_QWORD *)(*(_QWORD *)this + 2912LL);
          v82 = *(_ERESOURCE **)v16;
          GreAcquireSemaphoreInternal(*(_ERESOURCE **)v16);
          GrepAcquireLockValidate<19>();
          *(_QWORD *)(*(_QWORD *)this + 56LL) = GreCreateSemaphoreInternal(0);
          if ( !*(_QWORD *)(*(_QWORD *)this + 56LL) )
          {
            if ( v82 )
            {
              GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
                (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
                (__int64)v82,
                v83);
            }
            goto LABEL_33;
          }
          *(_DWORD *)(*(_QWORD *)this + 40LL) |= 1u;
          if ( v82 )
          {
            GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
              (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
              (__int64)v82,
              v83);
          }
        }
        *(_QWORD *)(*(_QWORD *)this + 1752LL) = *(_QWORD *)(*(_QWORD *)this + 2856LL);
        *(_QWORD *)(*(_QWORD *)this + 1736LL) = *(_QWORD *)(*(_QWORD *)this + 2984LL);
        *(_QWORD *)(*(_QWORD *)this + 1744LL) = *(_QWORD *)(*(_QWORD *)this + 3384LL);
        *(_QWORD *)(*(_QWORD *)this + 1760LL) = *(_QWORD *)(*(_QWORD *)this + 3376LL);
        v52 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1712LL);
        if ( v52 && v52() >= 0 )
        {
          v74 = *(__int64 (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1720LL);
          v75 = v74 ? (_DWORD *)v74() : 0LL;
          *(_QWORD *)(v16 + 3936) = v75;
          if ( *v75 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 1776LL) + 32LL) == 1 )
            {
              v76 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1728LL);
              if ( v76 )
              {
                if ( v76() >= 0 )
                {
                  v77 = *(_DWORD *)(*(_QWORD *)this + 2164LL);
                  v78 = *(void (__fastcall **)(_QWORD))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1736LL);
                  if ( v78 )
                  {
                    v78(v77);
                  }
                }
              }
              **(_DWORD **)(v16 + 3936) = 0;
            }
          }
        }
        v53 = *(_QWORD *)this;
        _m_prefetchw((const void *)(*(_QWORD *)this + 40LL));
        do
        {
          v54 = *(_DWORD *)(v53 + 40);
        }
        while ( v54 != _InterlockedCompareExchange((volatile signed __int32 *)(v53 + 40), v54 & 0xFFFFFFBF, v54) );
        *(_DWORD *)(*(_QWORD *)this + 3548LL) = 0;
        v55 = *(_QWORD *)this;
        v56 = 12 * *(_DWORD *)(*(_QWORD *)this + 2164LL) / 0x48u;
        memset(v107, 0, 0x1A4uLL);
        if ( !*(_DWORD *)(v55 + 1812) )
        {
          *(_DWORD *)(v55 + 1812) = v56;
        }
        if ( !*(_DWORD *)(*(_QWORD *)this + 1904LL) )
        {
          *(_DWORD *)(*(_QWORD *)this + 1904LL) = v56;
        }
        if ( !*(_DWORD *)(*(_QWORD *)this + 1996LL) )
        {
          *(_DWORD *)(*(_QWORD *)this + 1996LL) = v56;
        }
        if ( (int)IsvConvertLogFontWSupported() >= 0 )
        {
          v57 = *(_QWORD *)this;
          v58 = *(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1752LL);
          if ( v58 )
          {
            v58(v107, v57 + 1812);
          }
        }
        if ( *(_DWORD *)(*(_QWORD *)this + 2124LL) == 1 )
        {
          *(_QWORD *)(*(_QWORD *)this + 1432LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3088) + 104LL);
        }
        else if ( (int)IshfontCreatePublicSupported() >= 0 )
        {
          v80 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1768LL);
          v81 = v80 ? v80(v107, 4LL) : 0LL;
          *(_QWORD *)(*(_QWORD *)this + 1432LL) = v81;
          if ( !v81 )
          {
            *(_QWORD *)(*(_QWORD *)this + 1432LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3088) + 104LL);
          }
        }
        if ( (int)IsvConvertLogFontWSupported() >= 0 )
        {
          v59 = *(_QWORD *)this;
          v60 = *(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1752LL);
          if ( v60 )
          {
            v60(v107, v59 + 1904);
          }
        }
        if ( (int)IshfontCreatePublicSupported() >= 0 )
        {
          v61 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1768LL);
          v62 = v61 ? v61(v107, 5LL) : 0LL;
          *(_QWORD *)(*(_QWORD *)this + 1440LL) = v62;
          if ( !v62 )
          {
            *(_QWORD *)(*(_QWORD *)this + 1440LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3088) + 104LL);
          }
        }
        if ( (int)IsvConvertLogFontWSupported() >= 0 )
        {
          v63 = *(_QWORD *)this;
          v64 = *(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1752LL);
          if ( v64 )
          {
            v64(v107, v63 + 1996);
          }
        }
        if ( (int)IshfontCreatePublicSupported() >= 0 )
        {
          v65 = *(__int64 (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1768LL);
          v66 = v65 ? v65(v107, 6LL) : 0LL;
          *(_QWORD *)(*(_QWORD *)this + 1448LL) = v66;
          if ( !v66 )
          {
            *(_QWORD *)(*(_QWORD *)this + 1448LL) = *(_QWORD *)(*(_QWORD *)(v16 + 3088) + 128LL);
          }
        }
        goto LABEL_87;
      }
LABEL_43:
      *(_WORD *)(v41 + 14) |= 0x10u;
      goto LABEL_44;
    }
    v43 = *(unsigned int **)(v41 + 112);
    v39 = v43[1];
    v44 = *v43;
    v45 = (unsigned int)v39 <= *v43;
    if ( (unsigned int)v39 < *v43 )
    {
      v79 = v43[2];
      if ( v44 > v79 )
      {
        v40 = (unsigned int)v39 <= v79;
LABEL_111:
        *(_DWORD *)(*(_QWORD *)this + 2352LL) = v40;
        goto LABEL_41;
      }
      v45 = (unsigned int)v39 <= v44;
    }
    if ( v45 || (v46 = v43[2], (unsigned int)v39 <= v46) )
    {
      v40 = *(_QWORD *)this;
      *(_DWORD *)(*(_QWORD *)this + 2352LL) = ((unsigned int)v39 < v44) + 4;
      goto LABEL_41;
    }
    v40 = 3 - (unsigned int)(v46 < v44);
    goto LABEL_111;
  }
  v33 = a10;
LABEL_87:
  PDEV::InitializeClientReferenceCount(*(PDEV **)this);
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 1;
  v67 = *(_QWORD *)this;
  if ( (*(_DWORD *)(*(_QWORD *)this + 40LL) & 1) != 0 )
  {
    _m_prefetchw((const void *)(v67 + 40));
    do
    {
      v85 = *(_DWORD *)(v67 + 40);
    }
    while ( v85 != _InterlockedCompareExchange((volatile signed __int32 *)(v67 + 40), v85 | 0x400, v85) );
    *(_QWORD *)(*(_QWORD *)this + 32LL) = 0LL;
    SEMOBJ<20>::SEMOBJ<20>((_ERESOURCE **)&v103);
    v86 = 0;
    *(_QWORD *)v102 = 0LL;
    while ( 1 )
    {
      Objt = HmgSafeNextObjt(v86, 1, (__int64 **)v102);
      if ( !Objt )
      {
        break;
      }
      if ( !*(_DWORD *)(*(_QWORD *)v102 + 32LL) && *(_QWORD *)(*(_QWORD *)v102 + 48LL) == *(_QWORD *)this )
      {
        *(_DWORD *)(*(_QWORD *)v102 + 36LL) |= 0x1000u;
      }
      v86 = Objt;
    }
    SEMOBJ<20>::vUnlock((_ERESOURCE **)&v103, v88, v89);
    vResetSurfacePalette(*(_QWORD **)this);
  }
  v68 = (_QWORD *)(*(_QWORD *)this + 2616LL);
  v68[1] = v68;
  *v68 = v68;
  v69 = *(_ERESOURCE **)v16;
  GreAcquireSemaphoreInternal(*(_ERESOURCE **)v16);
  GrepAcquireLockValidate<19>();
  if ( v33 )
  {
    v71 = *(_QWORD **)this;
    v72 = *(_QWORD **)(v16 + 3944);
    if ( v72 == *(_QWORD **)this )
    {
      *(_QWORD *)(v16 + 3944) = *v71;
    }
    else
    {
      while ( v72 )
      {
        if ( (_QWORD *)*v72 == v71 )
        {
          *v72 = *v71;
          break;
        }
        v72 = (_QWORD *)*v72;
      }
    }
  }
  **(_QWORD **)this = *(_QWORD *)(v16 + 3952);
  *(_QWORD *)(v16 + 3952) = *(_QWORD *)this;
  if ( v69 )
  {
    GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      (__int64)v69,
      v70);
  }
  PDEVOBJ::CompletePDEV(this, *(struct DHPDEV__ **)(*(_QWORD *)this + 1784LL), *(HDEV *)this);
  v73 = (_QWORD *)(*(_QWORD *)this + 3520LL);
  v73[1] = v73;
  *v73 = v73;
  return this;
}
