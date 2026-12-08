/*
 * XREFs of ?DrvProbeAndCaptureDevmode@@YAJPEAUtagGRAPHICS_DEVICE@@PEAPEAU_devicemodeW@@PEAH2PEAU2@HHHH3@Z
 * Callers:
 *     ?DrvChangeDisplaySettingsInternal@@YAJPEAUtagGRAPHICS_DEVICE@@PEAU_devicemodeW@@PEAUD3DKMT_GETPATHSMODALITY@@PEAXPEAU_MDEV@@PEAPEAU4@KU_CDS_INTERNAL_FLAGS@@PEAE@Z
 *     ?DrvCreateMDEV@@YAPEAU_MDEV@@PEAU_UNICODE_STRING@@PEAU_devicemodeW@@PEAXKPEAU1@KHHPEAUD3DKMT_GETPATHSMODALITY@@@Z
 *     ?DrvValidateAndApplyDevMode@@YAJPEAU_DISPLAYCONFIG_CDS_REQUEST@@PEAPEAUD3DKMT_GETPATHSMODALITY@@@Z
 * Callees:
 *     ?AreEquivalentDevModes@@YA_NQEBU_devicemodeW@@0@Z
 *     ?GetClosestMode@@YAPEAU_devicemodeW@@PEAUtagGRAPHICS_DEVICE@@PEAU1@HH@Z
 *     _guard_dispatch_icall
 *     DrvBuildDevmodeList
 *     DrvGetDisplayDriverParameters
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     PALLOCMEM
 *     PALLOCNOZ
 */

__int64 __fastcall DrvProbeAndCaptureDevmode(
        struct tagGRAPHICS_DEVICE *a1,
        struct _devicemodeW **a2,
        int *a3,
        int *a4,
        struct _devicemodeW *Src,
        int a6,
        int a7,
        int a8,
        int a9,
        struct _devicemodeW *a10)
{
  unsigned int v12; // esi
  struct _devicemodeW *v13; // rbp
  struct _devicemodeW *v14; // r13
  unsigned __int64 v16; // rbx
  __int64 v17; // r8
  int v18; // eax
  struct _devicemodeW *v19; // rdi
  int dmSize; // eax
  int dmDriverExtra; // r13d
  unsigned int v22; // r12d
  struct _devicemodeW *v23; // rax
  DWORD dmFields; // ecx
  int v25; // eax
  char *v27; // rdx
  int v28; // r14d
  unsigned __int64 v29; // r15
  __int64 v30; // rcx
  _DWORD *v31; // r9
  int v32; // eax
  int v33; // ecx
  unsigned int v34; // r11d
  unsigned int v35; // eax
  int v36; // r10d
  int v37; // r14d
  int v38; // r8d
  int v39; // eax
  int v40; // eax
  int v41; // r8d
  int v42; // edx
  __int64 v43; // rcx
  __int64 v44; // rsi
  void (__fastcall *v45)(__int64, int *); // rax
  __int16 v46; // ax
  __int64 v47; // rcx
  bool v48; // zf
  __int64 v49; // r12
  _DWORD *v50; // r14
  struct _devicemodeW *v51; // rcx
  struct tagGRAPHICS_DEVICE *v52; // r12
  struct _devicemodeW *ClosestMode; // rcx
  _OWORD *v54; // rcx
  __int64 DxgkWin32kInterface; // rax
  int v56; // ecx
  int v57; // edx
  DWORD v58; // ecx
  char v59; // r8
  int v60; // ecx
  unsigned __int64 v61; // rax
  unsigned int v62; // r15d
  unsigned int v63; // r14d
  unsigned __int64 v64; // rdi
  DWORD dmBitsPerPel; // eax
  DWORD dmPelsWidth; // eax
  DWORD dmPelsHeight; // eax
  DWORD dmDisplayFrequency; // eax
  unsigned int dmDisplayFixedOutput; // eax
  int v70; // eax
  DWORD dmDisplayFlags; // eax
  unsigned int dmDisplayOrientation; // eax
  DWORD v73; // ecx
  int v74; // ecx
  int v75; // [rsp+20h] [rbp-98h]
  int v76; // [rsp+28h] [rbp-90h]
  int v77; // [rsp+2Ch] [rbp-8Ch]
  int v78; // [rsp+30h] [rbp-88h]
  int v79; // [rsp+34h] [rbp-84h]
  int v80; // [rsp+38h] [rbp-80h]
  DWORD dmPanningWidth; // [rsp+3Ch] [rbp-7Ch]
  DWORD dmPanningHeight; // [rsp+40h] [rbp-78h]
  BOOL v83; // [rsp+44h] [rbp-74h]
  int v84; // [rsp+48h] [rbp-70h]
  _DWORD *v85; // [rsp+50h] [rbp-68h]
  int v86; // [rsp+58h] [rbp-60h]
  struct _devicemodeW *v87; // [rsp+60h] [rbp-58h]
  _OWORD *Buffer; // [rsp+68h] [rbp-50h]
  WORD Size; // [rsp+D0h] [rbp+18h]
  unsigned int Sizea; // [rsp+D0h] [rbp+18h]
  WORD Srca; // [rsp+E0h] [rbp+28h]
  int Srcb; // [rsp+E0h] [rbp+28h]

  v86 = 1;
  v80 = 0;
  dmPanningWidth = 0;
  dmPanningHeight = 0;
  v12 = -1073741823;
  v83 = 0;
  v13 = 0LL;
  v87 = 0LL;
  v14 = 0LL;
  *a2 = 0LL;
  *a3 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( !Src )
  {
    return 0;
  }
  v16 = PALLOCNOZ(0x100DBuLL, 1986356295LL, (__int64)a3);
  if ( v16 )
  {
    v18 = *((_DWORD *)a1 + 40);
    v19 = a10;
    if ( (v18 & 0x800000) != 0 && a10 )
    {
      if ( a10->dmSize + a10->dmDriverExtra == 244 )
      {
        v14 = a10;
      }
      v87 = v14;
    }
    dmSize = Src->dmSize;
    dmDriverExtra = Src->dmDriverExtra;
    Srca = dmSize;
    Size = Src->dmDriverExtra;
    if ( (unsigned __int16)dmSize < 0xBCu )
    {
      goto LABEL_22;
    }
    v22 = dmSize + dmDriverExtra;
    v23 = (struct _devicemodeW *)PALLOCNOZ((unsigned int)(dmSize + dmDriverExtra), 1986356295LL, v17);
    v13 = v23;
    if ( !v23 )
    {
      goto LABEL_22;
    }
    memmove(v23, Src, v22);
    dmFields = v13->dmFields;
    v13->dmSize = Srca;
    v13->dmDriverExtra = dmDriverExtra;
    v25 = 1;
    if ( dmFields )
    {
      v25 = a8;
    }
    v75 = v25;
    if ( (dmFields & 0x80020) == 0x80020 && !v13->dmPelsWidth && (dmFields & 0x100000) != 0 && !v13->dmPelsHeight )
    {
      *a3 = 1;
      v12 = 0;
      goto LABEL_22;
    }
    Buffer = (_OWORD *)PALLOCNOZ(0xDCuLL, 1986356295LL, 0LL);
    if ( !Buffer )
    {
      goto LABEL_22;
    }
    memset((void *)v16, 0, 0xDCuLL);
    *(_DWORD *)(v16 + 68) = -8739;
    if ( a6 )
    {
      v52 = a1;
      DrvGetDisplayDriverParameters((__int64)a1, (struct _devicemodeW *)v16, 1, (__int64)v19);
    }
    else
    {
      if ( (int)DrvGetDisplayDriverParameters((__int64)a1, (struct _devicemodeW *)v16, 0, (__int64)v19) < 0 )
      {
        *(_DWORD *)(v16 + 68) = 220;
      }
      *Buffer = *(_OWORD *)v16;
      Buffer[1] = *(_OWORD *)(v16 + 16);
      Buffer[2] = *(_OWORD *)(v16 + 32);
      Buffer[3] = *(_OWORD *)(v16 + 48);
      Buffer[4] = *(_OWORD *)(v16 + 64);
      Buffer[5] = *(_OWORD *)(v16 + 80);
      Buffer[6] = *(_OWORD *)(v16 + 96);
      Buffer[7] = *(_OWORD *)(v16 + 112);
      Buffer[8] = *(_OWORD *)(v16 + 128);
      Buffer[9] = *(_OWORD *)(v16 + 144);
      Buffer[10] = *(_OWORD *)(v16 + 160);
      Buffer[11] = *(_OWORD *)(v16 + 176);
      Buffer[12] = *(_OWORD *)(v16 + 192);
      *((_QWORD *)Buffer + 26) = *(_QWORD *)(v16 + 208);
      *((_DWORD *)Buffer + 54) = *(_DWORD *)(v16 + 216);
      if ( (v13->dmFields & 0x40000) != 0 )
      {
        dmBitsPerPel = v13->dmBitsPerPel;
        if ( dmBitsPerPel )
        {
          *(_DWORD *)(v16 + 168) = dmBitsPerPel;
        }
      }
      if ( (v13->dmFields & 0x80000) != 0 )
      {
        dmPelsWidth = v13->dmPelsWidth;
        if ( dmPelsWidth )
        {
          *(_DWORD *)(v16 + 172) = dmPelsWidth;
        }
      }
      if ( (v13->dmFields & 0x100000) != 0 )
      {
        dmPelsHeight = v13->dmPelsHeight;
        if ( dmPelsHeight )
        {
          *(_DWORD *)(v16 + 176) = dmPelsHeight;
        }
      }
      if ( (v13->dmFields & 0x400000) != 0 && (dmDisplayFrequency = v13->dmDisplayFrequency) != 0 )
      {
        *(_DWORD *)(v16 + 184) = dmDisplayFrequency;
      }
      else if ( v13->dmPelsWidth || v13->dmPelsHeight )
      {
        v70 = *(_DWORD *)(v16 + 184);
        *(_DWORD *)(v16 + 184) = 0;
        v80 = v70;
        if ( (*((_DWORD *)a1 + 40) & 0x800000) != 0 && v22 == 244 )
        {
          WdLogSingleEntry0(3LL);
          WdLogGlobalForLineNumber = 6021;
        }
      }
      v52 = a1;
    }
    v57 = 0;
    if ( _bittest((const signed __int32 *)&v13->dmFields, 0x15u) )
    {
      dmDisplayFlags = v13->dmDisplayFlags;
      *(_DWORD *)(v16 + 180) = dmDisplayFlags;
      LOBYTE(v57) = (dmDisplayFlags & 0xFFFFFFF9) != 0;
      a8 = 0;
    }
    else if ( _bittest((const signed __int32 *)(v16 + 72), 0x15u) )
    {
      *(_DWORD *)(v16 + 180) &= 6u;
    }
    v58 = v13->dmFields;
    if ( (v58 & 0x18000000) == 0x18000000 )
    {
      if ( Srca < 0xDCu )
      {
        v58 &= 0xE7FFFFFF;
        v13->dmFields = v58;
      }
      else
      {
        dmPanningWidth = v13->dmPanningWidth;
        if ( dmPanningWidth > *(_DWORD *)(v16 + 172) || v13->dmPanningHeight > *(_DWORD *)(v16 + 176) )
        {
          v57 = 1;
        }
        dmPanningHeight = v13->dmPanningHeight;
      }
      v59 = v58;
    }
    else
    {
      v59 = v58;
      if ( (*(_DWORD *)(v16 + 72) & 0x18000000) == 0x18000000
        && *(_DWORD *)(v16 + 216) < *(_DWORD *)(v16 + 176)
        && *(_DWORD *)(v16 + 212) < *(_DWORD *)(v16 + 172) )
      {
        dmPanningWidth = *(_DWORD *)(v16 + 212);
        dmPanningHeight = *(_DWORD *)(v16 + 216);
      }
    }
    if ( v59 < 0 )
    {
      dmDisplayOrientation = v13->dmDisplayOrientation;
      *(_DWORD *)(v16 + 84) = dmDisplayOrientation;
      if ( dmDisplayOrientation > 3 )
      {
        v57 = 1;
      }
    }
    if ( (*((_DWORD *)v52 + 40) & 0x800000) != 0 )
    {
      v73 = v13->dmFields;
      if ( (v73 & 0x20400000) == 0x400000 )
      {
        v13->dmDisplayFixedOutput = 0;
        v13->dmFields = v73 | 0x20000000;
        v86 = 0;
      }
    }
    if ( (v13->dmFields & 0x20000000) != 0 )
    {
      dmDisplayFixedOutput = v13->dmDisplayFixedOutput;
      *(_DWORD *)(v16 + 88) = dmDisplayFixedOutput;
      if ( dmDisplayFixedOutput )
      {
        v78 = 1;
        if ( dmDisplayFixedOutput > 2 )
        {
          v57 = 1;
        }
      }
      else
      {
        v78 = 3;
      }
      if ( (*((_DWORD *)v52 + 40) & 0x800000) != 0 )
      {
        *(_DWORD *)(v16 + 72) |= 0x20000000u;
      }
    }
    else
    {
      v60 = 0;
      if ( (*(_DWORD *)(v16 + 72) & 0x20000000) != 0 )
      {
        v60 = 2;
      }
      v78 = v60;
    }
    if ( v87 )
    {
      v83 = *(_DWORD *)(v16 + 88) == 0;
    }
    if ( (v13->dmFields & 0x20) != 0 )
    {
      v79 = 1;
      v61 = (unsigned __int64)v13;
    }
    else
    {
      v61 = v16;
      v79 = *(_DWORD *)(v16 + 72) & 0x20;
    }
    v76 = *(_DWORD *)(v61 + 76);
    v77 = *(_DWORD *)(v61 + 80);
    if ( v57 == 1 )
    {
      goto LABEL_21;
    }
    v62 = Size;
    Sizea = v62;
    v63 = v62;
    if ( !(_WORD)v62 )
    {
      if ( (*((_DWORD *)v52 + 40) & 0x800000) != 0 )
      {
        v63 = 24;
      }
      else if ( !v13->dmPelsWidth && !v13->dmPelsHeight
             || AreEquivalentDevModes(v13, (const struct _devicemodeW *const)Buffer) )
      {
        Sizea = *(unsigned __int16 *)(v16 + 70);
        v63 = Sizea;
      }
    }
    v64 = PALLOCMEM(v63 + 220, 0x76656447u);
    if ( !v64 )
    {
      goto LABEL_21;
    }
    if ( Sizea )
    {
      if ( (_WORD)v62 )
      {
        v27 = (char *)v13 + Srca;
      }
      else
      {
        if ( !*(_WORD *)(v16 + 70) )
        {
          goto LABEL_27;
        }
        v27 = (char *)(v16 + *(unsigned __int16 *)(v16 + 68));
      }
      memmove((void *)(v64 + 220), v27, Sizea);
    }
    else
    {
      if ( !v63 )
      {
        v28 = v75;
        goto LABEL_28;
      }
      memset((void *)(v64 + 220), 0, v63);
    }
LABEL_27:
    v28 = v75;
LABEL_28:
    v29 = 0LL;
    Srcb = 0;
    v84 = 0;
    DrvBuildDevmodeList(v52, 0LL, 0LL);
    v31 = (_DWORD *)*((_QWORD *)v52 + 22);
    v85 = v31;
    if ( !*(_DWORD *)(v16 + 168) && !*(_DWORD *)(v16 + 172) && !*(_DWORD *)(v16 + 176) && !*(_DWORD *)(v16 + 84) )
    {
      v32 = *((_DWORD *)v52 + 40);
      if ( (v32 & 0x6000000) != 0 )
      {
        if ( v31 )
        {
          *(_DWORD *)(v16 + 168) = v31[42];
          *(_DWORD *)(v16 + 172) = *(_DWORD *)(*((_QWORD *)v52 + 22) + 172LL);
          *(_DWORD *)(v16 + 176) = *(_DWORD *)(*((_QWORD *)v52 + 22) + 176LL);
          *(_DWORD *)(v16 + 184) = *(_DWORD *)(*((_QWORD *)v52 + 22) + 184LL);
          *(_DWORD *)(v16 + 84) = *(_DWORD *)(*((_QWORD *)v52 + 22) + 84LL);
          *(_DWORD *)(v16 + 88) = *(_DWORD *)(*((_QWORD *)v52 + 22) + 88LL);
          *(_DWORD *)(v16 + 180) = *(_DWORD *)(*((_QWORD *)v52 + 22) + 180LL);
        }
        goto LABEL_35;
      }
      if ( (v32 & 8) != 0 )
      {
        v12 = *((_DWORD *)v52 + 46) != 0 ? -1073741823 : -1073741776;
        goto LABEL_35;
      }
      v48 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(v30) + 88) + 1148LL) == 0;
      *(_DWORD *)(v16 + 168) = 0;
      v49 = !v48;
      v50 = &dword_14026B758[2 * v49 + 1];
      if ( v75 )
      {
        do
        {
          *(_DWORD *)(v16 + 172) = *(v50 - 1);
          *(_DWORD *)(v16 + 176) = *v50;
          ClosestMode = GetClosestMode(a1, (struct _devicemodeW *)v16, a7, 1);
          if ( (ClosestMode || (ClosestMode = GetClosestMode(a1, (struct _devicemodeW *)v16, a7, 0)) != 0LL)
            && ClosestMode->dmBitsPerPel > 0x10 )
          {
            goto LABEL_93;
          }
          LODWORD(v49) = v49 + 1;
          v50 += 2;
        }
        while ( (unsigned int)v49 < 3 );
        if ( ClosestMode )
        {
LABEL_93:
          *(_DWORD *)(v16 + 168) = ClosestMode->dmBitsPerPel;
          *(_DWORD *)(v16 + 172) = ClosestMode->dmPelsWidth;
          *(_DWORD *)(v16 + 176) = ClosestMode->dmPelsHeight;
          *(_DWORD *)(v16 + 184) = ClosestMode->dmDisplayFrequency;
          *(_DWORD *)(v16 + 84) = ClosestMode->dmDisplayOrientation;
          *(_DWORD *)(v16 + 88) = ClosestMode->dmDisplayFixedOutput;
          *(_DWORD *)(v16 + 180) = ClosestMode->dmDisplayFlags;
        }
      }
      else
      {
        *(_DWORD *)(v16 + 172) = dword_14026B758[2 * v49];
        *(_DWORD *)(v16 + 176) = *v50;
      }
      v52 = a1;
      goto LABEL_95;
    }
    v40 = *((_DWORD *)v52 + 40);
    if ( (v40 & 8) != 0 && !*((_DWORD *)v52 + 46) )
    {
      v29 = v16;
      goto LABEL_35;
    }
    if ( !a9
      || (v40 & 0x800000) == 0
      || *(unsigned __int16 *)(v16 + 68) + *(unsigned __int16 *)(v16 + 70) != 244
      || v13->dmBitsPerPel == 4
      || !*(_DWORD *)(v16 + 184) )
    {
      if ( v28 )
      {
        v51 = GetClosestMode(v52, (struct _devicemodeW *)v16, a7, 1);
        if ( v51 || (v51 = GetClosestMode(v52, (struct _devicemodeW *)v16, a7, 0)) != 0LL )
        {
          *(_DWORD *)(v16 + 168) = v51->dmBitsPerPel;
          *(_DWORD *)(v16 + 172) = v51->dmPelsWidth;
          *(_DWORD *)(v16 + 176) = v51->dmPelsHeight;
          *(_DWORD *)(v16 + 184) = v51->dmDisplayFrequency;
          *(_DWORD *)(v16 + 84) = v51->dmDisplayOrientation;
          *(_DWORD *)(v16 + 88) = v51->dmDisplayFixedOutput;
          *(_DWORD *)(v16 + 180) = v51->dmDisplayFlags;
        }
LABEL_95:
        v31 = v85;
      }
LABEL_35:
      v33 = 0;
      v34 = 0;
      v35 = *((_DWORD *)v52 + 47);
      v36 = 0;
      v37 = 0;
      while ( 1 )
      {
        v38 = v33;
        if ( v34 >= v35 )
        {
LABEL_67:
          if ( v29 )
          {
            goto LABEL_68;
          }
          GreDeleteFastMutex((char *)v64);
LABEL_21:
          GreDeleteFastMutex((char *)Buffer);
LABEL_22:
          GreDeleteFastMutex((char *)v16);
          if ( v13 )
          {
            GreDeleteFastMutex((char *)v13);
          }
          return v12;
        }
        if ( a7 )
        {
          v33 = Srcb;
          if ( *(_DWORD *)(*((_QWORD *)v52 + 24) + 16LL * v34) )
          {
            goto LABEL_42;
          }
        }
        v31 = *(_DWORD **)(*((_QWORD *)v52 + 24) + 16LL * v34 + 8);
        v39 = *(_DWORD *)(v16 + 168);
        if ( v39 )
        {
          if ( v39 != v31[42] )
          {
            goto LABEL_42;
          }
        }
        if ( *(_DWORD *)(v16 + 172) != v31[43]
          || *(_DWORD *)(v16 + 176) != v31[44]
          || *(_DWORD *)(v16 + 84) != v31[21]
          || v86 && *(_DWORD *)(v16 + 88) != v31[22] && (v78 == 1 || v33 == 2 && v36 == 2) )
        {
          goto LABEL_42;
        }
        if ( !v29 )
        {
          v29 = *(_QWORD *)(*((_QWORD *)v52 + 24) + 16LL * v34 + 8);
        }
        if ( v33 && (Srcb = v38, v38 == 2) )
        {
          if ( v36 == 2 )
          {
            goto LABEL_57;
          }
        }
        else
        {
          Srcb = 2;
          v36 = 0;
          v37 = 0;
          v29 = *(_QWORD *)(*((_QWORD *)v52 + 24) + 16LL * v34 + 8);
        }
        if ( *(_DWORD *)(v16 + 88) == v31[22] || !v86 )
        {
          v29 = *(_QWORD *)(*((_QWORD *)v52 + 24) + 16LL * v34 + 8);
          v36 = 2;
          v37 = 0;
          goto LABEL_58;
        }
LABEL_57:
        if ( v37 )
        {
          if ( v37 == 2 )
          {
            goto LABEL_121;
          }
          goto LABEL_62;
        }
LABEL_58:
        if ( v31[46] == 60 && v31[45] == *(_DWORD *)(v16 + 180) )
        {
          v29 = *(_QWORD *)(*((_QWORD *)v52 + 24) + 16LL * v34 + 8);
          v37 = 1;
        }
LABEL_62:
        v41 = v31[46];
        if ( v41 == 1 && *(_DWORD *)(v16 + 184) == 64 && v31[45] == *(_DWORD *)(v16 + 180) )
        {
          v29 = *(_QWORD *)(*((_QWORD *)v52 + 24) + 16LL * v34 + 8);
          v37 = 2;
LABEL_121:
          v33 = 2;
          goto LABEL_42;
        }
        v42 = *(_DWORD *)(v16 + 184);
        if ( v41 != v42
          && ((*((_DWORD *)v52 + 40) & 0x800000) == 0
           || *(unsigned __int16 *)(v16 + 70) + *(unsigned __int16 *)(v16 + 68) != 244
           || v42
           || v80 != v41) )
        {
          goto LABEL_121;
        }
        v33 = 2;
        if ( v31[45] == *(_DWORD *)(v16 + 180) )
        {
          v37 = 2;
          v29 = *(_QWORD *)(*((_QWORD *)v52 + 24) + 16LL * v34 + 8);
          if ( v36 == 2 || !*(_DWORD *)(v16 + 88) && (*((_DWORD *)v52 + 40) & 0x800000) == 0 )
          {
            v84 = 1;
            goto LABEL_67;
          }
        }
LABEL_42:
        v35 = *((_DWORD *)v52 + 47);
        ++v34;
      }
    }
    v29 = v16;
    if ( *((_DWORD *)v52 + 47) )
    {
      v54 = *(_OWORD **)(*((_QWORD *)v52 + 24) + 8LL);
      if ( v54 )
      {
        *(_OWORD *)v16 = *v54;
        *(_OWORD *)(v16 + 16) = v54[1];
        *(_OWORD *)(v16 + 32) = v54[2];
        *(_OWORD *)(v16 + 48) = v54[3];
      }
    }
    v84 = 1;
    v33 = 2;
    v36 = 2;
    v37 = 2;
LABEL_68:
    if ( v37 != 2 && a8 && *(_DWORD *)(v29 + 184) == *(_DWORD *)(v16 + 184) )
    {
      v37 = 2;
    }
    if ( (*((_DWORD *)v52 + 40) & 0x800000) != 0 )
    {
      if ( v33 == 2 && v36 == 2 && (v78 & 0xFFFFFFFD) == 0 )
      {
        v37 = 2;
      }
      v74 = *(unsigned __int16 *)(v29 + 68);
      if ( v74 + Sizea != 244 || *(_DWORD *)(v16 + 184) || v80 == v31[46] )
      {
        if ( !Sizea && v37 && v74 + *(unsigned __int16 *)(v29 + 70) == 244 )
        {
          *(_QWORD *)(v64 + 220) = *(_QWORD *)(v29 + 220);
          Sizea = *(unsigned __int16 *)(v29 + 70);
        }
      }
      else
      {
        Sizea = 0;
      }
    }
    memmove((void *)v64, (const void *)v29, *(unsigned __int16 *)(v29 + 68));
    *(_WORD *)(v64 + 70) = Sizea;
    v44 = *(_QWORD *)(W32GetSessionState(v43) + 88);
    if ( !*(_WORD *)(v44 + 1168) )
    {
      a8 = 0;
      v45 = *(void (__fastcall **)(__int64, int *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 2704LL);
      if ( v45 )
      {
        v45(1LL, &a8);
      }
      v46 = a8;
      *(_WORD *)(v16 + 166) = a8;
      *(_WORD *)(v44 + 1168) = v46;
    }
    v47 = *(unsigned int *)(v64 + 72);
    *(_WORD *)(v64 + 166) = *(_WORD *)(v16 + 166);
    *(_DWORD *)(v64 + 72) = v47 | 0x18220000;
    if ( (*((_DWORD *)v52 + 40) & 0x4000000) != 0 )
    {
      if ( !v79 )
      {
LABEL_78:
        *(_DWORD *)(v64 + 212) = dmPanningWidth;
        *(_DWORD *)(v64 + 216) = dmPanningHeight;
        if ( (*((_DWORD *)v52 + 40) & 0x800000) != 0 && Sizea + *(unsigned __int16 *)(v64 + 68) == 244 )
        {
          DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v47);
          (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(DxgkWin32kInterface + 232))(v64, v64);
        }
        if ( v87 )
        {
          if ( *(_DWORD *)&v87[1].dmDeviceName[6] )
          {
            v56 = *(_DWORD *)(v64 + 72) | 0x2000000;
            *(_DWORD *)(v64 + 72) = v56;
            *(_DWORD *)(v64 + 196) = *(_DWORD *)&v87[1].dmDeviceName[6];
            if ( v83 )
            {
              *(_DWORD *)(v64 + 72) = v56 | 0x4000000;
              *(_DWORD *)(v64 + 88) = *(_DWORD *)&v87[1].dmDeviceName[8];
            }
          }
        }
        if ( a4
          && *(unsigned __int16 *)(v29 + 68) + *(unsigned __int16 *)(v29 + 70) == 244
          && (*(_DWORD *)(v29 + 240) & 0x20) != 0 )
        {
          *a4 = 1;
        }
        *a2 = (struct _devicemodeW *)v64;
        if ( v84 || v37 == 2 )
        {
          v12 = 0;
        }
        else
        {
          v12 = *(_DWORD *)(v16 + 184) != 0 ? -1073741811 : 1073741839;
        }
        goto LABEL_21;
      }
      v47 = (unsigned int)v47 | 0x18220020;
      *(_DWORD *)(v64 + 72) = v47;
    }
    else
    {
      *(_DWORD *)(v64 + 72) = v47 | (v79 != 0 ? 0x20 : 0) | 0x18220000;
    }
    *(_DWORD *)(v64 + 76) = v76;
    *(_DWORD *)(v64 + 80) = v77;
    goto LABEL_78;
  }
  return v12;
}
