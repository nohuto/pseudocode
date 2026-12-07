/*
 * XREFs of ?bSpDwmUpdateSurface@@YAHPEAUHWND__@@_KAEAVXDCOBJ@@PEAUHSURF__@@MHHAEAVERECTL@@PEAVREGION@@@Z
 * Callers:
 *     ?bSpDwmValidateSurface@@YAHAEAVXDCOBJ@@HHHH@Z
 *     GreSpDwmSyncCaptureSurfaceBits
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bEmpty@ERECTL@@QEBAHXZ
 *     ?bNeedRenderHint@@YAHAEAVPDEVOBJ@@@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DwmSyncCaptureSurfaceBits
 */

_BOOL8 __fastcall bSpDwmUpdateSurface(
        __int64 a1,
        __int64 a2,
        struct XDCOBJ *a3,
        HSURF a4,
        float a5,
        unsigned int a6,
        unsigned int a7,
        struct ERECTL *a8,
        struct REGION *a9)
{
  PVOID v9; // r12
  struct _GRETHREAD *CurrentThread; // rax
  __int64 v13; // r9
  __int64 CurrentProcessWin32Process; // rax
  int v15; // ecx
  __int64 v16; // rsi
  void *v17; // rbx
  int v18; // edi
  Gre::Base *v19; // rcx
  struct Gre::Base::SESSION_GLOBALS *v20; // rax
  int v21; // eax
  HSURF v22; // rbx
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // r9
  _BYTE *v27; // rsi
  __int64 CurrentProcess; // rax
  __int64 v29; // rbx
  BOOL (__stdcall *v30)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *); // r10
  __int64 v31; // rbx
  __int64 v32; // rax
  int v34; // edx
  Gre::Base *v35; // rcx
  struct Gre::Base::SESSION_GLOBALS *v36; // rax
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v40; // [rsp+30h] [rbp-D0h]
  __int64 v41; // [rsp+38h] [rbp-C8h]
  __int64 v42; // [rsp+38h] [rbp-C8h]
  __int64 v43; // [rsp+38h] [rbp-C8h]
  __int64 v44; // [rsp+40h] [rbp-C0h]
  __int64 v45; // [rsp+40h] [rbp-C0h]
  __int64 v46; // [rsp+40h] [rbp-C0h]
  __int64 v47; // [rsp+48h] [rbp-B8h]
  __int64 v48; // [rsp+48h] [rbp-B8h]
  __int64 v49; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v51; // [rsp+60h] [rbp-A0h] BYREF
  int v52; // [rsp+68h] [rbp-98h]
  PVOID v53; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v54; // [rsp+78h] [rbp-88h] BYREF
  char v55; // [rsp+80h] [rbp-80h]
  int v56; // [rsp+84h] [rbp-7Ch]
  __int64 v57; // [rsp+88h] [rbp-78h] BYREF
  __int64 v58; // [rsp+90h] [rbp-70h] BYREF
  HSURF v59; // [rsp+98h] [rbp-68h]
  int v60; // [rsp+A0h] [rbp-60h] BYREF
  int v61; // [rsp+A4h] [rbp-5Ch]
  int v62; // [rsp+A8h] [rbp-58h]
  int v63; // [rsp+ACh] [rbp-54h]
  __int64 v64; // [rsp+B0h] [rbp-50h]
  int v65; // [rsp+B8h] [rbp-48h]
  int v66; // [rsp+BCh] [rbp-44h]
  _BYTE v67[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v68; // [rsp+E0h] [rbp-20h]
  _BYTE v69[160]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v70[4]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v71[52]; // [rsp+194h] [rbp+94h] BYREF
  __int64 v72; // [rsp+1C8h] [rbp+C8h]
  __int64 v73; // [rsp+1E0h] [rbp+E0h]
  int v74; // [rsp+1E8h] [rbp+E8h]
  int v75; // [rsp+210h] [rbp+110h]
  __int64 v76; // [rsp+220h] [rbp+120h]

  v9 = 0LL;
  v53 = 0LL;
  v58 = 0LL;
  v54 = 0LL;
  v55 = 0;
  v56 = 0;
  v60 = 0;
  v63 = 0;
  v66 = 0;
  v59 = a4;
  v49 = a2;
  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread && (*((_DWORD *)CurrentThread + 84) & 8) != 0 )
  {
    v34 = 2;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process();
    if ( !CurrentProcessWin32Process )
    {
      goto LABEL_6;
    }
    if ( !*(_QWORD *)CurrentProcessWin32Process )
    {
      goto LABEL_6;
    }
    if ( a1 )
    {
      goto LABEL_6;
    }
    v15 = *(_DWORD *)(CurrentProcessWin32Process + 276);
    if ( (v15 & 1) != 0 )
    {
      goto LABEL_6;
    }
    v34 = 1;
    *(_DWORD *)(CurrentProcessWin32Process + 276) = v15 | 1;
  }
  if ( (unsigned int)dword_1403B0AF8 > 5
    && (qword_1403B0B08 & 0x400000000000LL) != 0
    && (qword_1403B0B10 & 0x400000000000LL) == qword_1403B0B10 )
  {
    LODWORD(v57) = v34;
    LODWORD(Handle) = 0;
    v51 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0AF8,
      byte_140380622,
      0x400000000000LL,
      v13,
      (__int64)&v51,
      (__int64)&Handle,
      (__int64)&v57);
  }
LABEL_6:
  v61 = *((_DWORD *)a8 + 2) - *(_DWORD *)a8;
  v62 = *((_DWORD *)a8 + 3) - *((_DWORD *)a8 + 1);
  v64 = 0LL;
  v65 = 1;
  UserEnterUserCritSecShared();
  v16 = UserReferenceDwmProcess();
  v17 = (void *)UserReferenceDwmApiPort();
  UserLeaveUserCritSec();
  LODWORD(Handle) = 88;
  if ( v16 && v17 )
  {
    v18 = DwmSyncCaptureSurfaceBits(v17, a1, a5, a6, a7, v61, v62, v49, &Handle, (unsigned __int64 *)&v53);
  }
  else
  {
    v18 = -1073741823;
    UserDereferenceDwmApiPort((__int64)v17);
  }
  v20 = Gre::Base::Globals(v19);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v57, v20);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v69);
  v21 = DEVLOCKOBJ::bLock((__int64)v69, (__int64)a3, 0LL);
  v22 = v59;
  if ( v21 && **(HSURF **)(*(_QWORD *)a3 + 496LL) == v59 )
  {
    if ( v18 >= 0 )
    {
      Handle = 0LL;
      v18 = ObDuplicateObject(v16, (__int64)v53, 0LL);
      if ( v18 >= 0 )
      {
        v53 = 0LL;
        v18 = ObReferenceObjectByHandle(Handle, 4u, MmSectionObjectType, 0, &v53, 0LL);
        v9 = v53;
        ZwClose(Handle);
      }
    }
  }
  else
  {
    v18 = -1073741823;
  }
  UserDereferenceDwmProcess(v16);
  v27 = 0LL;
  if ( v18 >= 0 )
  {
    v51 = 0LL;
    v49 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v24, v23, v25, v26);
    LODWORD(v47) = 2;
    LODWORD(v44) = 0;
    LODWORD(v41) = 2;
    v18 = MmMapViewOfSection(
            (__int64)v9,
            CurrentProcess,
            (__int64)&v58,
            0LL,
            0LL,
            (__int64)&v51,
            (__int64)&v49,
            v41,
            v44,
            v47);
    if ( v18 >= 0 )
    {
      LODWORD(v48) = 0;
      LODWORD(v45) = 1;
      LODWORD(v42) = 0;
      LODWORD(Object) = 0;
      v60 = 6;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v54,
                           (__int64)&v60,
                           v58,
                           0LL,
                           (__int64)Object,
                           0LL,
                           0LL,
                           v42,
                           v45,
                           v48) )
      {
        LODWORD(v46) = 1;
        LODWORD(v43) = 512;
        LODWORD(v40) = 0;
        LODWORD(HandleInformation) = 0;
        v52 = 0;
        v51 = 0LL;
        LODWORD(Objecta) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v51,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)Objecta,
                             (__int64)HandleInformation,
                             v40,
                             v43,
                             v46) )
        {
          v52 = 1;
          v49 = v54[16];
          XEPALOBJ::vUnrefPalette((__int64)&v49);
          v35 = (Gre::Base *)v54;
          v54[16] = v51;
          if ( v51 )
          {
            v36 = Gre::Base::Globals(v35);
            INC_SHARE_REF_CNT((__int64)v36, v51);
          }
        }
        else
        {
          v18 = -1073741823;
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v51);
      }
      else
      {
        v18 = -1073741823;
      }
    }
    if ( v18 >= 0 )
    {
      SURFREF::SURFREF((SURFREF *)v67, (__int64)v22);
      if ( v68 && *(_DWORD *)(v68 + 96) == 6 )
      {
        v29 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
        v49 = v29;
        v51 = 0LL;
        SURFREFVIEW::bMap(
          (__int64)&v51,
          (unsigned __int64)(v54 + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)v54 >> 64));
        if ( v51 )
        {
          v73 = 0LL;
          v74 = 0;
          v75 = 1;
          v76 = 0LL;
          v72 = 0LL;
          if ( a9 )
          {
            XCLIPOBJ::vSetup((__int64)v70, (__int64)a9, (__int64)a8, 0LL);
            v27 = v70;
          }
          if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v49) )
          {
            v30 = RedirCopyBits;
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 496LL) + 112LL) & 0x400) != 0 )
          {
            v30 = *(BOOL (__stdcall **)(SURFOBJ *, SURFOBJ *, CLIPOBJ *, XLATEOBJ *, RECTL *, POINTL *))(v29 + 2832);
          }
          else
          {
            v30 = EngCopyBits;
          }
          if ( !v27 || !ERECTL::bEmpty((ERECTL *)v71) )
          {
            v49 = 0LL;
            ((void (__fastcall *)(__int64, unsigned __int64, _BYTE *, _QWORD, struct ERECTL *, __int64 *))v30)(
              (v68 + 24) & -(__int64)(v68 != 0),
              (unsigned __int64)(v54 + 3) & -(__int64)(v54 != 0LL),
              v27,
              0LL,
              a8,
              &v49);
          }
        }
        SURFREFVIEW::bUnMap((__int64)&v51);
      }
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v67);
    }
  }
  if ( a9 )
  {
    v49 = (__int64)a9;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v49);
  }
  v31 = v58;
  if ( v58 )
  {
    v32 = PsGetCurrentProcess(v24, v23, v25, v26);
    MmUnmapViewOfSection(v32, v31);
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v69);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v57);
  SURFMEM::~SURFMEM((__int64)&v54);
  return v18 >= 0;
}
