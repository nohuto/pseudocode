/*
 * XREFs of ?CheckVisRgn@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@PEAUHDC__@@PEAUHDEV__@@PEBVDXGDEVICE@@IIW4_D3DDDIFORMAT@@H@Z
 * Callers:
 *     ?Present@DXGCONTEXT@@QEAAJPEBUDXGK_PRESENT_PARAMS@@PEAVCOREDEVICEACCESS@@PEAVDXGADAPTERSTOPRESETLOCKSHARED@@PEAVCWin32kLocks@@PEAPEAV1@PEAUVIDSCH_SUBMIT_DATA_BASE@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AllowLegacyPresent@DXGDEVICE@@QEBAEI@Z
 *     ?CombineRectList@DXGPRESENT@@QEAAJPEBU_D3DKMT_PRESENT@@QEAUHDC__@@PEBVDXGDEVICE@@II@Z
 *     ?ComputeSrcDstRects@DXGPRESENT@@QEAAHPEBU_D3DKMT_PRESENT@@II@Z
 *     ?DmmIsTargetNonStandard@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?HasAnyVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?IsInVirtualMode@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@@Z
 *     ?IsVidPnSourceOwner@ADAPTER_DISPLAY@@QEBAEPEBVDXGDEVICE@@I@Z
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGPRESENT::CheckVisRgn(
        DXGPRESENT *this,
        const struct _D3DKMT_PRESENT *a2,
        HDC a3,
        __int64 a4,
        const struct DXGDEVICE *a5,
        unsigned int a6,
        unsigned int a7,
        enum _D3DDDIFORMAT a8,
        int a9)
{
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // rbp
  int v15; // r12d
  int v16; // r15d
  bool v17; // zf
  int *v18; // r12
  __int64 v19; // rdx
  __int64 v20; // r15
  unsigned int i; // esi
  __int64 v22; // rcx
  __int64 v23; // r15
  unsigned int j; // ecx
  __int64 v25; // rax
  int v26; // esi
  int v27; // r12d
  __int64 v28; // rax
  unsigned int k; // ecx
  __int64 v30; // rdx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rsi
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 Value; // r8d
  int v36; // edx
  unsigned int v37; // r12d
  unsigned int v38; // edx
  unsigned int v39; // eax
  __int64 v40; // rbp
  PVOID v41; // rax
  unsigned int v42; // r15d
  __int16 v43; // ax
  __int64 result; // rax
  int v45; // r11d
  int v46; // r10d
  int v47; // r9d
  int v48; // r8d
  unsigned int m; // r12d
  __int64 v50; // rdx
  __int64 v51; // rsi
  __int64 v52; // rdx
  int v53; // ecx
  int v54; // eax
  __int64 v55; // rcx
  DXGPRESENT *v56; // r8
  unsigned int v57; // ebx
  int v58; // ecx
  int v59; // eax
  __int64 v60; // rax
  HDEV v61; // rsi
  const wchar_t *v62; // r9
  bool IsTargetNonStandard; // al
  __int64 v64; // r10
  __int64 v65; // rcx
  struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0 v66; // eax
  int v67; // [rsp+50h] [rbp-58h]
  int v68; // [rsp+54h] [rbp-54h]
  int v69; // [rsp+54h] [rbp-54h]
  int v70; // [rsp+58h] [rbp-50h]
  int v71; // [rsp+58h] [rbp-50h]
  int v72; // [rsp+5Ch] [rbp-4Ch]
  int v73; // [rsp+5Ch] [rbp-4Ch]
  int v74; // [rsp+60h] [rbp-48h] BYREF
  int v75; // [rsp+64h] [rbp-44h] BYREF
  int v76; // [rsp+68h] [rbp-40h]
  unsigned int v77; // [rsp+6Ch] [rbp-3Ch]
  char v80; // [rsp+D0h] [rbp+28h]

  v12 = *((_QWORD *)a5 + 237);
  v13 = *(_QWORD *)(*((_QWORD *)a5 + 5) + 88LL);
  v14 = 0LL;
  if ( !(*(unsigned int (**)(void))(v13 + 224))() )
  {
    *((_DWORD *)this + 1) |= 3u;
    *((_QWORD *)this + 6) = a2->hWindow;
    v57 = -1071775737;
    WdLogSingleEntry1(4LL, -1071775737LL);
    WdLogGlobalForLineNumber = 10789;
    return v57;
  }
  v74 = 0;
  v15 = (*(__int64 (__fastcall **)(int *, _QWORD, _QWORD))(v13 + 240))(&v74, 0LL, 0LL);
  v76 = v15;
  v75 = 0;
  v16 = (*(__int64 (__fastcall **)(int *))(v13 + 320))(&v75);
  v17 = v15 == 0;
  if ( v15 )
  {
    if ( !v74 )
    {
      *((_DWORD *)this + 1) |= 3u;
      *((_QWORD *)this + 6) = a2->hWindow;
      return 3223191558LL;
    }
    v17 = v15 == 0;
  }
  if ( v17 )
  {
    v14 = v12;
  }
  if ( (a2->Flags.Value & 0x100) != 0 && !v14 )
  {
    *((_DWORD *)this + 1) |= 3u;
    *((_QWORD *)this + 6) = a2->hWindow;
    v57 = -1071775737;
    WdLogSingleEntry1(4LL, -1071775737LL);
    WdLogGlobalForLineNumber = 10831;
    return v57;
  }
  *((_DWORD *)this + 1) &= 0xFFFFFF7C;
  if ( !a2->hWindow && (a2->Flags.Value & 0x100) != 0 )
  {
    if ( !v14 || v14 != *((_QWORD *)a5 + 237) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 10843;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"(pDisplayAdapter != NULL) && (pDisplayAdapter == pDevice->GetDisplayAdapter(pPresent->VidPnSourceId))",
        10843LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v18 = (int *)((char *)this + 24);
    v19 = 4024LL * a2->VidPnSourceId;
    *(_OWORD *)((char *)this + 24) = *(_OWORD *)(v19 + *(_QWORD *)(*(_QWORD *)(v14 + 3232) + 128LL) + 628);
LABEL_9:
    *((_QWORD *)this + 5) = 0LL;
    goto LABEL_10;
  }
  v18 = (int *)((char *)this + 24);
  if ( !(*(unsigned int (__fastcall **)(HDC, char *))(v13 + 72))(a3, (char *)this + 24) )
  {
    WdLogSingleEntry2(3LL, (__int64)this, (__int64)a2->hWindow);
    result = 3221225485LL;
    WdLogGlobalForLineNumber = 10851;
    return result;
  }
  if ( !(*(unsigned int (__fastcall **)(HDC, char *))(v13 + 328))(a3, (char *)this + 40) )
  {
    goto LABEL_9;
  }
LABEL_10:
  if ( *v18 >= *((_DWORD *)this + 8) || *((_DWORD *)this + 7) >= *((_DWORD *)this + 9) )
  {
    *((_DWORD *)this + 1) |= 3u;
    WdLogSingleEntry3(4LL, -1071775738LL, (__int64)this, a2->VidPnSourceId);
    WdLogGlobalForLineNumber = 10867;
    return 3223191558LL;
  }
  if ( (*((_BYTE *)a5 + 1917) & 1) == 0 )
  {
    *((_DWORD *)this + 16) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)a5 + 2) + 736LL)
                                                                           + 8LL)
                                                               + 552LL))(*(_QWORD *)(*((_QWORD *)a5 + 2) + 744LL));
  }
  if ( !v14 || !v16 && ADAPTER_DISPLAY::IsInVirtualMode(*(ADAPTER_DISPLAY **)(v14 + 3232), a2->VidPnSourceId) )
  {
    if ( (a2->Flags.Value & 0x10000) == 0 )
    {
      if ( !v76 || !v16 || v75 )
      {
        *((_DWORD *)this + 1) |= 0x10u;
        *((_QWORD *)this + 6) = a2->hWindow;
        WdLogSingleEntry1(4LL, (__int64)a5);
        WdLogGlobalForLineNumber = 10902;
        return 0LL;
      }
      return 3223192386LL;
    }
    if ( !v14 )
    {
      goto LABEL_44;
    }
  }
  v20 = *(_QWORD *)(v14 + 3232);
  for ( i = 0; i < *(_DWORD *)(v20 + 96); ++i )
  {
    v22 = *(_QWORD *)(v20 + 16);
    if ( KeGetCurrentThread() != *(struct _KTHREAD **)(v22 + 184)
      && !ExIsResourceAcquiredSharedLite(*(PERESOURCE *)(v22 + 168)) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6495;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"IsCoreResourceSharedOwner()",
        6495LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( i >= *(_DWORD *)(v20 + 96) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6496;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"VidPnSourceId < m_NumVidPnSources",
        6496LL,
        0LL,
        0LL,
        0LL,
        0LL);
      if ( i >= *(_DWORD *)(v20 + 96) )
      {
        continue;
      }
    }
    if ( a5 == *(const struct DXGDEVICE **)(*(_QWORD *)(v20 + 128) + 4024LL * i + 728) )
    {
      goto LABEL_44;
    }
  }
  v23 = *(_QWORD *)(v14 + 3232);
  for ( j = 0; j < *(_DWORD *)(v23 + 96); ++j )
  {
    v19 = 4024LL * j;
    v25 = *(_QWORD *)(v23 + 128);
    if ( *(_QWORD *)(v25 + v19 + 728) && *(_DWORD *)(v25 + v19 + 736) == 1 )
    {
      v80 = 1;
      goto LABEL_33;
    }
  }
  v80 = 0;
LABEL_33:
  v72 = *v18;
  v68 = *((_DWORD *)this + 8);
  if ( *v18 == v68
    || (v26 = *((_DWORD *)this + 7), v27 = *((_DWORD *)this + 9), v26 == v27)
    || (v70 = *((_DWORD *)this + 10),
        v77 = *((_DWORD *)this + 11),
        (v28 = *((_QWORD *)DXGPROCESS::GetCurrent(v77, v19) + 11)) != 0)
    && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v28 + 240))(0LL, 0LL, 0LL) )
  {
LABEL_42:
    if ( !v80 || (v32 = a2->Flags.Value, (v32 & 0x10000) != 0) || v76 )
    {
LABEL_44:
      if ( (a2->Flags.Value & 0x10000) != 0 )
      {
        goto LABEL_158;
      }
      if ( !a2->hWindow )
      {
LABEL_139:
        if ( (a2->Flags.Value & 0x100) != 0 )
        {
          v64 = 4024LL * a2->VidPnSourceId;
          v65 = *(_QWORD *)(*(_QWORD *)(v14 + 3232) + 128LL);
          v34 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v13 + 80))(
                  *(unsigned int *)(v64 + v65 + 628),
                  *(unsigned int *)(v64 + v65 + 632),
                  *(unsigned int *)(v64 + v65 + 636),
                  *(unsigned int *)(v64 + v65 + 640));
          goto LABEL_48;
        }
LABEL_46:
        v33 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(v13 + 80))(0LL, 0LL, 0LL, 0LL);
        v34 = v33;
        if ( v33
          && (*(unsigned int (__fastcall **)(HDC, __int64, _QWORD))(v13 + 88))(
               a3,
               v33,
               (unsigned int)((a2->Flags.Value & 0x10000) != 0) + 4) == -1 )
        {
          (*(void (__fastcall **)(__int64))(v13 + 128))(v34);
          v61 = (HDEV)a4;
          WdLogSingleEntry5(6LL, (__int64)this, (__int64)a2->hWindow, (__int64)a3, a4, a2->Flags.Value);
          v62 = L"0x%I64x unable to get VisRgn with hWindow=0x%I64x hdc = 0x%I64x hDev = 0x%I64x PresentFlags = 0x%I64x";
          WdLogGlobalForLineNumber = 11047;
          goto LABEL_97;
        }
LABEL_48:
        Value = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value;
        if ( v34 )
        {
          v36 = *((_DWORD *)this + 1);
          v37 = 0;
          if ( (*(_DWORD *)&Value & 0x10000) != 0 )
          {
            v38 = v36 | 0x10;
            if ( a2->hDestination )
            {
              v38 = *((_DWORD *)this + 1) & 0xFFFFFFEF;
            }
          }
          else if ( (v36 & 0x20) != 0
                 || (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)a5 + 2) + 16LL) + 444LL) & 0x10) != 0
                 && (*(_BYTE *)&Value & 3) != 0 )
          {
            v38 = v36 | 0x10;
          }
          else
          {
            v38 = *((_DWORD *)this + 1) ^ ((unsigned __int8)*((_DWORD *)this + 1) ^ (unsigned __int8)(16 * (*(__int64 (__fastcall **)(__int64, __int64, HWND, __int64))(v13 + 136))(v14, a4, a2->hWindow, v34))) & 0x10;
          }
          *((_DWORD *)this + 1) = v38;
          if ( (v38 & 0x10) != 0
            && (a2->Flags.Value & 0x100) != 0
            && ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v14 + 3232), a5, a2->VidPnSourceId)
            && *((_DWORD *)ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v14 + 3232), a2->VidPnSourceId) + 2) == 41 )
          {
            if ( (v66 = (struct _D3DKMT_PRESENTFLAGS::$BA08BA2D655121A02C65791D10AFAA35::$9C41924AA1A34A6454565F13D6F625B0)a2->Flags.Value,
                  (*(_BYTE *)&v66 & 1) != 0)
              && (a8 == D3DDDIFMT_P8 || a8 == D3DDDIFMT_A8)
              || (*(_BYTE *)&v66 & 2) != 0 && !a2->hWindow )
            {
              *((_DWORD *)this + 1) &= ~0x10u;
            }
          }
          if ( (*((_DWORD *)this + 1) & 0x10) != 0 )
          {
            goto LABEL_62;
          }
          v39 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v13 + 112))(v34, 0LL, 0LL);
          v40 = v39;
          if ( v39 )
          {
            DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*((void **)this + 2));
            v41 = operator new[]((unsigned int)v40, 0x4B677844u, POOL_FLAG_PAGED);
            *((_QWORD *)this + 2) = v41;
            if ( v41 )
            {
              v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, PVOID))(v13 + 112))(v34, (unsigned int)v40, v41);
              if ( v42 > (unsigned int)v40 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 11171;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"RealSize <= RgnDataSize",
                  11171LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              *((_DWORD *)this + 1) |= 2u;
              if ( (a2->Flags.Value & 0x10000) != 0 )
              {
                v43 = (*(__int64 (__fastcall **)(HWND))(v13 + 392))(a2->hWindow);
              }
              else
              {
                v43 = 0;
              }
              *((_WORD *)this + 214) = v43;
              if ( v42 <= 0x20 )
              {
                if ( (unsigned int)DXGPRESENT::ComputeSrcDstRects(this, a2, a6, a7) )
                {
                  (*(void (__fastcall **)(HDC, char *))(v13 + 264))(a3, (char *)this + 128);
                }
              }
              else
              {
                v37 = DXGPRESENT::CombineRectList(this, a2, a3, a5, a6, a7);
              }
LABEL_62:
              (*(void (__fastcall **)(__int64))(v13 + 128))(v34);
              *((_QWORD *)this + 6) = a2->hWindow;
              return v37;
            }
            WdLogSingleEntry2(6LL, (__int64)this, v40);
            WdLogGlobalForLineNumber = 11162;
            DxgkLogInternalTriageEvent(
              0LL,
              262145LL,
              0xFFFFFFFFLL,
              L"0x%I64x fails to allocate memory of size 0x%I64x for VisRgnData",
              (__int64)this,
              v40,
              0LL,
              0LL,
              0LL);
          }
          else
          {
            WdLogSingleEntry2(2LL, (__int64)this, v34);
            WdLogGlobalForLineNumber = 11149;
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              L"0x%I64x fails to get the size for VisRgnData from 0x%I64x",
              (__int64)this,
              v34,
              0LL,
              0LL,
              0LL);
          }
          (*(void (__fastcall **)(__int64))(v13 + 128))(v34);
          return 3221225495LL;
        }
        v61 = (HDEV)a4;
        WdLogSingleEntry5(6LL, (__int64)this, (__int64)a2->hWindow, (__int64)a3, a4, a2->Flags.Value);
        v62 = L"0x%I64x not able to create hVisRgn hWindow = 0x%I64x hdc = 0x%I64x hDev = 0x%I64x PresentFlags = 0x%I64x";
        WdLogGlobalForLineNumber = 11057;
LABEL_97:
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          v62,
          (__int64)this,
          (__int64)a2->hWindow,
          (__int64)a3,
          (__int64)v61,
          a2->Flags.Value);
        return 3221225495LL;
      }
      if ( !(*(unsigned int (__fastcall **)(HDC))(v13 + 56))(a3)
        || v14 && ADAPTER_DISPLAY::IsVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v14 + 3232), a5) )
      {
LABEL_158:
        if ( a2->hWindow )
        {
          goto LABEL_46;
        }
        goto LABEL_139;
      }
      *((_DWORD *)this + 1) |= 0x10u;
      *((_QWORD *)this + 6) = a2->hWindow;
      return 0LL;
    }
    WdLogSingleEntry5(4LL, -1071774910LL, (__int64)this, a2->hSource, v32, a2->VidPnSourceId);
    WdLogGlobalForLineNumber = 10979;
    return 3223192386LL;
  }
  for ( k = 0; k < *(_DWORD *)(v23 + 96); ++k )
  {
    v30 = 4024LL * k;
    v31 = *(_QWORD *)(v23 + 128);
    if ( *(_DWORD *)(v31 + v30 + 736) == 1 && *(_BYTE *)(v31 + v30 + 760) )
    {
      goto LABEL_42;
    }
  }
  v45 = v70 + v72;
  v46 = v70 + v68;
  v67 = v70 + v72;
  v47 = v27 + v77;
  v73 = v70 + v68;
  v48 = v26 + v77;
  v71 = v27 + v77;
  v69 = v26 + v77;
  for ( m = 0; ; ++m )
  {
    if ( m >= *(_DWORD *)(v23 + 96) )
    {
      v55 = a2->Flags.Value;
      if ( (v55 & 0x100) == 0 && a9 )
      {
        v56 = this;
        v57 = 261;
        WdLogSingleEntry5(4LL, 261LL, (__int64)v56, a2->hSource, v55, a2->VidPnSourceId);
        WdLogGlobalForLineNumber = 10966;
        return v57;
      }
      goto LABEL_42;
    }
    v50 = *(_QWORD *)(v23 + 128);
    v51 = 4024LL * m;
    if ( *(_BYTE *)(v50 + v51 + 760) )
    {
      IsTargetNonStandard = DmmIsTargetNonStandard(*(struct DXGADAPTER **)(v23 + 16), *(_DWORD *)(v50 + v51 + 1072));
      v45 = v67;
      if ( IsTargetNonStandard )
      {
        goto LABEL_71;
      }
      v48 = v69;
      v47 = v71;
      v46 = v73;
    }
    v52 = *(_QWORD *)(v23 + 128);
    v53 = *(_DWORD *)(v52 + v51 + 628);
    v54 = *(_DWORD *)(v52 + v51 + 636);
    if ( v45 > v53 )
    {
      v53 = v45;
    }
    if ( v46 < v54 )
    {
      v54 = v46;
    }
    if ( v53 < v54 )
    {
      v58 = *(_DWORD *)(v52 + v51 + 632);
      v59 = *(_DWORD *)(v52 + v51 + 640);
      if ( v48 > v58 )
      {
        v58 = v48;
      }
      if ( v47 < v59 )
      {
        v59 = v47;
      }
      if ( v58 < v59 )
      {
        if ( !*(_DWORD *)(v52 + v51 + 736) )
        {
          if ( (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive((ADAPTER_DISPLAY *)v23, m) )
          {
            goto LABEL_42;
          }
          v48 = v69;
          v47 = v71;
          v46 = v73;
          v45 = v67;
        }
        v60 = *(_QWORD *)(v23 + 128);
        if ( v45 >= *(_DWORD *)(v60 + v51 + 628)
          && v46 <= *(_DWORD *)(v60 + v51 + 636)
          && v48 >= *(_DWORD *)(v60 + v51 + 632)
          && v47 <= *(_DWORD *)(v60 + v51 + 640) )
        {
          break;
        }
      }
    }
LABEL_71:
    v48 = v69;
    v47 = v71;
    v46 = v73;
  }
  if ( !*((_DWORD *)a5 + 116) && !ADAPTER_DISPLAY::HasAnyVidPnSourceOwner(*(ADAPTER_DISPLAY **)(v14 + 3232))
    || DXGDEVICE::AllowLegacyPresent(a5) )
  {
    goto LABEL_42;
  }
  *((_DWORD *)this + 1) |= 3u;
  *((_QWORD *)this + 6) = a2->hWindow;
  WdLogSingleEntry5(4LL, -1071775738LL, (__int64)this, a2->hSource, a2->Flags.Value, a2->VidPnSourceId);
  v17 = *((_DWORD *)a5 + 116) == 0;
  WdLogGlobalForLineNumber = 10947;
  if ( v17 && v80 )
  {
    *((_DWORD *)this + 1) |= 0x80u;
  }
  return 3223191558LL;
}
