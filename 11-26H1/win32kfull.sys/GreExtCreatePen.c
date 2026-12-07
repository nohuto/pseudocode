/*
 * XREFs of GreExtCreatePen
 * Callers:
 *     GreCreatePen
 *     NtGdiCreatePen
 *     NtGdiExtCreatePen
 * Callees:
 *     ??0BRUSHSELOBJ@@QEAA@PEAUHBRUSH__@@@Z
 *     ??0HANDLELOCK@@QEAA@PEAVOBJECT@@W4HandleLockOptions@@@Z
 *     ??1BRUSHSELOBJ@@QEAA@XZ
 *     ?GreCreateDIBBrush@@YAPEAUHBRUSH__@@PEAXKIHH0@Z
 *     ?hCreateHatchBrushInternal@@YAPEAUHBRUSH__@@KKH@Z
 *     __security_check_cookie
 *     Feature_168527163__private_IsEnabledDeviceUsageNoInline
 *     PALLOCNOZ
 */

__int64 __fastcall GreExtCreatePen(
        Gre::Base *a1,
        int a2,
        int a3,
        unsigned int a4,
        void *a5,
        char *a6,
        unsigned int a7,
        int *a8,
        unsigned int a9,
        int a10,
        __int64 a11)
{
  __int64 v11; // rbx
  unsigned int v12; // r12d
  unsigned int v13; // esi
  int v14; // r13d
  int v15; // r15d
  void *v16; // rdi
  unsigned int v17; // eax
  int v18; // r14d
  struct Gre::Base::SESSION_GLOBALS *v19; // rax
  int v21; // eax
  int v22; // eax
  bool v23; // zf
  int v24; // eax
  int *v25; // rsi
  ULONG v26; // ecx
  __int64 v27; // rax
  unsigned int v28; // r14d
  float *v29; // r8
  unsigned __int64 v30; // r11
  int v31; // r9d
  int v32; // edx
  int v33; // ecx
  int v34; // eax
  int v35; // r9d
  int v36; // ecx
  bool i; // zf
  int v38; // r10d
  int v39; // edx
  __int64 PatternBrushInternal; // rax
  __int64 v41; // rsi
  int v42; // eax
  __int64 v43; // rdi
  __int64 HatchBrushInternal; // rax
  __int64 v45; // rsi
  __int64 v46; // rdi
  char v47; // [rsp+38h] [rbp-D0h]
  int v49; // [rsp+40h] [rbp-C8h]
  int v50; // [rsp+44h] [rbp-C4h]
  unsigned int v52; // [rsp+4Ch] [rbp-BCh]
  int v53; // [rsp+50h] [rbp-B8h]
  _DWORD *v54[6]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned int v55; // [rsp+90h] [rbp-78h]
  void *v56; // [rsp+98h] [rbp-70h]
  struct Gre::Base::SESSION_GLOBALS *v57; // [rsp+A0h] [rbp-68h]
  char v58[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v59; // [rsp+B0h] [rbp-58h]
  __int64 v60; // [rsp+C0h] [rbp-48h] BYREF
  int v61; // [rsp+C8h] [rbp-40h]
  _BYTE v62[96]; // [rsp+D8h] [rbp-30h] BYREF

  v11 = 0LL;
  v12 = a7;
  v56 = a5;
  v13 = (unsigned int)a1 & 0xF0000;
  v14 = (unsigned __int8)a1 & 0xF;
  v15 = 0;
  v55 = a9;
  v16 = 0LL;
  v60 = a11;
  v17 = -a2;
  if ( a2 > 0 )
  {
    v17 = a2;
  }
  v53 = (int)a1;
  v50 = v17;
  v18 = v17 >> 31;
  v52 = (unsigned int)a1 & 0xF0000;
  v49 = 0;
  if ( ((unsigned int)a1 & 0xFFF000F0) != 0 )
  {
    v18 = 1;
  }
  v19 = Gre::Base::Globals(a1);
  v57 = v19;
  if ( v14 == 5 )
  {
    return *(_QWORD *)(*((_QWORD *)v19 + 386) + 64LL);
  }
  if ( v13 )
  {
    if ( v13 == 0x10000 )
    {
      goto LABEL_9;
    }
LABEL_25:
    v18 = 1;
    goto LABEL_9;
  }
  if ( a3 && (a3 != 2 || ((unsigned __int64)(a6 - 8) & 0xFFFFFFFFFFFFFFFDuLL) != 0) )
  {
    goto LABEL_25;
  }
LABEL_9:
  if ( v50 != 1 && !v13 && !a10 )
  {
    v18 = 1;
  }
  v21 = v53 & 0xF000;
  if ( (v53 & 0xF000) == 0 )
  {
    goto LABEL_17;
  }
  if ( v21 == 4096 )
  {
    v47 = 1;
  }
  else
  {
    if ( v21 != 0x2000 )
    {
      v18 = 1;
LABEL_17:
      v47 = 0;
      goto LABEL_18;
    }
    v47 = 2;
  }
LABEL_18:
  v22 = v53 & 0xF00;
  if ( (v53 & 0xF00) != 0 )
  {
    if ( v22 == 256 )
    {
      v49 = 1;
    }
    else if ( v22 == 512 )
    {
      v49 = 2;
    }
    else
    {
      v18 = 1;
    }
  }
  else
  {
    v49 = 0;
  }
  if ( v14 == 7 )
  {
    if ( a7 )
    {
LABEL_35:
      if ( a7 <= 0x10 )
      {
        goto LABEL_37;
      }
    }
  }
  else if ( !a7 )
  {
    goto LABEL_35;
  }
  v18 = 1;
LABEL_37:
  if ( v13 == 0x10000 )
  {
    if ( v14 )
    {
      switch ( v14 )
      {
        case 1:
          v12 = 2;
          v25 = (int *)&unk_140375CC8;
          goto LABEL_66;
        case 2:
          v12 = 2;
          v25 = (int *)&unk_140375CD0;
          goto LABEL_66;
        case 3:
          v12 = 4;
          v25 = (int *)&unk_140375CF0;
          goto LABEL_66;
        case 4:
          v12 = 6;
          v25 = (int *)&unk_140375CD8;
          goto LABEL_66;
      }
      v24 = v14 - 6;
      v23 = v14 == 6;
      goto LABEL_55;
    }
    goto LABEL_65;
  }
  switch ( v14 )
  {
    case 0:
      goto LABEL_65;
    case 1:
      v12 = 2;
      v16 = &unk_140375C78;
      goto LABEL_64;
    case 2:
      v12 = 8;
      v16 = &unk_140375C80;
      goto LABEL_64;
    case 3:
      v12 = 4;
      v16 = &unk_140375CB8;
      goto LABEL_64;
    case 4:
      v12 = 6;
      v16 = &unk_140375CA0;
LABEL_64:
      v15 = 1;
      goto LABEL_65;
  }
  if ( v14 != 6 )
  {
    v24 = v14 - 7;
    v23 = v14 == 7;
LABEL_55:
    if ( !v23 && v24 != 1 )
    {
      goto LABEL_67;
    }
    goto LABEL_65;
  }
  if ( !a10 )
  {
    v18 = 1;
  }
LABEL_65:
  v25 = a8;
LABEL_66:
  if ( v18 )
  {
LABEL_67:
    v26 = 87;
LABEL_68:
    EngSetLastError(v26);
    return 0LL;
  }
  if ( !v12 || v16 )
  {
    v28 = v52;
  }
  else
  {
    v27 = PALLOCNOZ(4 * v12, 2037674823LL);
    v16 = (void *)v27;
    if ( !v27 )
    {
      v26 = 8;
      goto LABEL_68;
    }
    v28 = v52;
    v29 = (float *)v27;
    v30 = v27 + 4LL * v12;
    if ( !v52 || a10 )
    {
      v34 = 1;
      v35 = 0;
      v36 = 1;
      for ( i = v25 == 0LL; ; i = ++v25 == 0LL )
      {
        v39 = v34;
        if ( i )
        {
          goto LABEL_101;
        }
        v38 = v36;
        if ( (unsigned __int64)v29 >= v30 )
        {
          if ( v34 > 0 && v36 <= 0x3FFF && v35 <= 0x3FFF )
          {
            goto LABEL_103;
          }
          goto LABEL_101;
        }
        v36 = *v25;
        v35 += *v25;
        *(_DWORD *)v29 = *v25;
        v34 = v36;
        ++v29;
        if ( v39 < v36 )
        {
          v34 = v39;
        }
        if ( v38 > v36 )
        {
          v36 = v38;
        }
      }
    }
    v31 = 0;
    v32 = 0;
    if ( !v25 )
    {
      goto LABEL_101;
    }
    while ( (unsigned __int64)v29 < v30 )
    {
      v33 = *v25;
      if ( v14 != 7 )
      {
        if ( v49 != 2 )
        {
          v33 += (((_BYTE)v29 - (_BYTE)v27) & 4) != 0 ? 1 : -1;
        }
        v33 *= v50;
      }
      if ( v32 >= v33 )
      {
        v32 = v33;
      }
      v31 += v33;
      *v29++ = (float)v33;
      if ( !++v25 )
      {
        goto LABEL_101;
      }
    }
    if ( v32 < 0 || v31 <= 0 )
    {
LABEL_101:
      Win32FreePool(v16);
      goto LABEL_67;
    }
  }
LABEL_103:
  if ( !(unsigned int)Feature_168527163__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( a3 )
    {
      switch ( a3 )
      {
        case 1:
          if ( v16 && !v15 )
          {
            Win32FreePool(v16);
          }
          v19 = v57;
          return *(_QWORD *)(*((_QWORD *)v19 + 386) + 64LL);
        case 2:
          HatchBrushInternal = hCreateHatchBrushInternal((unsigned int)a6, a4, 1u);
          break;
        case 3:
          HatchBrushInternal = GreCreatePatternBrushInternal((__int64)a6, 1LL, 0LL);
          break;
        case 6:
          HatchBrushInternal = GreCreateDIBBrush(a6, a4, v55, 0, 1, v56);
          break;
        default:
          EngSetLastError(0x57u);
          goto LABEL_164;
      }
    }
    else
    {
      HatchBrushInternal = hCreateSolidBrushInternal(a4, 1LL, v60);
    }
    v45 = HatchBrushInternal;
    if ( HatchBrushInternal )
    {
      BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v54, HatchBrushInternal);
      if ( v54[0] )
      {
        v54[0][10] |= 0x400u;
        v54[0][44] = v53;
        *((_BYTE *)v54[0] + 185) = v49;
        *((_BYTE *)v54[0] + 184) = v47;
        *((_QWORD *)v54[0] + 19) = v16;
        v54[0][45] = v12;
        v54[0][42] = v50;
        if ( v15 )
        {
          v54[0][10] |= 0x4000u;
        }
        v54[0][47] = a3;
        *((_QWORD *)v54[0] + 20) = v56;
        if ( v28 == 0x10000 || a10 )
        {
          *((float *)v54[0] + 43) = (float)v50;
        }
        v46 = v45 | 0x500000;
        if ( a10 )
        {
          v54[0][10] |= 0xC00u;
          v54[0][10] &= ~4u;
          if ( v14 == 6 )
          {
            v54[0][10] |= 4u;
            v54[0][10] |= 0x10000u;
          }
          v46 = v45 | 0x300000;
        }
        else if ( v28 )
        {
          if ( v14 == 6 )
          {
            v54[0][10] |= 0x10000u;
          }
        }
        else
        {
          v54[0][10] &= ~4u;
        }
        HmgModifyHandleType(v46);
        v11 = v46;
      }
      else if ( v16 && !v15 )
      {
        Win32FreePool(v16);
      }
      BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v54);
      return v11;
    }
LABEL_164:
    if ( v16 && !v15 )
    {
      Win32FreePool(v16);
    }
    return 0LL;
  }
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v62);
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1:
        if ( v16 && !v15 )
        {
          Win32FreePool(v16);
        }
        v11 = *(_QWORD *)(*((_QWORD *)v57 + 386) + 64LL);
        goto LABEL_148;
      case 2:
        PatternBrushInternal = hCreateHatchBrushInternal((unsigned int)a6, a4, 1u);
        break;
      case 3:
        PatternBrushInternal = GreCreatePatternBrushInternal((__int64)a6, 1LL, 0LL);
        break;
      case 6:
        PatternBrushInternal = GreCreateDIBBrush(a6, a4, v55, 0, 1, v56);
        break;
      default:
        EngSetLastError(0x57u);
LABEL_119:
        if ( v16 && !v15 )
        {
          Win32FreePool(v16);
        }
        goto LABEL_148;
    }
  }
  else
  {
    PatternBrushInternal = hCreateSolidBrushInternal(a4, 1LL, v60);
  }
  v41 = PatternBrushInternal;
  if ( !PatternBrushInternal )
  {
    goto LABEL_119;
  }
  BRUSHSELOBJ::BRUSHSELOBJ((BRUSHSELOBJ *)v54, PatternBrushInternal);
  if ( v54[0] )
  {
    HANDLELOCK::HANDLELOCK((__int64)v58, v54[0]);
    if ( (_DWORD)v59 )
    {
      v42 = v54[0][2];
      if ( v42 == 1 )
      {
        v54[0][10] |= 0x400u;
        v54[0][44] = v53;
        *((_BYTE *)v54[0] + 185) = v49;
        *((_BYTE *)v54[0] + 184) = v47;
        *((_QWORD *)v54[0] + 19) = v16;
        v54[0][45] = v12;
        v54[0][42] = v50;
        if ( v15 )
        {
          v54[0][10] |= 0x4000u;
        }
        v54[0][47] = a3;
        *((_QWORD *)v54[0] + 20) = v56;
        if ( v28 == 0x10000 || a10 )
        {
          *((float *)v54[0] + 43) = (float)v50;
        }
        v43 = v41 | 0x500000;
        if ( a10 )
        {
          v54[0][10] |= 0xC00u;
          v54[0][10] &= ~4u;
          if ( v14 == 6 )
          {
            v54[0][10] |= 4u;
            v54[0][10] |= 0x10000u;
          }
          v43 = v41 | 0x300000;
        }
        else if ( v28 )
        {
          if ( v14 == 6 )
          {
            v54[0][10] |= 0x10000u;
          }
        }
        else
        {
          v54[0][10] &= ~4u;
        }
        HmgModifyHandleType(v43);
        HANDLELOCK::~HANDLELOCK((__int64)v58);
        BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v54);
        v11 = v43;
        goto LABEL_148;
      }
    }
    else
    {
      v42 = 0;
    }
    LODWORD(v60) = 62774399;
    HIDWORD(v60) = v59;
    v61 = v42;
    RtlLogUnexpectedCodepath((__int64)&v60);
    if ( v16 && !v15 )
    {
      Win32FreePool(v16);
    }
    HANDLELOCK::~HANDLELOCK((__int64)v58);
  }
  else if ( v16 && !v15 )
  {
    Win32FreePool(v16);
  }
  BRUSHSELOBJ::~BRUSHSELOBJ((BRUSHSELOBJ *)v54);
LABEL_148:
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v62);
  return v11;
}
