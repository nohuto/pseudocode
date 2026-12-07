/*
 * XREFs of ?GrepExtEscape@@YAHAEAVXDCOBJ@@HHPEADH1@Z
 * Callers:
 *     ?GreExtEscape@@YAHPEAUHDC__@@HHPEADH1@Z
 *     ?GrepStartDoc@@YAHAEAVAPIDCOBJ@@PEAU_DOCINFOW@@PEAHH@Z
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0SURFFAKEOBJ@@QEAA@PEAUHDEV__@@PEAUDHPDEV__@@@Z
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1SURFFAKEOBJ@@QEAA@XZ
 *     ?bPrinter@XDCOBJ@@QEBAHXZ
 *     ?bValidSurf@XDCOBJ@@QEAAHXZ
 *     ?DoFontManagement@@YAKAEAVXDCOBJ@@KKPEAXK1@Z
 *     ?Escape@PDEVOBJ@@QEAAKPEAU_SURFOBJ@@KKPEAXK1@Z
 *     ?fBlockExtEscape@@YAHAEAVXDCOBJ@@@Z
 *     ?hdevFindDeviceHdev@@YAPEAUHDEV__@@PEAU1@U_RECTL@@PEAVEWNDOBJ@@@Z
 *     ?iCheckPassthroughImage@@YAHAEAVXDCOBJ@@AEAVPDEVOBJ@@HHPEAXH2@Z
 *     ?iOpenGLExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     ?iWndObjSetupExtEscape@@YAHAEAVXDCOBJ@@HHPEAXH1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall GrepExtEscape(
        struct XDCOBJ *this,
        unsigned int a2,
        unsigned int a3,
        char *a4,
        unsigned int a5,
        char *a6)
{
  char *v6; // r14
  __int64 v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // edi
  __int64 v13; // r8
  int v14; // r15d
  __int64 v15; // rdx
  __int64 v16; // r9
  __int64 v17; // r9
  __int64 v18; // r15
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD, char *, unsigned int, char *); // r10
  unsigned int v20; // ebx
  struct _SURFOBJ *v22; // rdx
  unsigned int v23; // eax
  int v24; // edx
  int v25; // eax
  unsigned int v26; // eax
  __int64 v27; // rdx
  bool v28; // zf
  __int64 v29; // rcx
  __int64 v30; // rax
  int v31; // edx
  __int64 DeviceHdev; // rdx
  int v33; // [rsp+48h] [rbp-240h]
  __int64 v34; // [rsp+50h] [rbp-238h] BYREF
  __int64 v35; // [rsp+58h] [rbp-230h] BYREF
  int v36; // [rsp+60h] [rbp-228h]
  int v37; // [rsp+64h] [rbp-224h]
  struct _RECTL v38; // [rsp+70h] [rbp-218h] BYREF
  _BYTE v39[160]; // [rsp+80h] [rbp-208h] BYREF
  _BYTE v40[32]; // [rsp+120h] [rbp-168h] BYREF
  unsigned __int64 v41; // [rsp+140h] [rbp-148h]
  __int128 v42; // [rsp+1C0h] [rbp-C8h] BYREF
  __int128 v43; // [rsp+1D0h] [rbp-B8h]
  _BYTE v44[96]; // [rsp+1E0h] [rbp-A8h] BYREF

  v6 = a4;
  v10 = *(_QWORD *)this;
  v11 = *(_QWORD *)(v10 + 48);
  v34 = v11;
  v12 = 0;
  if ( !*(_DWORD *)(v11 + 12) && a2 != 4354 )
  {
    return 0LL;
  }
  v13 = *(unsigned int *)(v11 + 2600);
  v14 = 0;
  v33 = 0;
  if ( a2 == 8 )
  {
    if ( a3 >= 4 )
    {
      v33 = *(_DWORD *)a4;
      v36 = *(_DWORD *)a4;
      v14 = v36;
      if ( (unsigned int)(v36 - 4352) > 1 || (v13 & 8) == 0 )
      {
        goto LABEL_5;
      }
    }
    return 0LL;
  }
  if ( a2 - 4352 <= 1 )
  {
    if ( (v13 & 8) == 0 && !*(_DWORD *)(v10 + 32) )
    {
      return iOpenGLExtEscape(this, a2, a3, a4, a5, a6);
    }
    return 0LL;
  }
  if ( a2 == 4354 )
  {
    if ( !*(_DWORD *)(v10 + 32) )
    {
      return iWndObjSetupExtEscape(this, 4354LL, a3, a4, a5, a6);
    }
    return 0LL;
  }
  if ( a2 == 3075 || a2 == 4124 && !(unsigned int)UserUnsafeIsCurrentProcessDwm(v10, 4354LL, v13) )
  {
    return 0LL;
  }
LABEL_5:
  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v39);
  DEVLOCKOBJ::vLockNoDrawing((__int64)v39, (__int64)this);
  if ( (unsigned int)fBlockExtEscape(this, v15) )
  {
LABEL_22:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v39);
    return v12;
  }
  v16 = *(_QWORD *)this;
  if ( !*(_DWORD *)(*(_QWORD *)this + 32LL) )
  {
    goto LABEL_7;
  }
  if ( !(unsigned int)XDCOBJ::bPrinter(this) )
  {
    if ( !v27 )
    {
      goto LABEL_22;
    }
    v28 = *(_WORD *)(v27 + 100) == 3;
    goto LABEL_55;
  }
  if ( v27 )
  {
    v28 = *(_QWORD *)(v27 + 40) == *(_QWORD *)(v11 + 1784);
LABEL_55:
    if ( !v28 )
    {
      goto LABEL_22;
    }
  }
LABEL_7:
  v42 = 0LL;
  v43 = 0LL;
  v35 = 0LL;
  if ( a2 == 25 )
  {
    if ( *(int *)(v11 + 1808) < 0 )
    {
      DC::QuickInitXform(v16, (__int64)&v38, 516LL);
      v35 = *(_QWORD *)&v38.left;
      if ( a3 != 20 )
      {
        goto LABEL_22;
      }
      v42 = *(_OWORD *)v6;
      LODWORD(v43) = *((_DWORD *)v6 + 4);
      *((_QWORD *)&v43 + 1) = &v35;
      v6 = (char *)&v42;
      a3 = 32;
    }
    v29 = *(_QWORD *)this;
    v30 = *(_QWORD *)(*(_QWORD *)this + 496LL);
    if ( v30 && (*(_DWORD *)(v30 + 112) & 0x2000000) != 0 && (a3 == 20 || *(int *)(v11 + 1808) < 0) )
    {
      v31 = *(_DWORD *)(v29 + 2132);
      *(_DWORD *)v6 -= *(_DWORD *)(v29 + 2128);
      *((_DWORD *)v6 + 1) -= v31;
    }
  }
  if ( a2 - 256 <= 0x2FE || a2 == 8 && (unsigned int)(v14 - 256) <= 0x2FE )
  {
    v23 = DoFontManagement(this, a2, a3, (unsigned __int16 *)v6, a5, a6);
LABEL_34:
    v12 = v23;
    goto LABEL_22;
  }
  if ( a2 - 4119 <= 1 || a2 == 8 && (unsigned int)(v14 - 4119) <= 1 )
  {
    v23 = iCheckPassthroughImage(this, (struct PDEVOBJ *)&v34, a2, a3, (int *)v6, a5, a6);
    goto LABEL_34;
  }
  if ( (unsigned int)XDCOBJ::bValidSurf(this) && !a6 )
  {
    ++*(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 496LL) + 92LL);
  }
  v17 = *(_QWORD *)this;
  v18 = (*(_QWORD *)(*(_QWORD *)this + 496LL) + 24LL) & -(__int64)(*(_QWORD *)(*(_QWORD *)this + 496LL) != 0LL);
  if ( (*(_DWORD *)(v11 + 40) & 0x20000) != 0 && a2 == 8 && (unsigned int)(v33 - 4352) <= 1 )
  {
    v38 = *(struct _RECTL *)(v17 + 1032);
    DeviceHdev = hdevFindDeviceHdev(*(_QWORD **)(v17 + 48), &v38, 0LL);
    if ( DeviceHdev )
    {
      if ( *(_QWORD *)(*(_QWORD *)this + 496LL) == *(_QWORD *)(v11 + 2544) )
      {
        v18 = (*(_QWORD *)(DeviceHdev + 2544) + 24LL) & -(__int64)(*(_QWORD *)(DeviceHdev + 2544) != 0LL);
      }
      v11 = DeviceHdev;
      v34 = DeviceHdev;
    }
  }
  v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *, unsigned int, char *))(v11 + 2872);
  if ( !v19 )
  {
    goto LABEL_22;
  }
  if ( v18 )
  {
    v20 = v19(v18, a2, a3, v6, a5, a6);
LABEL_19:
    DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v39);
    return v20;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v44);
  SURFFAKEOBJ::SURFFAKEOBJ(
    (SURFFAKEOBJ *)v40,
    *(HDEV *)(*(_QWORD *)this + 48LL),
    *(struct DHPDEV__ **)(*(_QWORD *)this + 24LL));
  if ( !v41 )
  {
    SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v40);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v44);
    goto LABEL_22;
  }
  v22 = (struct _SURFOBJ *)((v41 + 24) & ((unsigned __int128)-(__int128)v41 >> 64));
  if ( a2 != 17 || a3 < 2 )
  {
    if ( a2 == 33 && a3 >= 2 )
    {
      v24 = *(unsigned __int16 *)v6;
      v37 = v24;
      v25 = *(_DWORD *)(*(_QWORD *)this + 36LL);
      if ( v24 )
      {
        v26 = v25 | 0x400;
      }
      else
      {
        v26 = v25 & 0xFFFFFBFF;
      }
      *(_DWORD *)(*(_QWORD *)this + 36LL) = v26;
      v20 = 1;
    }
    else
    {
      v20 = (*(__int64 (__fastcall **)(unsigned __int64, _QWORD, _QWORD, char *, unsigned int, char *))(v11 + 2872))(
              v41 + 24,
              a2,
              a3,
              v6,
              a5,
              a6);
    }
    SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v40);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v44);
    goto LABEL_19;
  }
  *(_DWORD *)(*(_QWORD *)this + 2112LL) = *(unsigned __int16 *)v6;
  PDEVOBJ::Escape((PDEVOBJ *)&v34, v22, 0x11u, a3, v6, a5, a6);
  SURFFAKEOBJ::~SURFFAKEOBJ((SURFFAKEOBJ *)v40);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v44);
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v39);
  return 1LL;
}
