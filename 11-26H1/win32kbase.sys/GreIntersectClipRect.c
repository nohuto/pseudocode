/*
 * XREFs of GreIntersectClipRect
 * Callers:
 *     xxxEnumDisplayMonitors
 * Callees:
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ??1APIDCOBJ@@QEAA@XZ
 *     ?bXform@EXFORMOBJ@@QEBA_NPEBU_POINTL@@PEAU2@_K@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJR@@PEAU_RECTL@@J@Z
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?vDisableDpiScaleTransform@DC@@QEAAXXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vMarkTransformDirty@DC@@QEAAXXZ
 *     ?vRealizeLineAttrs@DC@@QEAAXAEAVEXFORMOBJ@@@Z
 *     ?vUnlock@DCOBJ@@QEAAXXZ
 *     ?vUpdateCachedDPIScaleValue@DC@@QEAAXXZ
 *     ?vUpdateWtoDXform@DC@@QEAAXXZ
 *     __security_check_cookie
 *     bCvtPts1
 *     EngSetLastError
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 */

__int64 __fastcall GreIntersectClipRect(HDC a1, LONG left, LONG top, LONG right, LONG a5)
{
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 *CurrentThreadWin32Thread; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  __int128 *v15; // rdx
  _QWORD *v16; // rax
  __int64 v17; // rcx
  DC *v18; // rbx
  const struct _POINTL *v19; // rdx
  __int64 v20; // r15
  LONG bottom; // edx
  DC *v22; // rbx
  int v23; // eax
  int v24; // eax
  unsigned int v25; // ebx
  __int64 v26; // rax
  __int64 v27; // rcx
  DC *v28; // rcx
  __int64 v29; // rcx
  _QWORD **v30; // rax
  __int64 v32; // rax
  DC *v33; // rcx
  unsigned int v34; // esi
  unsigned int v35; // edi
  unsigned int v36; // r14d
  _QWORD v37[2]; // [rsp+20h] [rbp-81h] BYREF
  DC *v38; // [rsp+30h] [rbp-71h] BYREF
  int v39; // [rsp+38h] [rbp-69h]
  __int64 v40; // [rsp+40h] [rbp-61h]
  __int64 v41; // [rsp+48h] [rbp-59h]
  __int64 v42; // [rsp+50h] [rbp-51h] BYREF
  _QWORD **v43; // [rsp+58h] [rbp-49h]
  __int128 v44; // [rsp+70h] [rbp-31h] BYREF
  __int128 v45; // [rsp+80h] [rbp-21h]
  char v46; // [rsp+90h] [rbp-11h]
  char *v47; // [rsp+A0h] [rbp-1h] BYREF
  char v48; // [rsp+A8h] [rbp+7h]
  struct _RECTL v49; // [rsp+B0h] [rbp+Fh] BYREF

  v40 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  v41 = 0LL;
  v38 = 0LL;
  v39 = 0;
  UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>((__int64)&v42);
  DCOBJ::vLock((DCOBJ *)&v38, a1);
  v44 = 0LL;
  v45 = 0LL;
  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(v10, v9);
  if ( CurrentThreadWin32Thread )
  {
    v12 = *CurrentThreadWin32Thread;
  }
  else
  {
    v12 = 0LL;
  }
  v13 = v12 + 8;
  v14 = -v12;
  v15 = (__int128 *)(v13 & -(__int64)(v14 != 0));
  *(_QWORD *)&v45 = &v38;
  *((_QWORD *)&v45 + 1) = UnexpectedThreadTerminationHandler<APIDCOBJ>::OnUnexpectedThreadTerminationStatic;
  if ( v15 )
  {
    v16 = (_QWORD *)v15 + 11;
    v17 = *((_QWORD *)v15 + 11);
    if ( *(__int128 **)(v17 + 8) != (__int128 *)((char *)v15 + 88) )
    {
      goto LABEL_5;
    }
    *(_QWORD *)&v44 = *((_QWORD *)v15 + 11);
    v15 = &v44;
    *((_QWORD *)&v44 + 1) = v16;
    *(_QWORD *)(v17 + 8) = &v44;
    v14 = (__int64)&v44;
    *v16 = &v44;
  }
  else
  {
    *((_QWORD *)&v44 + 1) = &v44;
    *(_QWORD *)&v44 = &v44;
  }
  v46 = 1;
  if ( !v38 )
  {
    goto LABEL_38;
  }
  if ( *((_WORD *)v38 + 6) != 1 )
  {
    MicrosoftTelemetryAssertTriggeredNoArgsKM(v14, v15);
  }
  if ( *((_WORD *)v38 + 6) != 1 )
  {
    DCOBJ::vUnlock((DCOBJ *)&v38);
  }
  v18 = v38;
  if ( !v38 )
  {
LABEL_38:
    EngSetLastError(6u);
    APIDCOBJ::~APIDCOBJ((APIDCOBJ *)&v38);
    return 0LL;
  }
  DC::vDisableDpiScaleTransform(v38);
  v19 = (const struct _POINTL *)*((_QWORD *)v18 + 122);
  if ( (v19[42].y & 0x1E000) != 0 )
  {
    if ( (v19[19].x & 0x100) != 0 )
    {
      v37[0] = (char *)v18 + 356;
      if ( v18 != (DC *)-356LL )
      {
        EXFORMOBJ::bXform((EXFORMOBJ *)v37, v19 + 1, (struct _POINTL *)&v19[27], 1LL);
      }
      *(_DWORD *)(*((_QWORD *)v18 + 122) + 152LL) &= ~0x100u;
    }
    DC::vUpdateWtoDXform(v18);
    *(_DWORD *)(*((_QWORD *)v18 + 122) + 152LL) |= 0x200u;
    if ( (*(_DWORD *)(*((_QWORD *)v18 + 122) + 340LL) & 0x80u) != 0 )
    {
      v37[0] = (char *)v18 + 320;
      if ( v18 != (DC *)-320LL )
      {
        DC::vRealizeLineAttrs(v18, (struct EXFORMOBJ *)v37);
      }
      v32 = *((_QWORD *)v18 + 122);
      *((_DWORD *)v18 + 63) |= 1u;
      *(_DWORD *)(v32 + 340) &= ~0x80u;
    }
    *(_DWORD *)(*((_QWORD *)v18 + 122) + 340LL) |= 0x10u;
  }
  v20 = (__int64)v18 + 320;
  if ( (*((_BYTE *)v18 + 520) & 3) == 3 )
  {
    *((_DWORD *)v18 + 130) &= ~2u;
    DC::vMarkTransformDirty(v18);
    DC::vUpdateCachedDPIScaleValue(v33);
  }
  bottom = a5;
  v49.bottom = a5;
  v47 = (char *)v18 + 320;
  v48 = 1;
  v49.left = left;
  v49.top = top;
  v49.right = right;
  if ( (*((_BYTE *)v18 + 352) & 1) != 0 )
  {
    v22 = v38;
    if ( (*(_BYTE *)(v20 + 32) & 0x43) == 0x43
      || (v23 = bCvtPts1(v20, (__int64)&v49, 2LL),
          bottom = v49.bottom,
          right = v49.right,
          top = v49.top,
          left = v49.left,
          v23) )
    {
      if ( (*(_DWORD *)(*((_QWORD *)v22 + 122) + 108LL) & 1) != 0 )
      {
        ++left;
        ++right;
        v49.left = left;
        v49.right = right;
      }
    }
    if ( left > right )
    {
      v49.left = right;
      v49.right = left;
    }
    if ( top > bottom )
    {
      v49.top = bottom;
      v49.bottom = top;
    }
    v24 = DC::iCombine(v38, &v49, 1);
    goto LABEL_26;
  }
  v34 = left & 0xF8000000;
  if ( (!v34 || v34 == -134217728) && ((a5 & 0xF8000000) == 0 || (a5 & 0xF8000000) == 0xF8000000) )
  {
    v35 = right & 0xF8000000;
    if ( !v35 || v35 == -134217728 )
    {
      v36 = top & 0xF8000000;
      if ( !v36 || v36 == -134217728 )
      {
        v24 = DC::iCombine(v38, (struct EXFORMOBJR *)&v47, &v49, 1);
LABEL_26:
        v25 = v24;
        if ( v24 > 1 )
        {
          v25 = 3;
        }
        goto LABEL_28;
      }
    }
  }
  EngSetLastError(0x57u);
  v25 = 0;
LABEL_28:
  v26 = *((_QWORD *)&v44 + 1);
  v38 = (DC *)(-(__int64)(v46 != 0) & (unsigned __int64)v38);
  v27 = v44;
  if ( *(__int128 **)(v44 + 8) != &v44 || **((__int128 ***)&v44 + 1) != &v44 )
  {
    goto LABEL_5;
  }
  **((_QWORD **)&v44 + 1) = v44;
  *(_QWORD *)(v27 + 8) = v26;
  v28 = v38;
  *((_QWORD *)&v44 + 1) = &v44;
  *(_QWORD *)&v44 = &v44;
  if ( v38 )
  {
    if ( v39 && (*((_DWORD *)v38 + 11) & 2) != 0 )
    {
      DCOBJ::RestoreAttributesHelper((DCOBJ *)&v38);
      *((_DWORD *)v38 + 11) &= ~2u;
      v28 = v38;
      v39 = 0;
    }
    _InterlockedDecrement16((volatile signed __int16 *)v28 + 6);
    v38 = 0LL;
  }
  v29 = v42;
  v30 = v43;
  if ( *(__int64 **)(v42 + 8) != &v42 || *v43 != &v42 )
  {
LABEL_5:
    __fastfail(3u);
  }
  *v43 = (_QWORD *)v42;
  *(_QWORD *)(v29 + 8) = v30;
  return v25;
}
