/*
 * XREFs of ?EnumDeviceAndEngine@@YA_NPEBGKKPEAU_EFFILTER_INFO@@AEAVPUBLIC_PFTOBJ@@2AEAVPFFOBJ@@AEAVPDEVOBJ@@PEAVXDCOBJ@@PEAKPEAX@Z
 * Callers:
 *     ?GrepEnumFonts@@YAHAEAVXDCOBJ@@KKPEBGKPEAKPEAX@Z
 * Callees:
 *     ??0EFSMEMOBJ@@QEAA@AEBUPARAMETERS@EFSTATE@@KKPEAXPEAK@Z
 *     ??1EFSMEMOBJ@@QEAA@XZ
 *     ?bScanFamily@@YAHPEAVFHOBJ@@K0K0KPEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanFamilyAndFace@@YAHPEAVFHOBJ@@000PEAVEFSOBJ@@KPEAU_EFFILTER_INFO@@PEBG@Z
 *     ?bScanLists@FHOBJ@@QEAAHPEAVEFSOBJ@@PEBGKPEAU_EFFILTER_INFO@@@Z
 *     ?BuildEfstateParameters@@YA_NAEAUPARAMETERS@EFSTATE@@AEAVXDCOBJ@@@Z
 *     ?bValid@FHOBJ@@QEBAHXZ
 *     ?pfsubAlternateFacename@@YAPEAUFONTSUB@@PEBG@Z
 */

char __fastcall EnumDeviceAndEngine(
        WCHAR *a1,
        __int64 a2,
        unsigned int a3,
        struct _EFFILTER_INFO *a4,
        __int64 **a5,
        __int64 **a6,
        struct PFFOBJ *a7,
        struct PDEVOBJ *a8,
        struct XDCOBJ *a9,
        unsigned int *a10,
        void *a11)
{
  __int64 v14; // rdx
  __int64 *v15; // rax
  __int64 v16; // rdi
  __int64 *v17; // rcx
  __int64 v18; // rbx
  __int64 *v19; // rax
  __int64 v20; // rdx
  _QWORD *v21; // rax
  __int64 v22; // rcx
  char v23; // bl
  __int64 *v24; // rax
  int v25; // r9d
  int v26; // edx
  __int64 *v27; // rax
  bool v28; // zf
  __int64 v30; // rdx
  const wchar_t **v31; // rdi
  int v32; // eax
  __int64 *v33; // rcx
  __int64 v34; // rax
  struct FONTSUB *v35; // rax
  WCHAR *v36; // r15
  __int64 *v37; // rcx
  __int64 v38; // rax
  __int64 *v39; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-A8h]
  _QWORD v41[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v42; // [rsp+78h] [rbp-90h] BYREF
  __int64 v43; // [rsp+80h] [rbp-88h]
  _QWORD *v44; // [rsp+88h] [rbp-80h] BYREF
  __int64 v45; // [rsp+90h] [rbp-78h]
  const wchar_t **v46[10]; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v47[2]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v48[2]; // [rsp+F8h] [rbp-10h] BYREF
  _OWORD v49[3]; // [rsp+108h] [rbp+0h] BYREF
  __int64 v50; // [rsp+138h] [rbp+30h]

  v14 = *(_QWORD *)a7;
  v15 = (__int64 *)(*(_QWORD *)a7 + 120LL);
  v16 = *v15;
  v40 = *v15;
  v39 = v15;
  if ( v15 )
  {
    if ( v16 )
    {
      v17 = *a5;
      v41[0] = v17;
      v18 = *v17;
      v41[1] = *v17;
      if ( v17 )
      {
        if ( v18 )
        {
          v19 = (__int64 *)(v14 + 112);
          v20 = *(_QWORD *)(v14 + 112);
          v43 = v20;
          v42 = v19;
          if ( v19 )
          {
            if ( v20 )
            {
              v21 = v17 + 1;
              v22 = v17[1];
              v45 = v22;
              v44 = v21;
              if ( v21 )
              {
                if ( v22 )
                {
                  memset(v49, 0, sizeof(v49));
                  v50 = 0LL;
                  if ( BuildEfstateParameters((struct EFSTATE::PARAMETERS *)v49, a9) )
                  {
                    if ( a1 )
                    {
                      EFSMEMOBJ::EFSMEMOBJ(
                        (EFSMEMOBJ *)v46,
                        (const struct EFSTATE::PARAMETERS *)v49,
                        0x20u,
                        a3,
                        a11,
                        a10);
                      if ( !v46[0]
                        || !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v39, v46, a1, a3, a4)
                        || !(unsigned int)FHOBJ::bScanLists((FHOBJ *)v41, v46, a1, a3, a4) )
                      {
                        goto LABEL_24;
                      }
                      v31 = v46[0];
                      v23 = 1;
                      if ( v46[0][11] == (const wchar_t *)v46[0] + 58 )
                      {
                        if ( !(unsigned int)FHOBJ::bScanLists((FHOBJ *)&v42, v46, a1, a3, a4)
                          || (v28 = (unsigned int)FHOBJ::bScanLists((FHOBJ *)&v44, v46, a1, a3, a4) == 0, v32 = 1, v28) )
                        {
                          v32 = 0;
                        }
                        if ( !v32 )
                        {
                          goto LABEL_24;
                        }
                        v31 = v46[0];
                      }
                      v33 = *a6;
                      if ( *a6 )
                      {
                        v48[1] = *v33;
                        v47[0] = v33 + 1;
                        v34 = v33[1];
                        v48[0] = v33;
                        v47[1] = v34;
                        if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)v48)
                          || !(unsigned int)FHOBJ::bValid((FHOBJ *)v47)
                          || !(unsigned int)bScanFamilyAndFace(
                                              (struct FHOBJ *)v48,
                                              (struct FHOBJ *)v47,
                                              0LL,
                                              0LL,
                                              v46,
                                              a3,
                                              a4,
                                              a1) )
                        {
                          goto LABEL_24;
                        }
                        v31 = v46[0];
                      }
                      v35 = pfsubAlternateFacename(a1, v30);
                      v36 = (WCHAR *)(((unsigned __int64)v35 + 130) & -(__int64)(v35 != 0LL));
                      if ( v36 )
                      {
                        *v31 = (const wchar_t *)v35;
                        if ( !(unsigned int)bScanFamilyAndFace(
                                              (struct FHOBJ *)v41,
                                              (struct FHOBJ *)&v44,
                                              (struct FHOBJ *)&v39,
                                              (struct FHOBJ *)&v42,
                                              v46,
                                              a3,
                                              a4,
                                              (WCHAR *)(((unsigned __int64)v35 + 130) & -(__int64)(v35 != 0LL))) )
                        {
                          goto LABEL_24;
                        }
                        v37 = *a6;
                        if ( *a6 )
                        {
                          v43 = *v37;
                          v44 = v37 + 1;
                          v38 = v37[1];
                          v42 = v37;
                          v45 = v38;
                          if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)&v42)
                            || !(unsigned int)FHOBJ::bValid((FHOBJ *)&v44)
                            || !(unsigned int)bScanFamilyAndFace(
                                                (struct FHOBJ *)&v42,
                                                (struct FHOBJ *)&v44,
                                                0LL,
                                                0LL,
                                                v46,
                                                a3,
                                                a4,
                                                v36) )
                          {
                            goto LABEL_24;
                          }
                        }
                        v31 = v46[0];
                      }
                      v28 = *((_DWORD *)v31 + 7) == 0;
                      goto LABEL_23;
                    }
                    EFSMEMOBJ::EFSMEMOBJ(
                      (EFSMEMOBJ *)v46,
                      (const struct EFSTATE::PARAMETERS *)v49,
                      *(_DWORD *)(v16 + 12) + *(_DWORD *)(v18 + 12),
                      a3,
                      a11,
                      a10);
                    if ( !v46[0] )
                    {
                      goto LABEL_24;
                    }
                    v23 = 1;
                    if ( (*(_DWORD *)(*(_QWORD *)a8 + 2168LL) & 0x2000) != 0 )
                    {
                      if ( !(unsigned int)bScanFamily(
                                            (struct FHOBJ *)&v39,
                                            0,
                                            (struct FHOBJ *)v41,
                                            2,
                                            (struct FHOBJ *)v41,
                                            1u,
                                            v46,
                                            a3,
                                            a4,
                                            0LL) )
                      {
                        goto LABEL_24;
                      }
                      v24 = *a6;
                      if ( !*a6 )
                      {
                        goto LABEL_22;
                      }
                      v39 = *a6;
                      v40 = *v24;
                      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)&v39) )
                      {
                        goto LABEL_24;
                      }
                      v25 = 1;
                      v26 = 2;
                    }
                    else
                    {
                      if ( !(unsigned int)bScanFamily(
                                            (struct FHOBJ *)&v39,
                                            0,
                                            (struct FHOBJ *)v41,
                                            1,
                                            (struct FHOBJ *)v41,
                                            2u,
                                            v46,
                                            a3,
                                            a4,
                                            0LL) )
                      {
                        goto LABEL_24;
                      }
                      v27 = *a6;
                      if ( !*a6 )
                      {
                        goto LABEL_22;
                      }
                      v39 = *a6;
                      v40 = *v27;
                      if ( !(unsigned int)FHOBJ::bValid((FHOBJ *)&v39) )
                      {
                        goto LABEL_24;
                      }
                      v25 = 2;
                      v26 = 1;
                    }
                    if ( !(unsigned int)bScanFamily(
                                          (struct FHOBJ *)&v39,
                                          v26,
                                          (struct FHOBJ *)&v39,
                                          v25,
                                          0LL,
                                          0,
                                          v46,
                                          a3,
                                          a4,
                                          0LL) )
                    {
                      goto LABEL_24;
                    }
LABEL_22:
                    v28 = *((_DWORD *)v46[0] + 7) == 0;
LABEL_23:
                    if ( v28 )
                    {
LABEL_25:
                      EFSMEMOBJ::~EFSMEMOBJ((EFSMEMOBJ *)v46);
                      return v23;
                    }
LABEL_24:
                    v23 = 0;
                    goto LABEL_25;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 0;
}
