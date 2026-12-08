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
  __int64 v13; // rcx
  __int64 v14; // r9
  __int64 CurrentProcessWin32Process; // rax
  int v16; // ecx
  __int64 v17; // rsi
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // r9
  void *v22; // rbx
  int v23; // edi
  Gre::Base *v24; // rcx
  struct Gre::Base::SESSION_GLOBALS *v25; // rax
  int v26; // eax
  HSURF v27; // rbx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // r9
  _BYTE *v32; // rsi
  __int64 CurrentProcess; // rax
  __int64 v34; // rbx
  void *v35; // r10
  __int64 v36; // rbx
  __int64 v37; // rax
  int v39; // edx
  Gre::Base *v40; // rcx
  struct Gre::Base::SESSION_GLOBALS *v41; // rax
  PVOID *Object; // [rsp+20h] [rbp-E0h]
  PVOID *Objecta; // [rsp+20h] [rbp-E0h]
  POBJECT_HANDLE_INFORMATION HandleInformation; // [rsp+28h] [rbp-D8h]
  __int64 v45; // [rsp+30h] [rbp-D0h]
  __int64 v46; // [rsp+38h] [rbp-C8h]
  __int64 v47; // [rsp+38h] [rbp-C8h]
  __int64 v48; // [rsp+38h] [rbp-C8h]
  __int64 v49; // [rsp+40h] [rbp-C0h]
  __int64 v50; // [rsp+40h] [rbp-C0h]
  __int64 v51; // [rsp+40h] [rbp-C0h]
  __int64 v52; // [rsp+48h] [rbp-B8h]
  __int64 v53; // [rsp+48h] [rbp-B8h]
  __int64 v54; // [rsp+50h] [rbp-B0h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v56; // [rsp+60h] [rbp-A0h] BYREF
  int v57; // [rsp+68h] [rbp-98h]
  PVOID v58; // [rsp+70h] [rbp-90h] BYREF
  __int64 *v59; // [rsp+78h] [rbp-88h] BYREF
  char v60; // [rsp+80h] [rbp-80h]
  int v61; // [rsp+84h] [rbp-7Ch]
  __int64 v62; // [rsp+88h] [rbp-78h] BYREF
  __int64 v63; // [rsp+90h] [rbp-70h] BYREF
  HSURF v64; // [rsp+98h] [rbp-68h]
  int v65; // [rsp+A0h] [rbp-60h] BYREF
  int v66; // [rsp+A4h] [rbp-5Ch]
  int v67; // [rsp+A8h] [rbp-58h]
  int v68; // [rsp+ACh] [rbp-54h]
  __int64 v69; // [rsp+B0h] [rbp-50h]
  int v70; // [rsp+B8h] [rbp-48h]
  int v71; // [rsp+BCh] [rbp-44h]
  _BYTE v72[32]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v73; // [rsp+E0h] [rbp-20h]
  _BYTE v74[160]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v75[4]; // [rsp+190h] [rbp+90h] BYREF
  _BYTE v76[52]; // [rsp+194h] [rbp+94h] BYREF
  __int64 v77; // [rsp+1C8h] [rbp+C8h]
  __int64 v78; // [rsp+1E0h] [rbp+E0h]
  int v79; // [rsp+1E8h] [rbp+E8h]
  int v80; // [rsp+210h] [rbp+110h]
  __int64 v81; // [rsp+220h] [rbp+120h]

  v9 = 0LL;
  v58 = 0LL;
  v63 = 0LL;
  v59 = 0LL;
  v60 = 0;
  v61 = 0;
  v65 = 0;
  v68 = 0;
  v71 = 0;
  v64 = a4;
  v54 = a2;
  CurrentThread = GreGetCurrentThread();
  if ( CurrentThread && (*((_DWORD *)CurrentThread + 84) & 8) != 0 )
  {
    v39 = 2;
  }
  else
  {
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v13);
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
    v16 = *(_DWORD *)(CurrentProcessWin32Process + 276);
    if ( (v16 & 1) != 0 )
    {
      goto LABEL_6;
    }
    v39 = 1;
    *(_DWORD *)(CurrentProcessWin32Process + 276) = v16 | 1;
  }
  if ( (unsigned int)dword_1403B0AF8 > 5
    && (qword_1403B0B08 & 0x400000000000LL) != 0
    && (qword_1403B0B10 & 0x400000000000LL) == qword_1403B0B10 )
  {
    LODWORD(v62) = v39;
    LODWORD(Handle) = 0;
    v56 = 0x2000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0AF8,
      byte_140380622,
      0x400000000000LL,
      v14,
      (__int64)&v56,
      (__int64)&Handle,
      (__int64)&v62);
  }
LABEL_6:
  v66 = *((_DWORD *)a8 + 2) - *(_DWORD *)a8;
  v67 = *((_DWORD *)a8 + 3) - *((_DWORD *)a8 + 1);
  v69 = 0LL;
  v70 = 1;
  UserEnterUserCritSecShared();
  v17 = UserReferenceDwmProcess();
  v22 = (void *)UserReferenceDwmApiPort(v19, v18, v20, v21);
  UserLeaveUserCritSec();
  LODWORD(Handle) = 88;
  if ( v17 && v22 )
  {
    v23 = DwmSyncCaptureSurfaceBits(v22, a1, a5, a6, a7, v66, v67, v54, &Handle, (unsigned __int64 *)&v58);
  }
  else
  {
    v23 = -1073741823;
    UserDereferenceDwmApiPort((__int64)v22);
  }
  v25 = Gre::Base::Globals(v24);
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v62, v25);
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v74);
  v26 = DEVLOCKOBJ::bLock((__int64)v74, (__int64)a3, 0LL);
  v27 = v64;
  if ( v26 && **(HSURF **)(*(_QWORD *)a3 + 496LL) == v64 )
  {
    if ( v23 >= 0 )
    {
      Handle = 0LL;
      v23 = ObDuplicateObject(v17, (__int64)v58, 0LL);
      if ( v23 >= 0 )
      {
        v58 = 0LL;
        v23 = ObReferenceObjectByHandle(Handle, 4u, MmSectionObjectType, 0, &v58, 0LL);
        v9 = v58;
        ZwClose(Handle);
      }
    }
  }
  else
  {
    v23 = -1073741823;
  }
  UserDereferenceDwmProcess(v17);
  v32 = 0LL;
  if ( v23 >= 0 )
  {
    v56 = 0LL;
    v54 = 0LL;
    CurrentProcess = PsGetCurrentProcess(v29, v28, v30, v31);
    LODWORD(v52) = 2;
    LODWORD(v49) = 0;
    LODWORD(v46) = 2;
    v23 = MmMapViewOfSection(
            (__int64)v9,
            CurrentProcess,
            (__int64)&v63,
            0LL,
            0LL,
            (__int64)&v56,
            (__int64)&v54,
            v46,
            v49,
            v52);
    if ( v23 >= 0 )
    {
      LODWORD(v53) = 0;
      LODWORD(v50) = 1;
      LODWORD(v47) = 0;
      LODWORD(Object) = 0;
      v65 = 6;
      if ( (unsigned int)SURFMEM::bCreateDIB(
                           (__int64)&v59,
                           (__int64)&v65,
                           v63,
                           0LL,
                           (__int64)Object,
                           0LL,
                           0LL,
                           v47,
                           v50,
                           v53) )
      {
        LODWORD(v51) = 1;
        LODWORD(v48) = 512;
        LODWORD(v45) = 0;
        LODWORD(HandleInformation) = 0;
        v57 = 0;
        v56 = 0LL;
        LODWORD(Objecta) = 0;
        if ( (unsigned int)PALMEMOBJ::bCreatePalette(
                             (__int64)&v56,
                             8LL,
                             0LL,
                             0LL,
                             (__int64)Objecta,
                             (__int64)HandleInformation,
                             v45,
                             v48,
                             v51) )
        {
          v57 = 1;
          v54 = v59[16];
          XEPALOBJ::vUnrefPalette((__int64)&v54);
          v40 = (Gre::Base *)v59;
          v59[16] = v56;
          if ( v56 )
          {
            v41 = Gre::Base::Globals(v40);
            INC_SHARE_REF_CNT((__int64)v41, v56);
          }
        }
        else
        {
          v23 = -1073741823;
        }
        PALMEMOBJ::~PALMEMOBJ((__int64)&v56);
      }
      else
      {
        v23 = -1073741823;
      }
    }
    if ( v23 >= 0 )
    {
      SURFREF::SURFREF((SURFREF *)v72, (__int64)v27);
      if ( v73 && *(_DWORD *)(v73 + 96) == 6 )
      {
        v34 = *(_QWORD *)(*(_QWORD *)a3 + 48LL);
        v54 = v34;
        v56 = 0LL;
        SURFREFVIEW::bMap(
          (__int64)&v56,
          (unsigned __int64)(v59 + 3) & ((unsigned __int128)-(__int128)(unsigned __int64)v59 >> 64));
        if ( v56 )
        {
          v78 = 0LL;
          v79 = 0;
          v80 = 1;
          v81 = 0LL;
          v77 = 0LL;
          if ( a9 )
          {
            XCLIPOBJ::vSetup((__int64)v75, (__int64)a9, (__int64)a8, 0LL);
            v32 = v75;
          }
          if ( (unsigned int)bNeedRenderHint((struct PDEVOBJ *)&v54) )
          {
            v35 = RedirCopyBits;
          }
          else if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a3 + 496LL) + 112LL) & 0x400) != 0 )
          {
            v35 = *(void **)(v34 + 2832);
          }
          else
          {
            v35 = EngCopyBits;
          }
          if ( !v32 || !ERECTL::bEmpty((ERECTL *)v76) )
          {
            v54 = 0LL;
            ((void (__fastcall *)(__int64, unsigned __int64, _BYTE *, _QWORD, struct ERECTL *, __int64 *))v35)(
              (v73 + 24) & -(__int64)(v73 != 0),
              (unsigned __int64)(v59 + 3) & -(__int64)(v59 != 0LL),
              v32,
              0LL,
              a8,
              &v54);
          }
        }
        SURFREFVIEW::bUnMap((__int64)&v56);
      }
      SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v72);
    }
  }
  if ( a9 )
  {
    v54 = (__int64)a9;
    RGNOBJ::vDeleteRGNOBJ((__int64)&v54);
  }
  v36 = v63;
  if ( v63 )
  {
    v37 = PsGetCurrentProcess(v29, v28, v30, v31);
    MmUnmapViewOfSection(v37, v36);
  }
  if ( v9 )
  {
    ObfDereferenceObject(v9);
  }
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v74);
  GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v62);
  SURFMEM::~SURFMEM((__int64)&v59);
  return v23 >= 0;
}
