/*
 * XREFs of ?_InitViews@CViewFramework@@AEAAJXZ @ 0x18027BE0C
 * Callers:
 *     ?_Initialize@CViewFramework@@AEAAJXZ @ 0x18027C354 (-_Initialize@CViewFramework@@AEAAJXZ.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ @ 0x18027AE20 (-OnLauncherSettingsChanged@CViewFramework@@UEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UVIEW@@$0PPPPPPPO@V?$CTPolicyLocalMem@UVIEW@@@@V?$CSimpleArrayStandardCompareHelper@UVIEW@@@@V?$CSimpleArrayStandardMergeHelper@UVIEW@@@@@@QEAAJ_K0@Z @ 0x18027B8D8 (-_EnsureCapacity@-$CTSimpleArray@UVIEW@@$0PPPPPPPO@V-$CTPolicyLocalMem@UVIEW@@@@V-$CSimpleArrayS.c)
 *     ?_FreeView@CViewFramework@@AEAAXPEAUVIEW@@@Z @ 0x18027B9A0 (-_FreeView@CViewFramework@@AEAAXPEAUVIEW@@@Z.c)
 *     ?_ShutdownViews@CViewFramework@@AEAAXXZ @ 0x18027C5EC (-_ShutdownViews@CViewFramework@@AEAAXXZ.c)
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18053BC98 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     GetStartHeaderInfo @ 0x18057802C (GetStartHeaderInfo.c)
 */

__int64 __fastcall CViewFramework::_InitViews(CViewFramework *this, double a2)
{
  __int64 v3; // r9
  __int64 v4; // r9
  HANDLE ProcessHeap; // rax
  __int64 v6; // r8
  CViewFramework *v7; // rcx
  void *v8; // r8
  __int64 v9; // r9
  _DWORD *v10; // rcx
  unsigned int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 v21; // r9
  HANDLE v22; // rax
  __int64 v23; // r8
  CViewFramework *v24; // rcx
  void *v25; // r8
  _DWORD *v26; // rcx
  unsigned int i; // eax
  int v28; // eax
  __int64 v29; // rdx
  __int64 v30; // r8
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int64 v35; // r9
  __int64 v36; // r9
  HANDLE v37; // rax
  __int64 v38; // r8
  CViewFramework *v39; // rcx
  void *v40; // r8
  __int64 v41; // r9
  _DWORD *v42; // rcx
  unsigned int v43; // eax
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // r8
  __int128 v47; // xmm1
  __int128 v48; // xmm0
  __int128 v49; // xmm1
  __int128 v50; // xmm0
  int v51; // ebx
  __int64 v52; // rax
  _DWORD v54[4]; // [rsp+30h] [rbp-39h] BYREF
  struct _GUID v55; // [rsp+40h] [rbp-29h] BYREF
  __int128 v56; // [rsp+50h] [rbp-19h] BYREF
  unsigned __int64 v57[2]; // [rsp+60h] [rbp-9h] BYREF
  __int128 v58; // [rsp+70h] [rbp+7h] BYREF
  __int128 v59; // [rsp+80h] [rbp+17h]
  double v60; // [rsp+90h] [rbp+27h]

  memset_0(&v55, 0, 0x58uLL);
  v55 = VIEW_GUID_START;
  v54[0] = GetStartHeaderInfo(0LL, &v56, (char *)&v56 + 8, v57);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v54,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x14D,
         v3) )
  {
    ProcessHeap = GetProcessHeap();
    v54[0] = TResourceStringAllocCopyEx<unsigned short *>(
               &_ImageBase,
               3753LL,
               v6,
               &ResourceStringAllocCopyExHeapAlloc,
               ProcessHeap,
               &v57[1]);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v54,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x152,
         v4) )
  {
    v10 = (_DWORD *)&v58 + 2;
    v11 = 0;
    *(_QWORD *)&v58 = 1LL;
    do
    {
      if ( v11 && (v11 == 1 || v11 != 2 && v11 <= 5) )
        *v10 = 1;
      else
        *v10 = 2;
      ++v11;
      ++v10;
    }
    while ( v11 < 7 );
    v12 = 0;
    v13 = *((_QWORD *)this + 19);
    if ( v13 != *((_QWORD *)this + 21)
      || (v12 = CTSimpleArray<VIEW,4294967294,CTPolicyLocalMem<VIEW>,CSimpleArrayStandardCompareHelper<VIEW>,CSimpleArrayStandardMergeHelper<VIEW>>::_EnsureCapacity(
                  (__int64)this + 144,
                  v13 + 1,
                  v8),
          v12 >= 0) )
    {
      ++*((_QWORD *)this + 19);
      v14 = 88LL * *((_QWORD *)this + 19) + *((_QWORD *)this + 18) - 88LL;
      if ( v14 )
      {
        v15 = v56;
        *(struct _GUID *)v14 = v55;
        v16 = *(_OWORD *)v57;
        *(_OWORD *)(v14 + 16) = v15;
        v17 = v58;
        *(_OWORD *)(v14 + 32) = v16;
        v18 = v59;
        *(_OWORD *)(v14 + 48) = v17;
        a2 = v60;
        *(_OWORD *)(v14 + 64) = v18;
        *(double *)(v14 + 80) = a2;
      }
    }
    v54[0] = v12;
    CRVPrivate::_VerifyCriticalResult(
      (CRVPrivate *)v54,
      L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
      (const unsigned __int16 *)0x16D,
      v9);
  }
  if ( v54[0] < 0 )
    CViewFramework::_FreeView(v7, (struct VIEW *)&v55);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v54,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x177,
         v9) )
  {
    memset_0(&v55, 0, 0x58uLL);
    v55 = VIEW_GUID_ALLAPPS;
    v54[0] = GetStartHeaderInfo(1LL, &v56, (char *)&v56 + 8, v57);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)v54,
           L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
           (const unsigned __int16 *)0x17C,
           v20) )
    {
      v22 = GetProcessHeap();
      v54[0] = TResourceStringAllocCopyEx<unsigned short *>(
                 &_ImageBase,
                 3754LL,
                 v23,
                 &ResourceStringAllocCopyExHeapAlloc,
                 v22,
                 &v57[1]);
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)v54,
           L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
           (const unsigned __int16 *)0x181,
           v21) )
    {
      *(_QWORD *)&v58 = 0x100000002LL;
      v26 = (_DWORD *)&v58 + 2;
      for ( i = 0; i < 7; ++i )
      {
        if ( i && (i == 1 || i > 3 && i <= 5) )
          *v26 = 2;
        else
          *v26 = 1;
        ++v26;
      }
      v28 = 0;
      v29 = *((_QWORD *)this + 19);
      if ( v29 != *((_QWORD *)this + 21)
        || (v28 = CTSimpleArray<VIEW,4294967294,CTPolicyLocalMem<VIEW>,CSimpleArrayStandardCompareHelper<VIEW>,CSimpleArrayStandardMergeHelper<VIEW>>::_EnsureCapacity(
                    (__int64)this + 144,
                    v29 + 1,
                    v25),
            v28 >= 0) )
      {
        ++*((_QWORD *)this + 19);
        v30 = 88LL * *((_QWORD *)this + 19) + *((_QWORD *)this + 18) - 88LL;
        if ( v30 )
        {
          v31 = v56;
          *(struct _GUID *)v30 = v55;
          v32 = *(_OWORD *)v57;
          *(_OWORD *)(v30 + 16) = v31;
          v33 = v58;
          *(_OWORD *)(v30 + 32) = v32;
          v34 = v59;
          *(_OWORD *)(v30 + 48) = v33;
          a2 = v60;
          *(_OWORD *)(v30 + 64) = v34;
          *(double *)(v30 + 80) = a2;
        }
      }
      v54[0] = v28;
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)v54,
        L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
        (const unsigned __int16 *)0x19C,
        v19);
    }
    if ( v54[0] < 0 )
      CViewFramework::_FreeView(v24, (struct VIEW *)&v55);
  }
  if ( !CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v54,
          L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
          (const unsigned __int16 *)0x1A6,
          v19) )
  {
    v51 = v54[0];
LABEL_59:
    if ( v51 < 0 )
      goto LABEL_61;
    goto LABEL_60;
  }
  memset_0(&v55, 0, 0x58uLL);
  v55 = VIEW_GUID_SEARCHRESULTS;
  v54[0] = GetStartHeaderInfo(1LL, &v56, (char *)&v56 + 8, v57);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v54,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x1AB,
         v35) )
  {
    v37 = GetProcessHeap();
    v54[0] = TResourceStringAllocCopyEx<unsigned short *>(
               &_ImageBase,
               3754LL,
               v38,
               &ResourceStringAllocCopyExHeapAlloc,
               v37,
               &v57[1]);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)v54,
         L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
         (const unsigned __int16 *)0x1B0,
         v36) )
  {
    v42 = (_DWORD *)&v58 + 2;
    v43 = 0;
    *(_QWORD *)&v58 = 0xFFFFFFFF00000003uLL;
    while ( 1 )
    {
      if ( v43 )
      {
        if ( v43 == 1 )
          goto LABEL_57;
        if ( v43 <= 3 )
        {
          *v42 = 1;
          goto LABEL_46;
        }
        if ( v43 <= 5 )
        {
LABEL_57:
          *v42 = 2;
          goto LABEL_46;
        }
      }
      *v42 = 0;
LABEL_46:
      ++v43;
      ++v42;
      if ( v43 >= 7 )
      {
        v44 = 0;
        v45 = *((_QWORD *)this + 19);
        if ( v45 != *((_QWORD *)this + 21)
          || (v44 = CTSimpleArray<VIEW,4294967294,CTPolicyLocalMem<VIEW>,CSimpleArrayStandardCompareHelper<VIEW>,CSimpleArrayStandardMergeHelper<VIEW>>::_EnsureCapacity(
                      (__int64)this + 144,
                      v45 + 1,
                      v40),
              v44 >= 0) )
        {
          ++*((_QWORD *)this + 19);
          v46 = 88LL * *((_QWORD *)this + 19) + *((_QWORD *)this + 18) - 88LL;
          if ( v46 )
          {
            v47 = v56;
            *(struct _GUID *)v46 = v55;
            v48 = *(_OWORD *)v57;
            *(_OWORD *)(v46 + 16) = v47;
            v49 = v58;
            *(_OWORD *)(v46 + 32) = v48;
            v50 = v59;
            *(_OWORD *)(v46 + 48) = v49;
            a2 = v60;
            *(_OWORD *)(v46 + 64) = v50;
            *(double *)(v46 + 80) = a2;
          }
        }
        v54[0] = v44;
        CRVPrivate::_VerifyCriticalResult(
          (CRVPrivate *)v54,
          L"shell\\twinui\\launcher\\backend\\lib\\viewframework.cpp",
          (const unsigned __int16 *)0x1D1,
          v41);
        break;
      }
    }
  }
  v51 = v54[0];
  if ( v54[0] < 0 )
  {
    CViewFramework::_FreeView(v39, (struct VIEW *)&v55);
    goto LABEL_59;
  }
LABEL_60:
  CViewFramework::OnLauncherSettingsChanged((struct _GUID *)this, *(float *)&a2);
LABEL_61:
  v52 = *((_QWORD *)this + 24) - *(_QWORD *)&VIEW_GUID_ALLAPPS.Data1;
  if ( !v52 )
    v52 = *((_QWORD *)this + 25) - *(_QWORD *)VIEW_GUID_ALLAPPS.Data4;
  WinSqmSetDWORD(0LL, 12683LL, v52 == 0);
  if ( v51 < 0 )
    CViewFramework::_ShutdownViews(this);
  return (unsigned int)v51;
}
