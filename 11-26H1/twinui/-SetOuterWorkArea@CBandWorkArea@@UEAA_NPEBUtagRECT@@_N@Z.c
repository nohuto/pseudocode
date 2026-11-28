/*
 * XREFs of ?SetOuterWorkArea@CBandWorkArea@@UEAA_NPEBUtagRECT@@_N@Z @ 0x18002CA90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18002DDE8 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z @ 0x18002E068 (-_CoTaskMemSize@CTCoAllocPolicy@@CA_KPEAX@Z.c)
 *     ??0CGITCallbackArray@@QEAA@XZ @ 0x18002E0D4 (--0CGITCallbackArray@@QEAA@XZ.c)
 *     ??1?$MakeAllocator@V?$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FDAFC (--1-$MakeAllocator@V-$SimpleClassFactory@VCAccessibilityDock@@$0A@@WRL@Microsoft@@@Details@WRL@M.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ReleaseSRWLockShared_0 @ 0x180107656 (ReleaseSRWLockShared_0.c)
 *     AcquireSRWLockShared_0 @ 0x18010769E (AcquireSRWLockShared_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CBandWorkArea::SetOuterWorkArea(RTL_SRWLOCK *this, struct tagRECT *a2, char a3)
{
  RTL_SRWLOCK *v3; // rsi
  RTL_SRWLOCK *v4; // r13
  const RECT *v7; // r15
  char v8; // bl
  RTL_SRWLOCK *v9; // rax
  int v10; // r14d
  unsigned int v11; // r12d
  Microsoft::WRL::FtmBase *v12; // rax
  Microsoft::WRL::FtmBase *v13; // rdi
  struct Microsoft::WRL::Details::ModuleBase *v14; // rcx
  unsigned __int64 Ptr; // rsi
  int v16; // ebx
  unsigned int v17; // edi
  RECT *v18; // r12
  bool v19; // bl
  __int64 v20; // rcx
  bool result; // al
  RTL_SRWLOCK *v22; // r15
  CGITCallbackArray *v23; // rax
  CGITCallbackArray *v24; // rax
  unsigned __int64 v25; // rdi
  CGITCallbackArray *v26; // rbx
  unsigned __int64 v27; // r8
  unsigned __int64 v28; // rcx
  unsigned int i; // esi
  Microsoft::WRL::FtmBase *v30; // rcx
  unsigned __int64 v31; // r14
  char *v32; // rax
  char *v33; // rbx
  unsigned __int64 v34; // rax
  __int64 *v35; // r15
  __int64 *v36; // r13
  unsigned __int64 v37; // r8
  __int64 v38; // rsi
  unsigned __int64 v39; // rsi
  unsigned __int64 v40; // rcx
  unsigned __int64 v41; // r14
  char *v42; // rax
  char *v43; // rbx
  unsigned __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 *v47; // rdx
  __int64 v48; // rcx
  unsigned __int64 v49; // r14
  char *v50; // rax
  char *v51; // rsi
  unsigned __int64 v52; // rax
  __int64 *v53; // r14
  __int64 *v54; // r13
  unsigned __int64 v55; // r8
  __int64 v56; // rdi
  unsigned __int64 v57; // rdi
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // r15
  char *v60; // rax
  char *v61; // rsi
  unsigned __int64 v62; // rax
  __int64 v63; // rax
  __int64 v64; // rcx
  __int64 *v65; // rdx
  __int64 v66; // rcx
  Microsoft::WRL::FtmBase *v67; // rbx
  int (__fastcall *v68)(Microsoft::WRL::FtmBase *, _QWORD, GUID *, CGITCallbackArray **); // rdi
  __int64 v69; // rcx
  BOOL v70; // ebx
  Microsoft::WRL::FtmBase *v71; // rcx
  int v72; // [rsp+20h] [rbp-59h]
  bool v73; // [rsp+30h] [rbp-49h]
  char v74; // [rsp+31h] [rbp-48h]
  Microsoft::WRL::FtmBase *v75; // [rsp+38h] [rbp-41h] BYREF
  CGITCallbackArray *v76; // [rsp+40h] [rbp-39h] BYREF
  const RECT *v77; // [rsp+48h] [rbp-31h] BYREF
  PSRWLOCK SRWLock; // [rsp+50h] [rbp-29h]
  RTL_SRWLOCK *v79; // [rsp+58h] [rbp-21h]
  BOOL v80; // [rsp+60h] [rbp-19h]
  RECT *lprc1; // [rsp+68h] [rbp-11h]
  RECT rcSrc2; // [rsp+70h] [rbp-9h] BYREF
  tagRECT rcDst; // [rsp+80h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  v3 = this + 10;
  v79 = this;
  v4 = this;
  lprc1 = a2;
  SRWLock = this + 10;
  AcquireSRWLockExclusive(this + 10);
  v7 = (const RECT *)&v4[5];
  v77 = (const RECT *)&v4[5];
  v80 = EqualRect(a2, (const RECT *)&v4[5]);
  if ( a3 || (v9 = v4 + 9, LOBYTE(v4[9].Ptr)) || !v80 )
  {
    v8 = 1;
    v9 = v4 + 9;
  }
  else
  {
    v8 = 0;
  }
  LOBYTE(v9->Ptr) = 0;
  ReleaseSRWLockExclusive(v3);
  if ( !v8 )
    return 0;
  v73 = 0;
  AcquireSRWLockExclusive(v3);
  if ( !EqualRect(a2, (const RECT *)&v4[5]) )
  {
    CopyRect((LPRECT)&v4[5], a2);
    v73 = 1;
  }
  rcDst = 0LL;
  CopyRect(&rcDst, (const RECT *)&v4[5]);
  ReleaseSRWLockExclusive(v3);
  v74 = 1;
  v10 = -2147024882;
  v11 = -2147024774;
  if ( !IsRectEmpty(&rcDst) )
  {
    AcquireSRWLockShared_0(v4 + 12);
    v76 = 0LL;
    v12 = (Microsoft::WRL::FtmBase *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v75 = v12;
    v13 = v12;
    if ( !v12 )
    {
      Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v75);
      v16 = -2147024882;
      goto LABEL_17;
    }
    Microsoft::WRL::FtmBase::FtmBase(v12);
    v14 = Microsoft::WRL::Details::ModuleBase::module_;
    *(_QWORD *)v13 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v13 + 4) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,IObjectArray>::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_DWORD *)v13 + 11) = 1;
    if ( v14 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v14 + 8LL))(v14);
    *(_QWORD *)v13 = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v13 + 4) = &CGITCallbackArray::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IObjectArray>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IObjectArray>>'};
    *((_QWORD *)v13 + 6) = 0LL;
    *((_QWORD *)v13 + 7) = 0LL;
    *((_QWORD *)v13 + 8) = 0LL;
    *((_QWORD *)v13 + 9) = 0LL;
    Ptr = (unsigned __int64)v4[14].Ptr;
    v75 = 0LL;
    if ( !Ptr )
      goto LABEL_15;
    v16 = -2147024774;
    if ( Ptr <= 0xFFFFFFFE )
    {
      *(_QWORD *)&rcSrc2.left = 0LL;
      if ( is_mul_ok(0LL, 2uLL) && (*(_QWORD *)&rcSrc2.left = 0LL, v31 = 8 * Ptr, is_mul_ok(Ptr, 8uLL)) )
      {
        v32 = (char *)CoTaskMemRealloc(0LL, 8 * Ptr);
        v33 = v32;
        if ( v32 )
        {
          v34 = CTCoAllocPolicy::_CoTaskMemSize(v32);
          if ( v34 > v31 )
            memset_0(&v33[v31], 0, v34 - v31);
          *((_QWORD *)v13 + 9) = Ptr;
          *((_QWORD *)v13 + 6) = v33;
          v35 = (__int64 *)v4[13].Ptr;
          v36 = &v35[(__int64)v4[14].Ptr];
          while ( v35 != v36 )
          {
            v37 = *((_QWORD *)v13 + 9);
            v38 = *((_QWORD *)v13 + 7);
            if ( v38 == v37 )
            {
              v39 = v38 + 1;
              v16 = -2147024774;
              if ( v39 > 0xFFFFFFFE )
                goto LABEL_61;
              if ( v39 > v37 )
              {
                *(_QWORD *)&rcSrc2.left = 0LL;
                v40 = 2 * v37;
                if ( !is_mul_ok(v37, 2uLL) )
                  goto LABEL_60;
                if ( v37 > 0x1000 )
                  v40 = v37 + 4096;
                if ( v39 <= v40 )
                {
                  v39 = v40;
                  if ( v40 > 0xFFFFFFFE )
                    v39 = 4294967294LL;
                }
                *(_QWORD *)&rcSrc2.left = 0LL;
                v41 = 8 * v39;
                if ( !is_mul_ok(v39, 8uLL) )
                {
LABEL_60:
                  v16 = -2147024362;
LABEL_61:
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x63,
                    (unsigned int)"shell\\lib\\gitreglist.cpp",
                    (const char *)(unsigned int)v16,
                    v72);
                  v4 = v79;
                  v7 = v77;
                  goto LABEL_62;
                }
                v42 = (char *)CoTaskMemRealloc(*((LPVOID *)v13 + 6), 8 * v39);
                v43 = v42;
                if ( !v42 )
                {
                  v16 = -2147024882;
                  goto LABEL_61;
                }
                v44 = CTCoAllocPolicy::_CoTaskMemSize(v42);
                if ( v44 > v41 )
                  memset_0(&v43[v41], 0, v44 - v41);
                *((_QWORD *)v13 + 9) = v39;
                *((_QWORD *)v13 + 6) = v43;
              }
            }
            v45 = *((_QWORD *)v13 + 7) + 1LL;
            v46 = *((_QWORD *)v13 + 6) - 8LL;
            *((_QWORD *)v13 + 7) = v45;
            v47 = (__int64 *)(v46 + 8 * v45);
            if ( v47 )
            {
              v48 = *v35;
              *v47 = *v35;
              if ( v48 )
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v48 + 8LL))(v48);
            }
            ++v35;
          }
          v4 = v79;
          v7 = v77;
LABEL_15:
          v16 = (**(__int64 (__fastcall ***)(Microsoft::WRL::FtmBase *, GUID *, __int64 *))v13)(
                  v13,
                  &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                  (__int64 *)&v76);
          (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v13 + 16LL))(v13);
LABEL_16:
          v3 = SRWLock;
          v10 = -2147024882;
LABEL_17:
          ReleaseSRWLockShared_0(v4 + 12);
          v17 = 0;
          if ( v16 >= 0 )
          {
            LODWORD(v77) = 0;
            if ( (*(int (__fastcall **)(CGITCallbackArray *, const RECT **))(*(_QWORD *)v76 + 24LL))(v76, &v77) >= 0 )
            {
              v18 = lprc1;
              v19 = 1;
              do
              {
                if ( v17 >= (unsigned int)v77 )
                  break;
                v75 = 0LL;
                if ( (*(int (__fastcall **)(CGITCallbackArray *, _QWORD, GUID *, Microsoft::WRL::FtmBase **))(*(_QWORD *)v76 + 32LL))(
                       v76,
                       v17,
                       &GUID_05088755_ef51_4684_8f7c_b07c8d5d5f39,
                       &v75) >= 0 )
                {
                  rcSrc2 = 0LL;
                  if ( (*(int (__fastcall **)(Microsoft::WRL::FtmBase *, tagRECT *, RECT *))(*(_QWORD *)v75 + 32LL))(
                         v75,
                         &rcDst,
                         &rcSrc2) >= 0 )
                  {
                    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *, _QWORD, tagRECT *))(*(_QWORD *)v75 + 24LL))(
                      v75,
                      LODWORD(v4[2].Ptr),
                      &rcDst);
                    SubtractRect(&rcDst, &rcDst, &rcSrc2);
                  }
                  AcquireSRWLockExclusive(v3);
                  v70 = EqualRect(v18, v7);
                  ReleaseSRWLockExclusive(v3);
                  v19 = v70;
                }
                v71 = v75;
                if ( v75 )
                {
                  v75 = 0LL;
                  (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v71 + 16LL))(v71);
                }
                ++v17;
              }
              while ( v19 );
              v74 = v19;
              v11 = -2147024774;
            }
          }
          v20 = (__int64)v76;
          if ( v76 )
          {
            v76 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
          }
          if ( !v74 )
            return 0;
          goto LABEL_26;
        }
        v16 = -2147024882;
      }
      else
      {
        v16 = -2147024362;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x5F,
      (unsigned int)"shell\\lib\\gitreglist.cpp",
      (const char *)(unsigned int)v16,
      v72);
LABEL_62:
    (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v13 + 16LL))(v13);
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v75);
    goto LABEL_16;
  }
LABEL_26:
  AcquireSRWLockExclusive(v3);
  if ( !EqualRect(&rcDst, (const RECT *)&v4[7]) )
  {
    v73 = 1;
    CopyRect((LPRECT)&v4[7], &rcDst);
  }
  ReleaseSRWLockExclusive(v3);
  result = v73;
  if ( v73 && !v80 )
  {
    v22 = v4 + 24;
    SRWLock = v4 + 24;
    rcDst = 0LL;
    AcquireSRWLockShared_0(v4 + 24);
    v75 = 0LL;
    v23 = (CGITCallbackArray *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
    v76 = v23;
    if ( v23 )
    {
      v24 = CGITCallbackArray::CGITCallbackArray(v23);
      v76 = 0LL;
      v25 = (unsigned __int64)v4[26].Ptr;
      v26 = v24;
      if ( !v25 )
      {
LABEL_109:
        v10 = (**(__int64 (__fastcall ***)(CGITCallbackArray *, GUID *, Microsoft::WRL::FtmBase **))v26)(
                v26,
                &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9,
                &v75);
        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v26 + 16LL))(v26);
LABEL_37:
        ReleaseSRWLockShared_0(v22);
        if ( v10 >= 0 )
        {
          LODWORD(v77) = 0;
          if ( (*(int (__fastcall **)(Microsoft::WRL::FtmBase *, const RECT **))(*(_QWORD *)v75 + 24LL))(v75, &v77) >= 0 )
          {
            for ( i = 0; i < (unsigned int)v77; ++i )
            {
              v67 = v75;
              v76 = 0LL;
              v68 = *(int (__fastcall **)(Microsoft::WRL::FtmBase *, _QWORD, GUID *, CGITCallbackArray **))(*(_QWORD *)v75 + 32LL);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v76);
              if ( v68(v67, i, &GUID_6a5e657d_223a_4875_838b_c311ed73523b, &v76) >= 0 )
                (*(void (__fastcall **)(CGITCallbackArray *, _QWORD, tagRECT *))(*(_QWORD *)v76 + 24LL))(
                  v76,
                  LODWORD(v4[2].Ptr),
                  &rcDst);
              v69 = (__int64)v76;
              if ( v76 )
              {
                v76 = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v69 + 16LL))(v69);
              }
            }
          }
        }
        v30 = v75;
        if ( v75 )
        {
          v75 = 0LL;
          (*(void (__fastcall **)(Microsoft::WRL::FtmBase *))(*(_QWORD *)v30 + 16LL))(v30);
        }
        return v73;
      }
      if ( v25 <= 0xFFFFFFFE )
      {
        v27 = *((_QWORD *)v24 + 9);
        if ( v25 <= v27 )
          goto LABEL_82;
        v28 = 2 * v27;
        if ( !is_mul_ok(v27, 2uLL) )
          goto LABEL_35;
        if ( v27 > 0x1000 )
          v28 = v27 + 4096;
        if ( v25 <= v28 )
        {
          v25 = v28;
          if ( v28 > 0xFFFFFFFE )
            v25 = 4294967294LL;
        }
        v49 = 8 * v25;
        if ( is_mul_ok(v25, 8uLL) )
        {
          v50 = (char *)CoTaskMemRealloc(*((LPVOID *)v24 + 6), 8 * v25);
          v51 = v50;
          if ( v50 )
          {
            v52 = CTCoAllocPolicy::_CoTaskMemSize(v50);
            if ( v52 > v49 )
              memset_0(&v51[v49], 0, v52 - v49);
            *((_QWORD *)v26 + 9) = v25;
            *((_QWORD *)v26 + 6) = v51;
LABEL_82:
            v53 = (__int64 *)v4[25].Ptr;
            v54 = &v53[(__int64)v4[26].Ptr];
            while ( v53 != v54 )
            {
              v55 = *((_QWORD *)v26 + 9);
              v56 = *((_QWORD *)v26 + 7);
              if ( v56 == v55 )
              {
                v57 = v56 + 1;
                if ( v57 > 0xFFFFFFFE )
                  goto LABEL_93;
                if ( v57 > v55 )
                {
                  v58 = 2 * v55;
                  if ( !is_mul_ok(v55, 2uLL) )
                    goto LABEL_92;
                  if ( v55 > 0x1000 )
                    v58 = v55 + 4096;
                  if ( v57 <= v58 )
                  {
                    v57 = v58;
                    if ( v58 > 0xFFFFFFFE )
                      v57 = 4294967294LL;
                  }
                  v59 = 8 * v57;
                  if ( !is_mul_ok(v57, 8uLL) )
                  {
LABEL_92:
                    v11 = -2147024362;
LABEL_93:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x63,
                      (unsigned int)"shell\\lib\\gitreglist.cpp",
                      (const char *)v11,
                      v72);
                    v22 = SRWLock;
                    v4 = v79;
                    v10 = v11;
                    goto LABEL_94;
                  }
                  v60 = (char *)CoTaskMemRealloc(*((LPVOID *)v26 + 6), 8 * v57);
                  v61 = v60;
                  if ( !v60 )
                  {
                    v11 = -2147024882;
                    goto LABEL_93;
                  }
                  v62 = CTCoAllocPolicy::_CoTaskMemSize(v60);
                  if ( v62 > v59 )
                    memset_0(&v61[v59], 0, v62 - v59);
                  *((_QWORD *)v26 + 9) = v57;
                  *((_QWORD *)v26 + 6) = v61;
                }
              }
              v63 = *((_QWORD *)v26 + 6);
              v64 = *((_QWORD *)v26 + 7) + 1LL;
              *((_QWORD *)v26 + 7) = v64;
              v65 = (__int64 *)(v63 + 8 * (v64 - 1));
              if ( v65 )
              {
                v66 = *v53;
                *v65 = *v53;
                if ( v66 )
                  (*(void (__fastcall **)(__int64, __int64 *, unsigned __int64, _QWORD))(*(_QWORD *)v66 + 8LL))(
                    v66,
                    v65,
                    v55,
                    0LL);
              }
              ++v53;
            }
            v22 = SRWLock;
            v4 = v79;
            goto LABEL_109;
          }
          v11 = -2147024882;
        }
        else
        {
LABEL_35:
          v11 = -2147024362;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5F,
        (unsigned int)"shell\\lib\\gitreglist.cpp",
        (const char *)v11,
        v72);
      v10 = v11;
LABEL_94:
      if ( v26 )
        (*(void (__fastcall **)(CGITCallbackArray *))(*(_QWORD *)v26 + 16LL))(v26);
    }
    Microsoft::WRL::Details::MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>::~MakeAllocator<Microsoft::WRL::SimpleClassFactory<CAccessibilityDock,0>>(&v76);
    goto LABEL_37;
  }
  return result;
}
