/*
 * XREFs of ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 * Callers:
 *     ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$05P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0DEVLOCKOBJ_WNDOBJ@@QEAA@AEAVXDCOBJ@@@Z
 *     ??0ECLIPOBJ@@QEAA@PEAVREGION@@AEAVERECTL@@H@Z
 *     ??1DEVEXCLUDERECT@@QEAA@XZ
 *     ??1DEVEXCLUDEWNDOBJ@@QEAA@XZ
 *     ??1DEVLOCKOBJ_WNDOBJ@@QEAA@XZ
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?bFullScreen@XDCOBJ@@QEBAHXZ
 *     ?bMakeXlate@EXLATEOBJ@@QEAAHPEBGVXEPALOBJ@@PEAVSURFACE@@KK@Z
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?LookUpWndobjs@@YAHAEAVXDCOBJ@@PEAVDCOBJ@@PEAPEAUHDC__@@H@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 *     ?vAltUnlock@EXLATEOBJ@@QEAAXXZ
 *     ?vExclude@DEVEXCLUDERECT@@QEAAXAEAVXDCOBJ@@PEAU_RECTL@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     EngControlSprites
 *     memmove
 *     PALLOCNOZ
 */

__int64 __fastcall iOpenGLExtEscape(struct XDCOBJ *a1, int a2, signed int a3, void *a4, int a5, void *a6)
{
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned int v10; // esi
  __int64 v11; // r8
  __int64 v12; // rcx
  struct SURFACE *v14; // r13
  __int64 v15; // rcx
  __int64 DeviceHdev; // rax
  char *v17; // rax
  ULONG v18; // ecx
  HDC *v19; // rdi
  __int64 v20; // r9
  int v21; // r13d
  ULONG v22; // ecx
  XLATE *v23; // rcx
  __int64 v24; // r8
  unsigned int v25; // ecx
  unsigned int v26; // eax
  unsigned __int16 *v27; // rdx
  int Xlate; // eax
  int v29; // eax
  __int64 v30; // rcx
  struct REGION *v31; // rax
  struct REGION *v32; // rax
  int v34; // [rsp+34h] [rbp-864h] BYREF
  __int64 v35; // [rsp+38h] [rbp-860h] BYREF
  XLATE *v36; // [rsp+40h] [rbp-858h] BYREF
  int v37; // [rsp+48h] [rbp-850h]
  struct SURFACE *v38; // [rsp+50h] [rbp-848h]
  _QWORD *v39; // [rsp+58h] [rbp-840h]
  void *Src; // [rsp+60h] [rbp-838h]
  WNDOBJ *v41; // [rsp+68h] [rbp-830h] BYREF
  _QWORD Parameter[2]; // [rsp+70h] [rbp-828h] BYREF
  int v43; // [rsp+80h] [rbp-818h]
  signed int v44; // [rsp+84h] [rbp-814h]
  void *v45; // [rsp+88h] [rbp-810h]
  void *v46; // [rsp+90h] [rbp-808h]
  int v47; // [rsp+98h] [rbp-800h]
  unsigned int v48; // [rsp+9Ch] [rbp-7FCh]
  struct _RECTL v49; // [rsp+A0h] [rbp-7F8h] BYREF
  _BYTE v50[168]; // [rsp+B0h] [rbp-7E8h] BYREF
  WNDOBJ *pwo; // [rsp+158h] [rbp-740h]
  void *v52; // [rsp+170h] [rbp-728h] BYREF
  int v53; // [rsp+178h] [rbp-720h]
  int v54; // [rsp+17Ch] [rbp-71Ch]
  _DWORD v55[8]; // [rsp+180h] [rbp-718h] BYREF
  __int64 v56; // [rsp+1A0h] [rbp-6F8h]
  char v57[1024]; // [rsp+1B0h] [rbp-6E8h] BYREF
  char v58; // [rsp+5B0h] [rbp-2E8h] BYREF
  unsigned __int16 v59[2]; // [rsp+650h] [rbp-248h] BYREF
  struct _RECTL v60; // [rsp+654h] [rbp-244h] BYREF

  Src = a4;
  v52 = a6;
  if ( (unsigned int)dword_1403B0AF8 > 5 && tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
  {
    v34 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1403B0AF8,
      byte_140380424,
      v8,
      v9,
      (__int64)&v34);
  }
  v10 = 0;
  v37 = 0;
  v34 = 0;
  `vector constructor iterator'(v57, 64LL, 16LL, (void (__fastcall *)(char *))DCOBJ::DCOBJ);
  v12 = *(_QWORD *)a1;
  if ( !*(_QWORD *)(*(_QWORD *)a1 + 496LL) )
  {
    EngSetLastError(6u);
LABEL_6:
    `vector destructor iterator'(v57, 64LL, 16LL, (void (__fastcall *)(char *))DCOBJ::~DCOBJ);
    return 0LL;
  }
  v36 = 0LL;
  v35 = *(_QWORD *)(v12 + 48);
  DEVLOCKOBJ_WNDOBJ::DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v50, a1, v11);
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 0x4000) != 0 || (v50[32] & 1) == 0 && !(unsigned int)XDCOBJ::bFullScreen(a1) )
  {
    goto LABEL_8;
  }
  v14 = XDCOBJ::pSurfaceEff(a1);
  v38 = v14;
  if ( (*(_DWORD *)(v35 + 40) & 0x20000) != 0 )
  {
    v15 = *(_QWORD *)a1;
    v49 = *(struct _RECTL *)(*(_QWORD *)a1 + 1032LL);
    DeviceHdev = hdevFindDeviceHdev(*(_QWORD **)(v15 + 48), &v49, (struct EWNDOBJ *)pwo);
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) == *(_QWORD *)(v35 + 2544) )
      {
        v14 = *(struct SURFACE **)(DeviceHdev + 2544);
        v38 = v14;
      }
      v35 = DeviceHdev;
    }
  }
  if ( !*(_QWORD *)(v35 + 2872) || (*(_DWORD *)(v35 + 40) & 0x8000) != 0 )
  {
LABEL_8:
    DEVLOCKOBJ_WNDOBJ::~DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v50);
    EXLATEOBJ::vAltUnlock(&v36);
    goto LABEL_6;
  }
  v39 = (_QWORD *)*((_QWORD *)a1 + 2);
  SEMOBJ<6>::SEMOBJ<6>((__int64 *)&v49.left, v39);
  v41 = 0LL;
  v56 = 0LL;
  v55[0] = 0;
  v45 = 0LL;
  v48 = 0;
  Parameter[0] = &v35;
  v17 = (char *)v14 + 24;
  if ( !v14 )
  {
    v17 = 0LL;
  }
  Parameter[1] = v17;
  v43 = a2;
  v44 = a3;
  v47 = a5;
  v46 = v52;
  if ( a2 != 4352 )
  {
    v45 = Src;
    if ( KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)iOpenGLExtEscapeHelper, Parameter, 0x11800uLL) >= 0 )
    {
      v10 = v48;
    }
    goto LABEL_71;
  }
  if ( (unsigned __int64)a3 >= 0x18 )
  {
    if ( (unsigned __int64)a3 > 0x98 )
    {
      v19 = (HDC *)PALLOCNOZ(a3, 1818718023LL);
      if ( !v19 )
      {
        v18 = 8;
        goto LABEL_23;
      }
    }
    else
    {
      v19 = (HDC *)&v58;
    }
    memmove(v19, Src, a3);
    if ( (*((_DWORD *)v19 + 1) & 4) != 0 )
    {
      v20 = *((unsigned int *)v19 + 2);
      if ( (unsigned int)v20 > 0x10 || (unsigned int)a3 < (unsigned __int64)(8 * v20 + 24) )
      {
        v22 = 8;
        goto LABEL_34;
      }
      v21 = LookUpWndobjs(a1, (struct DCOBJ *)v57, v19 + 3, v20);
      if ( v21 < 0 )
      {
        goto LABEL_67;
      }
    }
    else
    {
      v21 = v34;
    }
    if ( (*((_DWORD *)v19 + 1) & 2) != 0 )
    {
      if ( *(_DWORD *)(v35 + 2092) != 2 && *(_DWORD *)(v35 + 2092) != 3 )
      {
        goto LABEL_39;
      }
      v24 = *(_QWORD *)(*(_QWORD *)a1 + 88LL);
      if ( v24 )
      {
        v25 = 16;
        if ( *(_DWORD *)(v35 + 2092) != 2 )
        {
          v25 = 256;
        }
        v26 = 0;
        v27 = v59;
        do
        {
          *v27++ = v26++;
        }
        while ( v26 < v25 );
        Xlate = EXLATEOBJ::bMakeXlate(&v36, v59, v24, (__int64)v38, v25, v25);
        v23 = 0LL;
        if ( Xlate )
        {
          v23 = v36;
        }
      }
      else
      {
        v23 = 0LL;
      }
      if ( !v23 )
      {
LABEL_39:
        v23 = (XLATE *)(v39 + 583);
      }
    }
    else
    {
      v23 = 0LL;
    }
    v19[2] = (HDC)v23;
    v29 = *((_DWORD *)v19 + 1);
    if ( (v29 & 4) != 0 )
    {
      goto LABEL_60;
    }
    if ( (v29 & 1) == 0 )
    {
      v19[1] = 0LL;
      goto LABEL_60;
    }
    if ( pwo && (pwo[3].coClient.rclBounds.bottom & 0x8000000) == 0 )
    {
      v30 = *(_QWORD *)(*(_QWORD *)&pwo[3].coClient.iUniq + 32LL);
      if ( v30 != *(_QWORD *)(*(_QWORD *)a1 + 496LL)
        && *(_QWORD *)(*(_QWORD *)(v30 + 48) + 24LL) != *(_QWORD *)(*(_QWORD *)a1 + 48LL) )
      {
LABEL_67:
        if ( (unsigned int)a3 > 0x98 )
        {
          Win32FreePool(v19);
        }
        goto LABEL_71;
      }
      v19[1] = (HDC)pwo;
LABEL_60:
      if ( pwo )
      {
        if ( (pwo[3].coClient.rclBounds.bottom & 0x80u) == 0 )
        {
          v41 = pwo;
          EngControlSprites(pwo, 1u);
        }
      }
      else
      {
        v31 = XDCOBJ::prgnEffRao((DC **)a1);
        v52 = *(void **)((char *)v31 + 52);
        v53 = *((_DWORD *)v31 + 15);
        v54 = *((_DWORD *)v31 + 16);
        v32 = XDCOBJ::prgnEffRao((DC **)a1);
        ECLIPOBJ::ECLIPOBJ((ECLIPOBJ *)v59, v32, (struct ERECTL *)&v52, 0LL);
        DEVEXCLUDERECT::vExclude((DEVEXCLUDERECT *)v55, a1, &v60);
      }
      ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 496LL) + 92LL);
      v45 = v19;
      if ( KeExpandKernelStackAndCallout((PEXPAND_STACK_CALLOUT)iOpenGLExtEscapeHelper, Parameter, 0x11800uLL) >= 0 )
      {
        v10 = v48;
        if ( (*((_DWORD *)v19 + 1) & 4) != 0 )
        {
          v10 = (v21 << 16) | (unsigned __int16)v48;
        }
      }
      goto LABEL_67;
    }
    v22 = 6;
LABEL_34:
    EngSetLastError(v22);
    goto LABEL_67;
  }
  v18 = 87;
LABEL_23:
  EngSetLastError(v18);
LABEL_71:
  DEVEXCLUDERECT::~DEVEXCLUDERECT((DEVEXCLUDERECT *)v55);
  DEVEXCLUDEWNDOBJ::~DEVEXCLUDEWNDOBJ(&v41);
  if ( *(_QWORD *)&v49.left )
  {
    GreReleaseSemaphoreCommon<6,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreExclusiveInternal, *(__int64 *)&v49.left);
  }
  DEVLOCKOBJ_WNDOBJ::~DEVLOCKOBJ_WNDOBJ((DEVLOCKOBJ_WNDOBJ *)v50);
  EXLATEOBJ::vAltUnlock(&v36);
  `vector destructor iterator'(v57, 64LL, 16LL, (void (__fastcall *)(char *))DCOBJ::~DCOBJ);
  return v10;
}
