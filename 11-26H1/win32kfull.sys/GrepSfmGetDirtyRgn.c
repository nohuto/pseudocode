/*
 * XREFs of ?GrepSfmGetDirtyRgn@@YAJPEAVSFMLOGICALSURFACE@@_KPEAPEAUHRGN__@@222PEAU_POINTL@@PEAH4@Z
 * Callers:
 *     GreSfmGetDirtyRgn
 * Callees:
 *     ?hrgnAssociate@RGNOBJ@@QEAAPEAUHRGN__@@XZ
 *     ?uiCookie@SFMLOGICALSURFACE@@QEBA_KXZ
 *     ?vClearMoveData@METAREGION@@QEAAXH@Z
 */

__int64 __fastcall GrepSfmGetDirtyRgn(
        struct SFMLOGICALSURFACE *this,
        int *a2,
        HRGN *a3,
        HRGN *a4,
        HRGN *a5,
        HRGN *a6,
        struct _POINTL *a7,
        int *a8,
        int *a9)
{
  char *v9; // rbx
  int *v10; // r12
  HRGN *v11; // r15
  unsigned int v15; // esi
  int *v16; // rcx
  int **v17; // rsi
  __int64 v18; // rax
  int *v19; // rax
  __int64 v20; // r8
  int *v21; // rdx
  int v22; // ecx
  int v23; // eax
  bool v24; // zf
  int **v25; // rdx
  __int64 v26; // rax
  HRGN v28; // rax
  __int64 v29; // r9
  HRGN *v30; // r15
  __int64 v31; // rax
  struct _POINTL *v32; // rcx
  int *v33; // [rsp+20h] [rbp-10h] BYREF
  __int64 v34; // [rsp+28h] [rbp-8h] BYREF
  int *v35; // [rsp+70h] [rbp+40h] BYREF
  HRGN *v36; // [rsp+88h] [rbp+58h]

  v36 = a4;
  v9 = (char *)this + 256;
  v10 = 0LL;
  v11 = a4;
  v15 = -1073741811;
  if ( this != (struct SFMLOGICALSURFACE *)-256LL )
  {
    GreAcquirePushLockExclusive((__int64)this + 256);
  }
  v16 = a9;
  *a9 = 0;
  if ( *((_QWORD *)this + 23) )
  {
    v17 = (int **)((char *)this + 128);
    *v16 = *((_DWORD *)this + 42);
    if ( *((_DWORD *)this + 42) == 1 && (int *)SFMLOGICALSURFACE::uiCookie(this) == a2 )
    {
      v10 = (int *)a6;
      if ( a6 )
      {
        v30 = a5;
        v35 = (int *)*((_QWORD *)this + 20);
        if ( a5 && *((_QWORD *)this + 18) )
        {
          a9 = (int *)*((_QWORD *)this + 18);
          *v30 = (HRGN)RGNOBJ::hrgnAssociate((RGNOBJ *)&a9);
        }
        EtwTranslationUpdateOffsetDWM(*(_QWORD *)this, *((_QWORD *)this + 19), HIDWORD(*((_QWORD *)this + 19)));
        EtwTraceMoveRegion(*(_QWORD *)this, 0LL, 6LL, *((_QWORD *)this + 20));
        v31 = RGNOBJ::hrgnAssociate((RGNOBJ *)&v35);
        v32 = a7;
        *(_QWORD *)v10 = v31;
        v10 = 0LL;
        if ( v32 )
        {
          *v32 = *(struct _POINTL *)((char *)this + 152);
        }
        METAREGION::vClearMoveData((struct SFMLOGICALSURFACE *)((char *)this + 128), 0);
        v11 = v36;
      }
    }
    else if ( a6 )
    {
      *a6 = 0LL;
    }
    if ( a8 )
    {
      *a8 = (*((_DWORD *)this + 63) >> 4) & 1;
    }
    if ( a3 )
    {
      v18 = *((_QWORD *)this + 23);
      v19 = v18 ? *(int **)(v18 + 8) : v10;
      if ( v19 == a2 )
      {
        a9 = *v17;
        if ( a9 )
        {
          EtwTraceDWMGetDirtyRegion(*(_QWORD *)this, 0LL);
          v28 = (HRGN)RGNOBJ::hrgnAssociate((RGNOBJ *)&a9);
          *a3 = v28;
          if ( v28 )
          {
            *v17 = v10;
            *((_DWORD *)this + 63) &= ~2u;
          }
        }
      }
    }
    if ( !v11 || (*((_DWORD *)this + 63) & 4) == 0 && a2 )
    {
      goto LABEL_26;
    }
    RGNMEMOBJ::RGNMEMOBJ((__int64)&a9);
    v20 = *((_QWORD *)this + 11);
    v21 = (int *)*((_QWORD *)this + 10);
    v34 = v20;
    v33 = v21;
    if ( a9 == v10 )
    {
      goto LABEL_26;
    }
    v22 = (int)v10;
    v23 = (int)v10;
    LOBYTE(v22) = v20 != 0;
    LOBYTE(v23) = v21 != 0LL;
    if ( v22 == v23 )
    {
      if ( v20 )
      {
        if ( !v21 )
        {
LABEL_23:
          if ( a9 != v10 )
          {
            v26 = RGNOBJ::hrgnAssociate((RGNOBJ *)&a9);
            *v11 = (HRGN)v26;
            if ( !v26 )
            {
              RGNOBJ::vDeleteRGNOBJ((__int64)&a9);
            }
          }
LABEL_26:
          v15 = (unsigned int)v10;
          goto LABEL_27;
        }
        v35 = v10;
        RGNMEMOBJ::vInitialize((__int64)&v35, 112LL);
        RGNMEMOBJ::vPushThreadGuardedObject((__int64)&v35);
        if ( (*((_DWORD *)this + 63) & 4) != 0 )
        {
          if ( v35 != v10 )
          {
            LOBYTE(v29) = 8;
            if ( (unsigned int)RGNOBJ::bMerge((__int64)&v35, (__int64)&v34, (__int64)&v33, v29) )
            {
              RGNOBJ::vSwap((__int64)&v35, (__int64)&a9);
            }
          }
        }
        else
        {
          RGNOBJ::bCopy((__int64)&a9, (__int64)&v34);
        }
        RGNMEMOBJ::vPopThreadGuardedObject((__int64)&v35);
        RGNOBJ::vDeleteRGNOBJ((__int64)&v35);
      }
    }
    else
    {
      v24 = v21 == 0LL;
      v25 = &v33;
      if ( v24 )
      {
        v25 = (int **)&v34;
      }
      RGNOBJ::bCopy((__int64)&a9, (__int64)v25);
    }
    if ( v33 != v10 && (*((_DWORD *)this + 63) & 0x10) != 0 )
    {
      RGNOBJ::vSet((__int64)&v33);
    }
    goto LABEL_23;
  }
LABEL_27:
  if ( v9 )
  {
    GreReleasePushLockExclusive((__int64)v9);
  }
  return v15;
}
