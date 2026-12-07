/*
 * XREFs of ?EnumEngineOnly@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2PEAVXDCOBJ@@PEAKPEAX@Z
 * Callers:
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 * Callees:
 *     ??0EFSMEMOBJ@@QEAA@AEBUPARAMETERS@EFSTATE@@KKPEAXPEAK@Z
 *     ??1EFSMEMOBJ@@QEAA@XZ
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 *     ?BuildEfstateParameters@@YA_NAEAUPARAMETERS@EFSTATE@@AEAVXDCOBJ@@@Z
 *     ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 */

char __fastcall EnumEngineOnly(
        WCHAR *a1,
        __int64 a2,
        int a3,
        struct _EFFILTER_INFO *a4,
        __int64 **a5,
        __int64 **a6,
        struct XDCOBJ *a7,
        unsigned int *a8,
        void *a9)
{
  char v9; // di
  __int64 *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rax
  unsigned int v17; // edx
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  __int128 v20; // xmm0
  __int64 v21; // rdx
  const wchar_t **v22; // rbx
  __int64 *v23; // rcx
  __int64 v24; // rax
  __int64 *v25; // rcx
  __int64 v26; // rdx
  struct FONTSUB *v28; // rax
  WCHAR *v29; // r15
  unsigned int *v30; // rax
  ULONG v31; // ecx
  ULONG v32; // ecx
  int v33; // eax
  int v34; // ebx
  int v35; // eax
  __int64 *v36; // rax
  int v37; // eax
  int v38; // ebx
  int v39; // eax
  ULONG v40; // ecx
  __int64 *v41; // rcx
  __int64 v42; // rax
  __int64 *v43; // rcx
  __int64 v44; // rdx
  __int64 *v45; // [rsp+38h] [rbp-B1h] BYREF
  __int64 v46; // [rsp+40h] [rbp-A9h]
  const wchar_t **v47[8]; // [rsp+48h] [rbp-A1h] BYREF
  unsigned int *v48; // [rsp+88h] [rbp-61h]
  __int64 *v49; // [rsp+98h] [rbp-51h] BYREF
  __int64 v50; // [rsp+A0h] [rbp-49h]
  __int64 *v51; // [rsp+A8h] [rbp-41h] BYREF
  __int64 v52; // [rsp+B0h] [rbp-39h]
  _QWORD v53[2]; // [rsp+B8h] [rbp-31h] BYREF
  __int128 v54; // [rsp+C8h] [rbp-21h] BYREF
  __int128 v55; // [rsp+D8h] [rbp-11h]
  __int128 v56; // [rsp+E8h] [rbp-1h]
  __int64 v57; // [rsp+F8h] [rbp+Fh]

  v9 = 0;
  v13 = *a5;
  v45 = v13;
  v14 = *v13;
  v46 = *v13;
  if ( !v13 )
  {
    return 0;
  }
  if ( !v14 )
  {
    return 0;
  }
  v53[0] = v13 + 1;
  v15 = v13[1];
  v53[1] = v15;
  if ( v13 == (__int64 *)-8LL )
  {
    return 0;
  }
  if ( !v15 )
  {
    return 0;
  }
  v54 = 0LL;
  v57 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  if ( !BuildEfstateParameters((struct EFSTATE::PARAMETERS *)&v54, a7) )
  {
    return 0;
  }
  if ( !a1 )
  {
    EFSMEMOBJ::EFSMEMOBJ((EFSMEMOBJ *)v47, (const struct EFSTATE::PARAMETERS *)&v54, *(_DWORD *)(v14 + 12), a3, a9, a8);
    if ( v47[0] )
    {
      *((_DWORD *)a4 + 3) = 1;
      v33 = FHOBJ::bScanLists((unsigned __int64)&v45, (struct EFSOBJ *)v47, a3, a4);
      *((_DWORD *)a4 + 3) = 0;
      if ( v33 )
      {
        v34 = *((_DWORD *)a4 + 4);
        *((_DWORD *)a4 + 4) = 1;
        v35 = FHOBJ::bScanLists((unsigned __int64)&v45, (struct EFSOBJ *)v47, a3, a4);
        *((_DWORD *)a4 + 4) = v34;
        if ( v35 )
        {
          v36 = *a6;
          if ( !*a6 )
          {
            goto LABEL_33;
          }
          v45 = *a6;
          v46 = *v36;
          if ( v46 )
          {
            *((_DWORD *)a4 + 3) = 1;
            v37 = FHOBJ::bScanLists((unsigned __int64)&v45, (struct EFSOBJ *)v47, a3, a4);
            *((_DWORD *)a4 + 3) = 0;
            if ( v37 )
            {
              v38 = *((_DWORD *)a4 + 4);
              *((_DWORD *)a4 + 4) = 1;
              v39 = FHOBJ::bScanLists((unsigned __int64)&v45, (struct EFSOBJ *)v47, a3, a4);
              *((_DWORD *)a4 + 4) = v38;
              if ( v39 )
              {
LABEL_33:
                v22 = v47[0];
                v30 = v48;
                if ( !*((_DWORD *)v47[0] + 7) )
                {
                  *v48 = *((_DWORD *)v47[0] + 28);
                  v40 = *((_DWORD *)v22 + 7);
                  if ( v40 )
                  {
                    EngSetLastError(v40);
                  }
                  v9 = 1;
                  goto LABEL_23;
                }
                goto LABEL_24;
              }
            }
          }
        }
      }
    }
    goto LABEL_14;
  }
  v48 = a8;
  v16 = AllocFreeTmpBuffer(372LL);
  v47[0] = (const wchar_t **)v16;
  if ( !v16 )
  {
    goto LABEL_14;
  }
  v17 = *a8;
  v18 = v54;
  *(_QWORD *)(v16 + 88) = v16 + 116;
  v19 = v55;
  *(_QWORD *)(v16 + 104) = v16 + 116;
  *(_QWORD *)(v16 + 96) = v16 + 372;
  *(_QWORD *)v16 = 0LL;
  *(_DWORD *)(v16 + 8) = a3;
  *(_DWORD *)(v16 + 112) = 0;
  *(_QWORD *)(v16 + 16) = a9;
  *(_DWORD *)(v16 + 24) = v17;
  *(_DWORD *)(v16 + 28) = 0;
  *(_OWORD *)(v16 + 32) = v18;
  v20 = v56;
  *(_OWORD *)(v16 + 48) = v19;
  *(_QWORD *)&v19 = v57;
  *(_OWORD *)(v16 + 64) = v20;
  *(_QWORD *)(v16 + 80) = v19;
  if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v45, v47, a1, a3, a4) )
  {
LABEL_14:
    EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v47);
    return 0;
  }
  v22 = v47[0];
  if ( v47[0][11] == (const wchar_t *)v47[0] + 58 )
  {
    if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)v53, v47, a1, a3, a4) )
    {
      goto LABEL_14;
    }
    v22 = v47[0];
  }
  v23 = *a6;
  if ( *a6 )
  {
    v24 = *v23;
    v49 = *a6;
    v25 = v23 + 1;
    v50 = v24;
    v51 = v25;
    v26 = *v25;
    v52 = *v25;
    if ( !v24 || !v25 || !v26 || !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v49, v47, a1, a3, a4) )
    {
      goto LABEL_14;
    }
    v22 = v47[0];
    if ( v47[0][11] == (const wchar_t *)v47[0] + 58 )
    {
      if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v51, v47, a1, a3, a4) )
      {
        goto LABEL_14;
      }
      v22 = v47[0];
    }
  }
  v28 = pfsubAlternateFacename(a1, v21);
  v29 = (WCHAR *)(((unsigned __int64)v28 + 130) & -(__int64)(v28 != 0LL));
  if ( !v29 )
  {
    goto LABEL_19;
  }
  *v22 = (const wchar_t *)v28;
  if ( !(unsigned int)FHOBJ::bScanLists(
                        (FHOBJ *)&v45,
                        v47,
                        (WCHAR *)(((unsigned __int64)v28 + 130) & -(__int64)(v28 != 0LL)),
                        a3,
                        a4) )
  {
    goto LABEL_14;
  }
  v22 = v47[0];
  if ( v47[0][11] == (const wchar_t *)v47[0] + 58 )
  {
    if ( (unsigned int)FHOBJ::bScanLists((FHOBJ *)v53, v47, v29, a3, a4) )
    {
      v22 = v47[0];
      goto LABEL_46;
    }
    goto LABEL_14;
  }
LABEL_46:
  v41 = *a6;
  if ( !*a6 )
  {
    goto LABEL_19;
  }
  v42 = *v41;
  v51 = *a6;
  v43 = v41 + 1;
  v52 = v42;
  v49 = v43;
  v44 = *v43;
  v50 = *v43;
  if ( !v42 || !v43 || !v44 || !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v51, v47, v29, a3, a4) )
  {
    goto LABEL_14;
  }
  v22 = v47[0];
  if ( v47[0][11] != (const wchar_t *)v47[0] + 58 )
  {
    goto LABEL_19;
  }
  if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v49, v47, v29, a3, a4) )
  {
    goto LABEL_14;
  }
  v22 = v47[0];
LABEL_19:
  v30 = v48;
  if ( *((_DWORD *)v22 + 7) )
  {
LABEL_24:
    *v30 = *((_DWORD *)v22 + 28);
    v32 = *((_DWORD *)v22 + 7);
    if ( v32 )
    {
      EngSetLastError(v32);
    }
    goto LABEL_23;
  }
  *v48 = *((_DWORD *)v22 + 28);
  v31 = *((_DWORD *)v22 + 7);
  if ( v31 )
  {
    EngSetLastError(v31);
  }
  v9 = 1;
LABEL_23:
  FreeTmpBuffer((__int64)v22);
  return v9;
}
