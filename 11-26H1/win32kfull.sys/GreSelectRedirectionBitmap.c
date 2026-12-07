/*
 * XREFs of GreSelectRedirectionBitmap
 * Callers:
 *     ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 *     ?vClearRendering@DC@@QEAAXXZ
 *     InvalidateDCE
 *     UpdateRedirectedDCE
 * Callees:
 *     ??0SURFREF@@QEAA@PEAUHSURF__@@@Z
 *     ??1DCOBJA@@QEAA@XZ
 *     ??1SFMALTLOGICALSURFACEREF@@QEAA@XZ
 *     ?bDpiScaleTransform@DC@@QEBAHXZ
 *     ?vKeepIt@SURFREF@@QEAAXXZ
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 */

__int64 __fastcall GreSelectRedirectionBitmap(Gre::Base *a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  __int64 v6; // r15
  struct Gre::Base::SESSION_GLOBALS *v7; // rax
  __int64 v8; // r8
  __int64 v9; // rax
  DC *v10; // rcx
  __int64 v11; // rbx
  unsigned int v12; // edx
  DC *v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // r8d
  Gre::Base *v17; // rcx
  struct Gre::Base::SESSION_GLOBALS *v18; // rax
  SFMALTLOGICALSURFACEREF *v20; // rcx
  Gre::Base *v21; // rcx
  __int64 v22; // rax
  Gre::Base *v23; // rcx
  struct Gre::Base::SESSION_GLOBALS *v24; // rax
  __int64 v25; // r8
  __int64 v26; // rax
  Gre::Base *v27; // rcx
  __int64 v28; // rdx
  struct Gre::Base::SESSION_GLOBALS *v29; // rax
  struct Gre::Base::SESSION_GLOBALS *v30; // rax
  __int64 v31; // r8
  Gre::Base *v32; // rcx
  struct Gre::Base::SESSION_GLOBALS *v33; // rax
  Gre::Base *v34; // rcx
  struct Gre::Base::SESSION_GLOBALS *v35; // rax
  __int64 v36; // r8
  Gre::Base *v37; // rcx
  struct Gre::Base::SESSION_GLOBALS *v38; // rax
  int v39; // eax
  struct Gre::Base::SESSION_GLOBALS *v40; // rax
  __int64 v41; // rdi
  __int64 v42; // rdi
  Gre::Base *v43; // rcx
  struct Gre::Base::SESSION_GLOBALS *v44; // rax
  __int64 v45; // r8
  Gre::Base *v46; // rcx
  struct Gre::Base::SESSION_GLOBALS *v47; // rax
  Gre::Base *v48; // rcx
  struct Gre::Base::SESSION_GLOBALS *v49; // rax
  __int64 v50; // rdx
  Gre::Base **v51; // rax
  int v52; // r8d
  DC *v53; // rcx
  DC *v54; // rcx
  __int128 v55; // [rsp+28h] [rbp-E0h] BYREF
  __int128 v56; // [rsp+38h] [rbp-D0h]
  __int64 v57; // [rsp+48h] [rbp-C0h]
  DC *v58; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v59; // [rsp+60h] [rbp-A8h]
  struct Gre::Base::SESSION_GLOBALS *v60; // [rsp+68h] [rbp-A0h]
  _BYTE v61[40]; // [rsp+70h] [rbp-98h] BYREF
  _OWORD v62[2]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v63; // [rsp+B8h] [rbp-50h]
  _OWORD v64[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v65; // [rsp+E0h] [rbp-28h]
  _BYTE v66[32]; // [rsp+E8h] [rbp-20h] BYREF
  __int64 v67; // [rsp+108h] [rbp+0h]

  v2 = 0;
  v5 = (__int64)a1;
  v6 = 0LL;
  while ( 1 )
  {
    if ( !v5 )
    {
      return 1LL;
    }
    v58 = 0LL;
    LODWORD(v59) = 0;
    v7 = Gre::Base::Globals(a1);
    memset(v61, 0, sizeof(v61));
    v60 = v7;
    v58 = 0LL;
    LODWORD(v59) = 0;
    PushThreadGuardedObject(
      (__int64)&v61[8],
      (__int64)&v58,
      (__int64)UnexpectedThreadTerminationHandler<DCOBJA>::OnUnexpectedThreadTerminationStatic);
    LOBYTE(v8) = 1;
    v9 = HmgShareLock((__int64)v60, v5, v8, 1LL);
    v58 = (DC *)v9;
    v10 = (DC *)v9;
    if ( !v9 )
    {
      goto LABEL_22;
    }
    v11 = *(_QWORD *)(v9 + 48);
    if ( (*(_DWORD *)(v9 + 40) & 1) != 0 )
    {
      v50 = *(_QWORD *)(v9 + 504);
      if ( (*(_DWORD *)(v9 + 36) & 0x4000) != 0 )
      {
        if ( !v50 )
        {
          v50 = **(_QWORD **)(v9 + 496);
        }
        SURFREF::SURFREF((SURFREF *)v66, v50);
        if ( !v67 )
        {
          goto LABEL_56;
        }
        if ( a2 )
        {
          SURFREF::SURFREF((SURFREF *)&v55, a2);
          if ( v57 )
          {
            if ( v67 != v57 )
            {
              v54 = v58;
              if ( (*((_DWORD *)v58 + 9) & 0x40000) == 0 )
              {
                SURFREF::vKeepIt((SURFREF *)v66);
                v54 = v58;
              }
              *((_DWORD *)v54 + 9) |= 0x40000u;
              *((_QWORD *)v58 + 268) = a2;
            }
            v2 = 1;
          }
          SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)&v55);
LABEL_56:
          v20 = (SFMALTLOGICALSURFACEREF *)v66;
          goto LABEL_21;
        }
        v53 = v58;
        if ( (*((_DWORD *)v58 + 9) & 0x40000) == 0 )
        {
          SURFREF::vKeepIt((SURFREF *)v66);
          v53 = v58;
        }
        *((_DWORD *)v53 + 9) |= 0x40000u;
        *((_QWORD *)v58 + 268) = 0LL;
        SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF((SFMALTLOGICALSURFACEREF *)v66);
      }
      else
      {
        *(_DWORD *)(v9 + 36) |= 0x40000u;
        *((_QWORD *)v58 + 268) = a2;
      }
      DCOBJA::~DCOBJA((DCOBJA *)&v58);
      return 1LL;
    }
    if ( a2 && a1 == (Gre::Base *)v5 )
    {
      break;
    }
LABEL_6:
    if ( (*((_DWORD *)v10 + 9) & 0x4000) != 0 )
    {
      v41 = *((_QWORD *)v10 + 62);
      if ( v41 )
      {
        v42 = *(_QWORD *)(v41 + 32);
        v55 = 0LL;
        v56 = 0LL;
        PushThreadGuardedObject(
          (__int64)&v55,
          (__int64)&v55,
          (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
        v44 = Gre::Base::Globals(v43);
        LOBYTE(v45) = 5;
        v57 = HmgShareLock((__int64)v44, v42, v45, 0LL);
        if ( v57 )
        {
          v47 = Gre::Base::Globals(v46);
          DEC_SHARE_REF_CNT((__int64)v47, v57);
          if ( v57 )
          {
            v49 = Gre::Base::Globals(v48);
            DEC_SHARE_REF_CNT((__int64)v49, v57);
          }
        }
        PopThreadGuardedObject((__int64)&v55);
        v10 = v58;
      }
    }
    if ( a2 )
    {
      v55 = 0LL;
      v56 = 0LL;
      PushThreadGuardedObject(
        (__int64)&v55,
        (__int64)&v55,
        (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
      v35 = Gre::Base::Globals(v34);
      LOBYTE(v36) = 5;
      v57 = HmgShareLock((__int64)v35, a2, v36, 0LL);
      if ( v57 )
      {
        v38 = Gre::Base::Globals(v37);
        INC_SHARE_REF_CNT((__int64)v38, v57);
      }
      *((_DWORD *)v58 + 9) |= 0x4000u;
      v39 = *(_DWORD *)(v6 + 112);
      if ( (v39 & 0x800) == 0 )
      {
        *(_DWORD *)(v6 + 112) = v39 | 0x800;
      }
      if ( v57 )
      {
        v40 = Gre::Base::Globals(v37);
        DEC_SHARE_REF_CNT((__int64)v40, v57);
      }
      PopThreadGuardedObject((__int64)&v55);
    }
    else
    {
      v6 = *(_QWORD *)(v11 + 2544);
      *((_DWORD *)v10 + 9) &= ~0x4000u;
    }
    v12 = *((_DWORD *)v58 + 9) | 0x8000;
    if ( (*(_DWORD *)(v6 + 112) & 0x200) == 0 )
    {
      v12 = *((_DWORD *)v58 + 9) & 0xFFFF7FFF;
    }
    *((_DWORD *)v58 + 9) = v12;
    v13 = v58;
    *((_QWORD *)v58 + 62) = v6;
    if ( (*(_DWORD *)(v6 + 116) & 0x800) != 0 )
    {
      DC::vSetDpiScaling(
        (__int64)v13,
        _mm_unpacklo_ps((__m128)*(unsigned int *)(v6 + 660), (__m128)*(unsigned int *)(v6 + 664)).m128_i64[0]);
    }
    else
    {
      v14 = *((_DWORD *)v13 + 130);
      if ( (v14 & 1) != 0 )
      {
        *((_DWORD *)v13 + 9) |= 0x10u;
        *(_QWORD *)((char *)v13 + 524) = 0LL;
        *((_DWORD *)v13 + 130) = v14 & 0xFFFFFFF8 | 4;
        *(_QWORD *)((char *)v13 + 532) = 0LL;
        if ( (unsigned int)DC::bDpiScaleTransform(v13) )
        {
          v16 = 0;
        }
        DC::SetCachedDpiScaleValue(v15, v16);
      }
    }
    v17 = *(Gre::Base **)(v6 + 56);
    *((_QWORD *)v58 + 64) = v17;
    *((_DWORD *)v58 + 79) |= 0xFu;
    if ( *((int *)v58 + 26) > 1 )
    {
      v5 = *((_QWORD *)v58 + 14);
    }
    else
    {
      v5 = 0LL;
    }
    v18 = Gre::Base::Globals(v17);
    DEC_SHARE_REF_CNT((__int64)v18, (__int64)v58);
    v58 = 0LL;
    PopThreadGuardedObject((__int64)&v61[8]);
  }
  memset(v62, 0, sizeof(v62));
  PushThreadGuardedObject(
    (__int64)v62,
    (__int64)v62,
    (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
  v22 = *(_QWORD *)(v11 + 24);
  v63 = 0LL;
  if ( v11 != v22 && v22 && (*(_DWORD *)(v22 + 40) & 0x20000) != 0 )
  {
    memset(v64, 0, sizeof(v64));
    PushThreadGuardedObject(
      (__int64)v64,
      (__int64)v64,
      (__int64)UnexpectedThreadTerminationHandler<COLORTRANSFORMOBJ>::OnUnexpectedThreadTerminationStatic);
    v24 = Gre::Base::Globals(v23);
    LOBYTE(v25) = 5;
    v26 = HmgShareLock((__int64)v24, a2, v25, 0LL);
    v65 = v26;
    v28 = v26;
    if ( v26 && (*(_DWORD *)(v26 + 116) & 1) != 0 )
    {
      v51 = *(Gre::Base ***)(v26 + 40);
      v27 = *v51;
      v52 = *((_DWORD *)v51 + 4);
      while ( *((_QWORD *)v27 + 6) != v11 )
      {
        v27 = *(Gre::Base **)v27;
        if ( !--v52 )
        {
          goto LABEL_29;
        }
      }
      v27 = *(Gre::Base **)(*(_QWORD *)(*(_QWORD *)(v28 + 24) + 8LL) + 8LL * *((unsigned int *)v27 + 4));
      a2 = *((_QWORD *)v27 + 1);
    }
LABEL_29:
    if ( v28 )
    {
      v29 = Gre::Base::Globals(v27);
      DEC_SHARE_REF_CNT((__int64)v29, v65);
    }
    PopThreadGuardedObject((__int64)v64);
  }
  v30 = Gre::Base::Globals(v21);
  LOBYTE(v31) = 5;
  v63 = HmgShareLock((__int64)v30, a2, v31, 0LL);
  v6 = v63;
  if ( v63 )
  {
    v33 = Gre::Base::Globals(v32);
    DEC_SHARE_REF_CNT((__int64)v33, v63);
    PopThreadGuardedObject((__int64)v62);
    v10 = v58;
    goto LABEL_6;
  }
  v20 = (SFMALTLOGICALSURFACEREF *)v62;
LABEL_21:
  SFMALTLOGICALSURFACEREF::~SFMALTLOGICALSURFACEREF(v20);
LABEL_22:
  DCOBJA::~DCOBJA((DCOBJA *)&v58);
  return v2;
}
