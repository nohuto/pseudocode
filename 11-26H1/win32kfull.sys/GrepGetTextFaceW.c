/*
 * XREFs of ?GrepGetTextFaceW@@YAHAEAVDCOBJ@@HPEAGH@Z
 * Callers:
 *     NtGdiGetTextFaceW
 * Callees:
 *     ??$GrepAcquireLockValidate@$0BB@@@YAXXZ
 *     ??0DEVICE_PFTOBJ@@QEAA@XZ
 *     ?bLoadFonts@DEVICE_PFTOBJ@@QEAAHPEAUHDEV__@@I@Z
 *     ?BuildMapperParameters@@YAXAEAUPARAMETERS@MAPPER@@AEAVXDCOBJ@@_N2@Z
 *     ?ppfeMapFont@LFONTCOREOBJ@@QEAAPEAVPFE@@AEAUPARAMETERS@MAPPER@@PEAKPEAU_POINTL@@1@Z
 *     ?vUnlock@?$SEMOBJ@$0BB@@@QEAAXXZ
 *     ?WaitForSessionRasterizerInitialization@UmfdHostLifeTimeManager@@SAJXZ
 *     __security_check_cookie
 *     memmove
 *     memset_0
 */

__int64 __fastcall GrepGetTextFaceW(struct DCOBJ *a1, int a2, unsigned __int16 *a3, int a4)
{
  __int64 v4; // rax
  int v6; // r15d
  HDEV HDEV; // rsi
  Gre::Base *v8; // rcx
  __int64 v9; // rbx
  struct Gre::Base::SESSION_GLOBALS *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r13
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rbx
  bool v18; // zf
  __int64 v19; // r14
  __int64 v20; // rdx
  __int64 v21; // rdx
  struct PFE *v22; // r8
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rax
  const wchar_t *v26; // r12
  const wchar_t *v27; // rdi
  void *v28; // r13
  int v29; // ecx
  __int64 v30; // rsi
  struct Gre::Base::SESSION_GLOBALS *v31; // rax
  __int64 v33; // rdx
  unsigned int v34; // ebx
  const wchar_t *v35; // r15
  int v36; // r12d
  __int64 v37; // rax
  __int64 v38; // rsi
  Gre::Base *v39; // rcx
  struct Gre::Base::SESSION_GLOBALS *v40; // rax
  int v41; // edi
  __int64 v42; // r8
  int v43; // edi
  int v44; // edi
  const wchar_t *i; // rbx
  __int64 v46; // rax
  unsigned int v47; // [rsp+30h] [rbp-99h] BYREF
  int v48; // [rsp+34h] [rbp-95h]
  int v49; // [rsp+38h] [rbp-91h]
  __int64 v50; // [rsp+40h] [rbp-89h] BYREF
  __int64 v51; // [rsp+48h] [rbp-81h]
  unsigned int v52; // [rsp+50h] [rbp-79h] BYREF
  HDEV v53; // [rsp+58h] [rbp-71h] BYREF
  __int64 v54; // [rsp+60h] [rbp-69h] BYREF
  struct _POINTL v55; // [rsp+68h] [rbp-61h] BYREF
  void *v56; // [rsp+70h] [rbp-59h]
  _BYTE v57[96]; // [rsp+80h] [rbp-49h] BYREF

  v4 = *(_QWORD *)a1;
  v49 = a4;
  v56 = a3;
  v6 = 0;
  v48 = a2;
  v53 = *(HDEV *)(v4 + 48);
  if ( ((_DWORD)v53[10] & 0x40) == 0 )
  {
    v34 = PDEVOBJ::cFonts((__int64)&v53);
    if ( v34 )
    {
      DEVICE_PFTOBJ::DEVICE_PFTOBJ((DEVICE_PFTOBJ *)&v50, v33);
      DEVICE_PFTOBJ::bLoadFonts((DEVICE_PFTOBJ *)&v50, (struct DHPDEV__ **)v53, v34);
    }
  }
  HDEV = v53;
  v8 = *(Gre::Base **)(*(_QWORD *)a1 + 976LL);
  v9 = *((_QWORD *)v8 + 37);
  v10 = Gre::Base::Globals(v8);
  LOBYTE(v11) = 10;
  v12 = (__int64)v10;
  v13 = HmgShareLock((__int64)v10, v9, v11, 1LL);
  v15 = v13 + 24;
  v16 = -v13;
  v17 = v15 & -(__int64)(v16 != 0);
  v50 = v17;
  if ( v17 )
  {
    v18 = (*(_BYTE *)((v15 & -(__int64)(v16 != 0)) + 4) & 1) == 0;
    v19 = v17 - 24;
    v51 = v17 - 24;
    if ( !v18 )
    {
      v41 = *(_DWORD *)v17;
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT(v12, v17 - 24);
      v19 = 0LL;
      v51 = 0LL;
      if ( HDEV || (HDEV = (HDEV)UserGetHDEV()) != 0LL )
      {
        v43 = v41 - 4;
        if ( v43 )
        {
          v44 = v43 - 1;
          if ( v44 )
          {
            if ( v44 != 1 )
            {
LABEL_46:
              v15 = v19 + 24;
              v17 = (v19 + 24) & -(__int64)(v19 != 0);
              v50 = v17;
              goto LABEL_4;
            }
            v14 = *((_QWORD *)HDEV + 181);
          }
          else
          {
            v14 = *((_QWORD *)HDEV + 180);
          }
        }
        else
        {
          v14 = *((_QWORD *)HDEV + 179);
        }
        if ( v14 )
        {
          LOBYTE(v42) = 10;
          v19 = HmgShareLock(v12, v14, v42, 1LL);
          v51 = v19;
        }
        goto LABEL_46;
      }
    }
  }
  else
  {
    v19 = 0LL;
    v51 = 0LL;
  }
LABEL_4:
  if ( v17 && UmfdHostLifeTimeManager::WaitForSessionRasterizerInitialization(v15, v14) >= 0 )
  {
    v54 = *(_QWORD *)(*(_QWORD *)(W32GetSessionState(v15, v20) + 96) + 20320LL);
    GreAcquireSemaphoreInternal(v54);
    GrepAcquireLockValidate<17>();
    v52 = 0;
    v47 = 0;
    v55 = 0LL;
    memset_0(v57, 0, sizeof(v57));
    BuildMapperParameters((struct MAPPER::PARAMETERS *)v57, a1, (*(_DWORD *)(v19 + 28) & 2) != 0, 0);
    v22 = LFONTCOREOBJ::ppfeMapFont((LFONTCOREOBJ *)&v50, (struct MAPPER::PARAMETERS *)v57, &v52, &v55, &v47);
    if ( !v22 )
    {
      SEMOBJ<17>::vUnlock(&v54, v21);
      v40 = Gre::Base::Globals(v39);
      DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v40, v19);
      return 0LL;
    }
    v23 = v47 >> 8;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 4LL) = v23;
    v24 = 0;
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)a1 + 976LL) + 152LL) &= ~0x10u;
    if ( (v47 & 2) != 0 && (v27 = (const wchar_t *)(v17 + 280), *(_WORD *)(v17 + 280)) )
    {
      v26 = (const wchar_t *)(v17 + 280);
    }
    else
    {
      v25 = *((_QWORD *)v22 + 4);
      v26 = (const wchar_t *)(v17 + 280);
      v27 = (const wchar_t *)(v25 + *(int *)(v25 + 8));
      v24 = (*(_DWORD *)(v25 + 48) >> 27) & 1;
    }
    v28 = v56;
    if ( v56 )
    {
      v29 = v48;
      if ( v48 >= 1 )
      {
        v30 = -1LL;
        if ( v49 && v24 )
        {
          v35 = v27;
          v36 = 0;
          if ( *v27 )
          {
            do
            {
              if ( !_wcsicmp((const wchar_t *)(v17 + 280), v35) )
              {
                break;
              }
              v37 = -1LL;
              do
              {
                ++v37;
              }
              while ( v35[v37] );
              v36 += v37 + 1;
              v35 = &v27[v36];
            }
            while ( *v35 );
            v29 = v48;
          }
          if ( *v35 )
          {
            v27 = v35;
          }
        }
        do
        {
          ++v30;
        }
        while ( v27[v30] );
        v6 = v30 + 1;
        if ( v29 < (int)v30 + 1 )
        {
          v6 = v29;
        }
        memmove(v28, v27, 2LL * v6);
        *((_WORD *)v28 + v6 - 1) = 0;
      }
    }
    else
    {
      v38 = -1LL;
      if ( v49 && v24 )
      {
        for ( i = v27; *i; i = &v27[v6] )
        {
          if ( !_wcsicmp(v26, i) )
          {
            break;
          }
          v46 = -1LL;
          do
          {
            ++v46;
          }
          while ( i[v46] );
          v6 += v46 + 1;
        }
        if ( *i )
        {
          v27 = i;
        }
      }
      do
      {
        ++v38;
      }
      while ( v27[v38] );
      v6 = v38 + 1;
    }
    SEMOBJ<17>::vUnlock(&v54, v23);
  }
  if ( v19 )
  {
    v31 = Gre::Base::Globals((Gre::Base *)v15);
    DEC_SHARE_REF_CNT_LAZY_DEL_LOGFONT((__int64)v31, v19);
  }
  return (unsigned int)v6;
}
