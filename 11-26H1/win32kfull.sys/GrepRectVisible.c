/*
 * XREFs of ?GrepRectVisible@@YAHAEAVXDCOBJ@@PEAUtagRECT@@@Z
 * Callers:
 *     NtGdiRectVisible
 * Callees:
 *     ??0DEVLOCKOBJ@@QEAA@XZ
 *     ??0RGNMEMOBJTMP@@QEAA@AEAVEPATHOBJ@@KPEAU_RECTL@@@Z
 *     ??0RGNMEMOBJTMP@@QEAA@XZ
 *     ??1DEVLOCKOBJ@@QEAA@XZ
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?bMoveTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@@Z
 *     ?bPolyLineTo@EPATHOBJ@@QEAA_NPEBVEXFORMOBJR@@PEBU_POINTL@@K@Z
 *     ?iComplexity@RGNOBJ@@QEBAJXZ
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     __security_check_cookie
 *     bCvtPts1
 */

__int64 __fastcall GrepRectVisible(DC **this, struct tagRECT *a2)
{
  unsigned int v4; // esi
  unsigned int v5; // r14d
  struct REGION *v6; // rax
  DC *v7; // rcx
  __int128 v8; // xmm0
  int v9; // ebx
  int v10; // edi
  DC *v11; // rbx
  int v12; // r8d
  int v13; // eax
  DC *v14; // rdx
  __int64 v15; // rcx
  LONG right; // eax
  LONG left; // edx
  struct _RECTL *v19; // r9
  __int64 v20; // r9
  __int64 v21; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v22; // [rsp+28h] [rbp-D8h] BYREF
  struct REGION *v23; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+38h] [rbp-C8h] BYREF
  bool v25; // [rsp+40h] [rbp-C0h]
  _BYTE v26[8]; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v27; // [rsp+58h] [rbp-A8h]
  _BYTE v28[160]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v29; // [rsp+170h] [rbp+70h] BYREF
  struct _POINTL v30; // [rsp+180h] [rbp+80h] BYREF
  struct _POINTL v31; // [rsp+188h] [rbp+88h] BYREF
  LONG v32; // [rsp+190h] [rbp+90h]
  LONG bottom; // [rsp+194h] [rbp+94h]
  LONG v34; // [rsp+198h] [rbp+98h]
  LONG v35; // [rsp+19Ch] [rbp+9Ch]

  DEVLOCKOBJ::DEVLOCKOBJ((DEVLOCKOBJ *)v28);
  v4 = 1;
  v5 = 0;
  if ( !(unsigned int)DEVLOCKOBJ::bLock((__int64)v28, (__int64)this, 1LL) )
  {
    goto LABEL_8;
  }
  v6 = XDCOBJ::prgnEffRao(this);
  v7 = *this;
  v8 = (__int128)*a2;
  v23 = v6;
  v29 = v8;
  v9 = *(_DWORD *)(*((_QWORD *)v7 + 122) + 208LL);
  DC::QuickInitXform((__int64)v7, (__int64)&v21, 2147484164LL);
  v10 = 2;
  v24 = v21;
  v25 = v9 != 2;
  if ( (*(_BYTE *)(v21 + 32) & 1) == 0 )
  {
    right = a2->right;
    left = a2->left;
    v30.y = a2->top;
    v31.x = right;
    v31.y = v30.y;
    v32 = right;
    bottom = a2->bottom;
    v35 = bottom;
    v30.x = left;
    v34 = left;
    PATHMEMOBJ::PATHMEMOBJ((__int64)v26);
    if ( v27 )
    {
      if ( (unsigned __int8)EPATHOBJ::bMoveTo((EPATHOBJ *)v26, (const struct EXFORMOBJR *)&v24, &v30)
        && (unsigned __int8)EPATHOBJ::bPolyLineTo((EPATHOBJ *)v26, (const struct EXFORMOBJR *)&v24, &v31, 3LL)
        && (unsigned __int8)EPATHOBJ::bCloseFigure((__int64)v26) )
      {
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21, (struct EPATHOBJ *)v26, 1LL, v19);
        RGNMEMOBJTMP::RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
        if ( v21 && v22 )
        {
          LOBYTE(v20) = 8;
          if ( !(unsigned int)RGNOBJ::bMerge((__int64)&v22, (__int64)&v23, (__int64)&v21, v20)
            || (unsigned int)RGNOBJ::iComplexity((RGNOBJ *)&v22) == 1 )
          {
            v10 = 1;
          }
        }
        else
        {
          EngSetLastError(8u);
          v10 = -1;
        }
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v22);
        RGNMEMOBJTMP::~RGNMEMOBJTMP((RGNMEMOBJTMP *)&v21);
        goto LABEL_13;
      }
    }
    else
    {
      EngSetLastError(8u);
    }
    v10 = -1;
LABEL_13:
    PATHMEMOBJ::~PATHMEMOBJ((__int64)v26);
    v4 = v10;
    goto LABEL_8;
  }
  EXFORMOBJ::vOrder((__int64)&v24, (__int64)&v29);
  v11 = *this;
  if ( ((*(_BYTE *)(v24 + 32) & 0x43) == 0x43 || (unsigned int)bCvtPts1(v24, (__int64)&v29, 2LL))
    && (*(_DWORD *)(*((_QWORD *)v11 + 122) + 108LL) & 1) != 0 )
  {
    v13 = v29 + 1;
    v12 = DWORD2(v29) + 1;
    LODWORD(v29) = v29 + 1;
    ++DWORD2(v29);
  }
  else
  {
    v12 = DWORD2(v29);
    v13 = v29;
  }
  v14 = *this;
  v15 = *((_DWORD *)*this + 10) & 1LL;
  LODWORD(v29) = *((_DWORD *)*this + 2 * v15 + 254) + v13;
  DWORD2(v29) = *((_DWORD *)v14 + 2 * v15 + 254) + v12;
  DWORD1(v29) += *((_DWORD *)v14 + 2 * v15 + 255);
  HIDWORD(v29) += *((_DWORD *)v14 + 2 * v15 + 255);
  LOBYTE(v5) = (unsigned int)RGNOBJ::bInside((__int64)&v23, (__int64)&v29) == 2;
  v4 = v5;
LABEL_8:
  DEVLOCKOBJ::~DEVLOCKOBJ((DEVLOCKOBJ *)v28);
  return v4;
}
