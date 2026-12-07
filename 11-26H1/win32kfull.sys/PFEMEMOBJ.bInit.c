/*
 * XREFs of ?bInit@PFEMEMOBJ@@QEAAHPEAVPFF@@KPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@2HPEAU_UNIVERSAL_FONT_ID@@H@Z
 * Callers:
 *     ?bAddEntry@PFFMEMOBJ@@QEAAHKPEAU_FD_GLYPHSET@@_KPEAU_IFIMETRICS@@1PEAU_UNIVERSAL_FONT_ID@@PEAU_EUDCLOAD@@@Z
 * Callees:
 *     ?bComputeGISET@@YAHPEAU_IFIMETRICS@@PEAVPFE@@PEAPEAU_GISET@@@Z
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?dpNtmi@PFEOBJ@@QEAAKXZ
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?HasValidAxesList@@YA_NPEBU_IFIMETRICS@@@Z
 *     ?lfOrientation@IFIOBJ@@QEAAJXZ
 *     __security_check_cookie
 *     IsAnyCharsetDbcs
 */

__int64 __fastcall PFEMEMOBJ::bInit(
        PFEMEMOBJ *this,
        struct PFF *a2,
        int a3,
        struct _FD_GLYPHSET *a4,
        unsigned __int64 a5,
        struct _IFIMETRICS *a6,
        unsigned __int64 a7,
        int a8,
        struct _UNIVERSAL_FONT_ID *a9,
        int a10)
{
  __int64 v12; // rsi
  __int64 v13; // r10
  __int64 v14; // rax
  _WORD *v15; // rcx
  const wchar_t *v16; // r14
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 SessionState; // rax
  __int64 v20; // rcx
  __int64 v21; // r13
  __int64 v22; // rdx
  int v23; // ebx
  unsigned __int64 v24; // r14
  unsigned __int64 v25; // rbx
  unsigned __int16 v26; // r8
  _BYTE *v27; // r9
  unsigned __int16 *v28; // rax
  unsigned __int16 v29; // cx
  __int64 v32; // [rsp+30h] [rbp-91h] BYREF
  _OWORD v33[3]; // [rsp+38h] [rbp-89h] BYREF
  unsigned __int16 v34[32]; // [rsp+68h] [rbp-59h] BYREF
  char v35; // [rsp+A9h] [rbp-18h] BYREF

  if ( a6->fwdWinAscender + a6->fwdWinDescender == 0 || a6->fwdUnitsPerEm == 0 )
  {
    return 0LL;
  }
  **(_QWORD **)this = a2;
  *(_DWORD *)(*(_QWORD *)this + 8LL) = a3;
  *(_QWORD *)(*(_QWORD *)this + 16LL) = a4;
  *(_QWORD *)(*(_QWORD *)this + 24LL) = a5;
  *(_QWORD *)(*(_QWORD *)this + 32LL) = a6;
  *(_QWORD *)(*(_QWORD *)this + 40LL) = a7;
  *(_QWORD *)(*(_QWORD *)this + 48LL) = 0LL;
  *(_QWORD *)(*(_QWORD *)this + 56LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 64LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 12LL) = 0;
  *(_DWORD *)(*(_QWORD *)this + 92LL) = 0;
  *(_QWORD *)(*(_QWORD *)this + 96LL) = 0LL;
  *(_DWORD *)(*(_QWORD *)this + 136LL) = 0;
  v12 = *(_QWORD *)(*(_QWORD *)this + 32LL);
  v32 = v12;
  if ( (unsigned int)IsAnyCharsetDbcs(v12) )
  {
    *(_DWORD *)(v13 + 12) |= 0x80u;
    v13 = *(_QWORD *)this;
  }
  if ( *(_WORD *)(*(int *)(v12 + 8) + v12) == 64 )
  {
    *(_DWORD *)(v13 + 12) |= 0x100u;
  }
  *(_DWORD *)(*(_QWORD *)this + 128LL) = (PFEOBJ::dpNtmi(this) + 119) & 0xFFFFFFFC;
  if ( (a6->flInfo & 0x4000) != 0 && HasValidAxesList(a6) )
  {
    *(_DWORD *)(*(_QWORD *)this + 128LL) += 40 * *(ULONG *)((char *)&a6->cjIfiExtra + a6[1].dpwszFaceName);
  }
  if ( a8 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 1u;
  }
  else
  {
    v14 = *((_QWORD *)a2 + 26);
    if ( v14 && !*(_QWORD *)(*(_QWORD *)v14 + 80LL) )
    {
      *(_DWORD *)(*(_QWORD *)this + 12LL) |= (*((_DWORD *)a2 + 13) & 0x10) != 0 ? 64 : 4;
      *(_DWORD *)(*(_QWORD *)this + 92LL) = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
      *(_QWORD *)(*(_QWORD *)this + 96LL) = GreGetCurrentThread();
    }
  }
  if ( a9 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 0x20u;
  }
  if ( a10 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 8u;
  }
  v15 = (_WORD *)(v12 + *(int *)(v12 + 16));
  v16 = v15 + 1;
  if ( *v15 != 64 )
  {
    v16 = (const wchar_t *)(v12 + *(int *)(v12 + 16));
  }
  if ( !_wcsicmp(v16, L"SYSTEM")
    || !_wcsicmp(v16, L"FIXEDSYS")
    || !_wcsicmp(v16, L"TERMINAL")
    || !_wcsicmp(v16, L"SMALL FONTS") && *(_BYTE *)(v12 + 44) == 0x80 )
  {
    *(_DWORD *)(*(_QWORD *)this + 12LL) |= 0x10u;
  }
  *(_QWORD *)(*(_QWORD *)this + 112LL) = 0LL;
  *(_WORD *)(*(_QWORD *)this + 104LL) = 1;
  *(_WORD *)(*(_QWORD *)this + 106LL) = 0;
  SessionState = W32GetSessionState(v18, v17);
  v20 = *(_QWORD *)this;
  v21 = *(_QWORD *)(SessionState + 96);
  *(_DWORD *)(v20 + 80) = _InterlockedIncrement((volatile signed __int32 *)(v21 + 20364));
  *(_DWORD *)(*(_QWORD *)this + 68LL) = IFIOBJ::lfOrientation((IFIOBJ *)&v32);
  if ( *(_DWORD *)(v12 + 4) < 4u )
  {
    goto LABEL_29;
  }
  if ( *(_DWORD *)(v12 + 192) )
  {
    *(_DWORD *)(*(_QWORD *)this + 88LL) = *(_DWORD *)(v12 + 192);
    *(_DWORD *)(*(_QWORD *)this + 84LL) = 1;
  }
  else
  {
LABEL_29:
    *(_DWORD *)(*(_QWORD *)this + 84LL) = *((_DWORD *)a2 + 36);
    *(_DWORD *)(*(_QWORD *)this + 88LL) = a3;
    if ( a9 )
    {
      *(_DWORD *)(*(_QWORD *)this + 88LL) += (*((_DWORD *)a9 + 1) - 1) & 0xFFFFFFFE;
    }
  }
  v22 = *(_QWORD *)this;
  memset((char *)v33 + 8, 0, 32);
  PushThreadGuardedObject((__int64)v33 + 8, v22, (__int64)vDeletePFE);
  v23 = bComputeGISET(a6, *(struct PFE **)this, (struct _GISET **)(*(_QWORD *)this + 72LL));
  PopThreadGuardedObject((__int64)v33 + 8);
  if ( !v23 )
  {
    return 0LL;
  }
  *(_DWORD *)(*(_QWORD *)this + 132LL) = 0;
  if ( *(_DWORD *)(*(_QWORD *)(*(_QWORD *)this + 32LL) + 40LL) )
  {
    v24 = *(_QWORD *)(v21 + 19656);
    v25 = v24 + 196LL * *(unsigned int *)(v21 + 19672);
    cCapString(v34, (WCHAR *)(v12 + *(int *)(v12 + 8)), 32);
    if ( v24 < v25 )
    {
      v26 = v34[0];
      v27 = (_BYTE *)(v24 + 195);
      do
      {
        if ( !(*v27 | *(v27 - 66)) )
        {
          v28 = v34;
          if ( v26 == *(_WORD *)(v27 - 65) )
          {
            v29 = v26;
            while ( v29 )
            {
              v29 = *++v28;
              if ( *v28 != *(unsigned __int16 *)((char *)v28 + v27 - &v35) )
              {
                goto LABEL_42;
              }
            }
            *(_BYTE *)((unsigned int)(*(_DWORD *)(*(_QWORD *)this + 132LL))++ + *(_QWORD *)this + 140LL) = -47 * ((__int64)&v27[-*(_QWORD *)(v21 + 19656) - 195] >> 2);
            v26 = v34[0];
          }
        }
LABEL_42:
        v27 += 196;
      }
      while ( (unsigned __int64)(v27 - 195) < v25 );
    }
  }
  return 1LL;
}
