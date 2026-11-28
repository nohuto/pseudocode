/*
 * XREFs of EQoSpRegistryQueryRoutineV2 @ 0x14025FF90
 * Callers:
 *     <none>
 * Callees:
 *     EQoSV4PrefixLengthToMask @ 0x14017F554 (EQoSV4PrefixLengthToMask.c)
 *     EQoSV6DoMask @ 0x14017F5D0 (EQoSV6DoMask.c)
 *     WPP_SF_DDSl @ 0x1401858F8 (WPP_SF_DDSl.c)
 *     WPP_SF_DSSl @ 0x1401859B8 (WPP_SF_DSSl.c)
 *     WPP_SF_SDSl @ 0x140185AA4 (WPP_SF_SDSl.c)
 *     WPP_SF_SSl @ 0x140185B80 (WPP_SF_SSl.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     EQoSpPolicyParseAppName @ 0x14025DE88 (EQoSpPolicyParseAppName.c)
 *     EQoSpPolicyParseIP @ 0x14025E3C4 (EQoSpPolicyParseIP.c)
 */

__int64 __fastcall EQoSpRegistryQueryRoutineV2(
        const wchar_t *a1,
        unsigned int a2,
        unsigned int *a3,
        ULONG a4,
        __int64 a5,
        __int64 a6)
{
  __int64 v7; // rax
  __int64 v9; // r8
  int v10; // r9d
  unsigned int v11; // r9d
  _DWORD *v12; // rdx
  __int64 v13; // r8
  __int64 result; // rax
  unsigned int v15; // esi
  __int64 v16; // rbx
  void *Pool2; // rax
  __int64 v18; // r8
  PDEVICE_OBJECT v19; // rcx
  unsigned __int16 v20; // dx
  int v21; // eax
  int v22; // eax
  PDEVICE_OBJECT v23; // rcx
  unsigned __int16 v24; // dx
  char v25; // zf
  __int64 v26; // rax
  __int16 v27; // cx
  __int64 v28; // rax
  int v29; // eax
  int v30; // r8d
  int v31; // r9d
  int v32; // r11d
  __int64 v33; // rcx
  __int64 v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rbx
  _OWORD *v37; // rbx
  __int128 v38; // [rsp+40h] [rbp-48h] BYREF

  v7 = 0LL;
  v9 = a2;
  *(_QWORD *)&v38 = 0LL;
  v10 = *(_DWORD *)(a6 + 12);
  if ( a2 != v10 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_DDSl(*((_QWORD *)WPP_GLOBAL_Control + 3), 2LL, a2, v10, a2, *(_QWORD *)(a5 + 24), *(_DWORD *)(a5 + 16));
    }
    return 3221225485LL;
  }
  if ( a2 == 4 )
  {
    if ( a4 == 4 )
    {
      v11 = *a3;
      LODWORD(v38) = *a3;
      v7 = v38;
      goto LABEL_13;
    }
    goto LABEL_130;
  }
  if ( a2 == 11 )
  {
    if ( a4 == 8 )
    {
      v7 = *(_QWORD *)a3;
      *(_QWORD *)&v38 = *(_QWORD *)a3;
      goto LABEL_10;
    }
LABEL_130:
    v19 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_135;
    }
    v20 = 79;
    goto LABEL_134;
  }
LABEL_10:
  v11 = v38;
LABEL_13:
  v12 = *(_DWORD **)(a6 + 16);
  if ( v12 )
  {
    if ( (*v12 & 1) != 0 && (_DWORD)v9 == 4 )
    {
      v13 = *a3;
      if ( (unsigned int)v13 < v12[1] || (unsigned int)v13 > v12[2] )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_DSSl(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x4Du,
            v13,
            v13,
            a1,
            *(const wchar_t **)(a5 + 24),
            *(_DWORD *)(a5 + 16));
        }
        return 3221225485LL;
      }
    }
  }
  v9 = *(unsigned int *)(a6 + 8);
  v15 = 0;
  switch ( (_DWORD)v9 )
  {
    case 0x2000:
      if ( (v11 & 7) == 0 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_SSl(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            0x50u,
            v9,
            *(const wchar_t **)a6,
            *(const wchar_t **)(a5 + 24),
            *(_DWORD *)(a5 + 16));
        }
        v11 = -1;
      }
      *(_DWORD *)(a5 + 188) = v11;
      goto LABEL_129;
    case 0x400000:
      *(_DWORD *)(a5 + 184) = v11;
LABEL_129:
      *(_DWORD *)a5 |= *(_DWORD *)(a6 + 8);
      goto LABEL_136;
    case 0x200:
      *(_BYTE *)(a5 + 36) = v38;
      goto LABEL_129;
    case 0x4000000:
      if ( a4 >= 8 && a4 >= RtlLengthSid(a3) )
      {
        v16 = RtlLengthSid(a3);
        Pool2 = (void *)ExAllocatePool2(64LL, v16, 2018726213LL);
        *(_QWORD *)(a5 + 176) = Pool2;
        if ( !Pool2 )
        {
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
          {
            WPP_SF_SDSl(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0x52u,
              v18,
              *(const wchar_t **)a6,
              v16,
              *(_QWORD *)(a5 + 24),
              *(_DWORD *)(a5 + 16));
          }
          v15 = -1073741801;
          goto LABEL_136;
        }
        RtlCopySid(v16, Pool2, a3);
        goto LABEL_129;
      }
      v19 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        v20 = 81;
LABEL_134:
        WPP_SF_SDSl(
          *((_QWORD *)v19 + 3),
          v20,
          v9,
          *(const wchar_t **)a6,
          a4,
          *(_QWORD *)(a5 + 24),
          *(_DWORD *)(a5 + 16));
      }
LABEL_135:
      v15 = -1073741811;
      goto LABEL_136;
    case 4:
      v21 = EQoSpPolicyParseAppName(0, a5, (WCHAR *)a3, a4);
      goto LABEL_122;
    case 0x2000000:
      *(_BYTE *)(a5 + 196) = v38;
      goto LABEL_129;
    case 0x400:
      *(_QWORD *)(a5 + 40) = v7;
      goto LABEL_129;
    case 0x10000:
      *(_QWORD *)(a5 + 48) = v7;
      goto LABEL_129;
    case 0x20000:
      *(_QWORD *)(a5 + 56) = v7;
      goto LABEL_129;
    case 0x800000:
      *(_DWORD *)(a5 + 200) = (unsigned __int8)v38;
      goto LABEL_129;
  }
  if ( *(_DWORD *)(a5 + 192) || *(_WORD *)(a5 + 170) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_129;
    }
    v24 = 83;
LABEL_128:
    WPP_SF_SSl(*((_QWORD *)v23 + 3), v24, v9, *(const wchar_t **)a6, *(const wchar_t **)(a5 + 24), *(_DWORD *)(a5 + 16));
    goto LABEL_129;
  }
  switch ( (_DWORD)v9 )
  {
    case 0x1000000:
      *(_DWORD *)(a5 + 192) = v11;
      goto LABEL_129;
    case 0x8000:
      *(_WORD *)(a5 + 170) = v38;
      goto LABEL_129;
    case 2:
      if ( v11 == 1 )
      {
        *(_DWORD *)(a5 + 128) = 6;
      }
      else
      {
        v22 = 256;
        if ( v11 == 2 )
          v22 = 17;
        *(_DWORD *)(a5 + 128) = v22;
      }
      goto LABEL_129;
  }
  if ( *(_WORD *)(a5 + 168) )
  {
    v23 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 3u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_129;
    }
    v24 = 84;
    goto LABEL_128;
  }
  switch ( (_DWORD)v9 )
  {
    case 0x4000:
      *(_WORD *)(a5 + 168) = v38;
      goto LABEL_129;
    case 0x40000:
      *(_WORD *)(a5 + 132) = v38;
      goto LABEL_129;
    case 0x80000:
      *(_WORD *)(a5 + 134) = v38;
      goto LABEL_129;
    case 0x100000:
      *(_WORD *)(a5 + 136) = v38;
      goto LABEL_129;
    case 0x200000:
      *(_WORD *)(a5 + 138) = v38;
      goto LABEL_129;
  }
  v25 = (_DWORD)v9 == 16;
  if ( (_DWORD)v9 != 16 )
  {
    if ( (_DWORD)v9 != 128 )
    {
      if ( (_DWORD)v9 != 32 && (_DWORD)v9 != 256 )
        goto LABEL_129;
      v26 = 140LL;
      if ( (_DWORD)v9 != 32 )
        v26 = 64LL;
      v27 = *(_WORD *)(v26 + a5);
      if ( !v27 )
        goto LABEL_129;
      v28 = 144LL;
      if ( (_DWORD)v9 != 32 )
        v28 = 68LL;
      if ( (*(_DWORD *)(v28 + a5) & 1) != 0 )
        goto LABEL_129;
      if ( v11 && (v27 != 2 || v11 <= 0x20) && (v27 != 23 || v11 <= 0x80) )
      {
        if ( v27 == 2 )
        {
          v29 = EQoSV4PrefixLengthToMask(v11);
          v33 = 152LL;
          if ( v30 != v32 )
            v33 = 76LL;
          *(_DWORD *)(v33 + a5) = v29;
          if ( v31 != v32 )
          {
            v34 = 148LL;
            if ( v30 != v32 )
              v34 = 72LL;
            *(_DWORD *)(v34 + a5) &= v29;
          }
        }
        else
        {
          v35 = 164LL;
          v38 = 0LL;
          if ( (_DWORD)v9 != 32 )
            v35 = 88LL;
          *(_DWORD *)(v35 + a5) = v11;
          if ( v11 != 128 )
          {
            v36 = 148LL;
            if ( (_DWORD)v9 != 32 )
              v36 = 72LL;
            v37 = (_OWORD *)(a5 + v36);
            EQoSV6DoMask((__int64)v37, v11, &v38);
            *v37 = v38;
          }
        }
        goto LABEL_129;
      }
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
      {
        WPP_SF_DSSl(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x55u,
          v9,
          v11,
          *(const wchar_t **)a6,
          *(const wchar_t **)(a5 + 24),
          *(_DWORD *)(a5 + 16));
      }
      goto LABEL_135;
    }
    v25 = 0;
  }
  v21 = EQoSpPolicyParseIP(0, a5, (const WCHAR *)a3, a4, v25);
LABEL_122:
  v15 = v21;
  if ( v21 >= 0 )
    goto LABEL_129;
LABEL_136:
  *(_DWORD *)(a5 + 4) = v15;
  result = v15;
  *(_QWORD *)(a5 + 8) = a6;
  return result;
}
