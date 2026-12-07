/*
 * XREFs of DrvDbGetDriverPackageMappedProperty
 * Callers:
 *     DrvDbDispatchDriverPackage
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageMappedPropertyKeys
 *     DrvDbGetDriverPackageSignerScore
 * Callees:
 *     _PnpCtxRegEnumKeyWithCallback
 *     _PnpCtxRegOpenKey
 *     _PnpCtxRegQueryValue
 *     DrvDbGetDriverPackageMappedProperty
 *     DrvDbGetDriverPackageSignerScore
 *     DrvDbGetObjectDatabaseNodeName
 *     DrvDbGetRegValueMappedProperty
 *     DrvDbOpenDriverPackageRegKey
 *     DrvDbOpenObjectRegKey
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlStringCchCopyExW
 *     wcsrchr
 *     ZwClose
 */

__int64 __fastcall DrvDbGetDriverPackageMappedProperty(
        __int64 *a1,
        const wchar_t *a2,
        void *a3,
        __int64 a4,
        __int64 (**a5)[3],
        NTSTRSAFE_PWSTR pszDest,
        unsigned int a7,
        __int64 a8)
{
  _DWORD *v8; // r13
  int DriverPackageMappedProperty; // ebx
  unsigned int *v10; // r15
  int v12; // r8d
  HANDLE v15; // rdx
  unsigned int i; // r9d
  __int64 (**v17)[3]; // r11
  __int64 *v18; // r10
  __int64 v19; // rdx
  HANDLE v20; // rdx
  __int64 v21; // rsi
  unsigned __int64 v22; // rsi
  int RegValueMappedProperty; // eax
  __int64 v24; // rax
  __int64 v25; // rax
  NTSTRSAFE_PWSTR v26; // r9
  int ObjectDatabaseNodeName; // eax
  __int64 v29; // rcx
  char *Pool2; // r14
  HANDLE v31; // rdx
  NTSTATUS v32; // eax
  NTSTRSAFE_PWSTR v33; // rcx
  unsigned int v34; // eax
  __int64 v35; // rax
  char *v36; // rax
  int v37; // r8d
  int v38; // eax
  unsigned int v39; // ecx
  __int64 v40; // rax
  int v41; // r8d
  unsigned __int64 v42; // r9
  _WORD *v43; // rcx
  unsigned __int64 v44; // r8
  __int64 v45; // r10
  int v46; // eax
  unsigned int v47; // eax
  size_t v48; // r8
  char *v49; // rdx
  int v50; // r8d
  __int64 v51; // rax
  __int64 v52; // rax
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rax
  __int64 v56; // rax
  __int64 v57; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // rax
  int v61; // r8d
  int v62; // r8d
  int v63; // eax
  unsigned int v64; // eax
  NTSTRSAFE_PWSTR v65; // rcx
  char v66; // al
  wchar_t *v67; // rax
  _WORD *v68; // rdx
  __int64 v69; // r8
  NTSTRSAFE_PWSTR v70; // rcx
  unsigned int v71; // eax
  bool v72; // zf
  __int64 v73; // rcx
  int v74; // eax
  __int64 v75; // rax
  __int64 v76; // r8
  unsigned int v77; // edx
  __int64 v78; // r8
  NTSTRSAFE_PWSTR v79; // rcx
  size_t v80; // r8
  int v81; // eax
  char v82; // r8
  NTSTRSAFE_PWSTR v83; // rax
  int v84; // eax
  int v85; // r8d
  int v86; // r8d
  int v87; // eax
  int v88; // r8d
  int v89; // eax
  int v90; // eax
  __int64 v91; // rax
  int v92; // eax
  int v93; // r8d
  wchar_t *v94; // rax
  unsigned int pcchRemaining; // [rsp+28h] [rbp-89h]
  HANDLE Handle; // [rsp+58h] [rbp-59h] BYREF
  wchar_t v97[2]; // [rsp+60h] [rbp-51h] BYREF
  wchar_t v98[2]; // [rsp+64h] [rbp-4Dh] BYREF
  wchar_t v99[2]; // [rsp+68h] [rbp-49h] BYREF
  wchar_t v100[2]; // [rsp+6Ch] [rbp-45h] BYREF
  void *Src; // [rsp+70h] [rbp-41h] BYREF
  int v102; // [rsp+78h] [rbp-39h] BYREF
  NTSTRSAFE_PWSTR v103; // [rsp+80h] [rbp-31h] BYREF
  __int128 v104; // [rsp+88h] [rbp-29h] BYREF
  __int64 v105; // [rsp+98h] [rbp-19h]
  HANDLE v106; // [rsp+A0h] [rbp-11h] BYREF
  unsigned __int64 v107; // [rsp+A8h] [rbp-9h]
  __int64 *v108; // [rsp+F8h] [rbp+47h]
  wchar_t v110; // [rsp+110h] [rbp+5Fh] BYREF

  v108 = a1;
  v8 = a5;
  DriverPackageMappedProperty = 0;
  v10 = (unsigned int *)a8;
  v107 = 0LL;
  Handle = 0LL;
  *(_DWORD *)a5 = 0;
  *v10 = 0;
  v12 = *(_DWORD *)(a4 + 16);
  v106 = 0LL;
  v105 = 0LL;
  v15 = 0LL;
  LODWORD(Src) = 0;
  *(_DWORD *)v99 = 0;
  *(_DWORD *)v97 = 0;
  *(_DWORD *)v98 = 0;
  *(_DWORD *)v100 = 0;
  v102 = 0;
  v103 = 0LL;
  LOBYTE(v110) = 0;
  v104 = 0LL;
  if ( v12 == 2 )
  {
    v25 = *(_QWORD *)a4 - DEVPKEY_NODE;
    if ( *(_QWORD *)a4 == DEVPKEY_NODE )
    {
      v25 = *(_QWORD *)(a4 + 8) + 0x5008C7D4C8250077LL;
    }
    if ( !v25 )
    {
      v26 = pszDest;
      pcchRemaining = a7 >> 1;
      *v8 = 18;
      ObjectDatabaseNodeName = DrvDbGetObjectDatabaseNodeName(a1, 2, (__int64)a2, v26, pcchRemaining, v10);
      DriverPackageMappedProperty = ObjectDatabaseNodeName;
      if ( (int)(ObjectDatabaseNodeName + 0x80000000) < 0 || ObjectDatabaseNodeName == -1073741789 )
      {
        *v10 *= 2;
      }
      goto LABEL_35;
    }
    goto LABEL_4;
  }
  if ( v12 == 18 )
  {
    v51 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Configurable;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Configurable )
    {
      v51 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( !v51 )
    {
      if ( a3 )
      {
        v61 = (int)a3;
      }
      else
      {
        DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
        if ( DriverPackageMappedProperty < 0 )
        {
          goto LABEL_35;
        }
        v61 = (int)Handle;
        LODWORD(a1) = (_DWORD)v108;
      }
      DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                      (int)a1,
                                      (int)a2,
                                      v61,
                                      (int)&DEVPKEY_DriverPackage_ConfigurableOverride,
                                      (int)v8,
                                      pszDest,
                                      a7,
                                      (__int64)v10);
      if ( (int)(DriverPackageMappedProperty + 0x80000000) < 0 || DriverPackageMappedProperty == -1073741789 )
      {
        goto LABEL_35;
      }
      v62 = (int)Handle;
      if ( a3 )
      {
        v62 = (int)a3;
      }
      v63 = DrvDbGetDriverPackageMappedProperty(
              (int)v108,
              (int)a2,
              v62,
              (int)&DEVPKEY_DriverPackage_ConfigurableFlags,
              (int)v8,
              v99,
              4,
              (__int64)v10);
      DriverPackageMappedProperty = v63;
      if ( v63 == -1073741789 )
      {
        DriverPackageMappedProperty = 0;
      }
      else
      {
        if ( v63 < 0 )
        {
          goto LABEL_35;
        }
        if ( *v8 == 7 && *v10 == 4 )
        {
          v64 = *(_DWORD *)v99;
          goto LABEL_141;
        }
      }
      v64 = -1;
      *(_DWORD *)v99 = -1;
LABEL_141:
      v65 = pszDest;
      *v8 = 17;
      *v10 = 1;
      if ( v65 && a7 )
      {
        v66 = (v64 != 0) - 1;
LABEL_263:
        *(_BYTE *)v65 = v66;
        goto LABEL_35;
      }
LABEL_273:
      DriverPackageMappedProperty = -1073741789;
      goto LABEL_35;
    }
LABEL_4:
    if ( v12 == 42 )
    {
      v52 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_UniqueId;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_UniqueId )
      {
        v52 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( !v52 )
      {
        v67 = wcsrchr(a2, 0x5Fu);
        if ( !v67 )
        {
          DriverPackageMappedProperty = -1073741773;
          goto LABEL_35;
        }
        v68 = v67 + 1;
        v69 = -1LL;
        do
        {
          ++v69;
        }
        while ( v68[v69] );
        v70 = pszDest;
        *v8 = 18;
        *v10 += 2 * v69 + 2;
        v71 = *v10;
        if ( v70 && a7 >= v71 )
        {
          memmove(v70, v68, v71);
          goto LABEL_35;
        }
        goto LABEL_152;
      }
      goto LABEL_13;
    }
    if ( v12 != 29 )
    {
      goto LABEL_6;
    }
    v53 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Configurations;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Configurations )
    {
      v53 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    if ( v53 )
    {
LABEL_6:
      if ( v12 != 30 )
      {
        if ( v12 == 32 )
        {
          v55 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_DriverPackageId;
          if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_DriverPackageId )
          {
            v55 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
          }
          if ( !v55 )
          {
            *v8 = 18;
            v78 = -1LL;
            do
            {
              ++v78;
            }
            while ( a2[v78] );
            v79 = pszDest;
            v80 = (unsigned int)(2 * v78 + 2);
            *v10 = v80;
            if ( v79 && a7 >= (unsigned int)v80 )
            {
              memmove(v79, a2, v80);
            }
            else
            {
              return (unsigned int)-1073741789;
            }
            return (unsigned int)DriverPackageMappedProperty;
          }
          goto LABEL_13;
        }
        if ( v12 != 38 )
        {
          if ( v12 == 40 )
          {
            v57 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Primitive;
            if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Primitive )
            {
              v57 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
            }
            if ( !v57 )
            {
              if ( !a3 )
              {
                DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
                if ( DriverPackageMappedProperty < 0 )
                {
                  goto LABEL_35;
                }
                LODWORD(a3) = (_DWORD)Handle;
                LODWORD(a1) = (_DWORD)v108;
              }
              v84 = DrvDbGetDriverPackageMappedProperty(
                      (int)a1,
                      (int)a2,
                      (int)a3,
                      (int)&DEVPKEY_DriverPackage_PrimitiveFlags,
                      (int)v8,
                      v98,
                      4,
                      (__int64)v10);
              DriverPackageMappedProperty = v84;
              if ( v84 == -1073741789 || v84 == -1073741275 )
              {
                DriverPackageMappedProperty = 0;
              }
              else
              {
                if ( v84 < 0 )
                {
                  goto LABEL_35;
                }
                if ( *v8 == 7 && *v10 == 4 )
                {
                  v64 = *(_DWORD *)v98;
                  goto LABEL_141;
                }
              }
              v64 = -1;
              *(_DWORD *)v98 = -1;
              goto LABEL_141;
            }
          }
          else
          {
            if ( v12 != 46 )
            {
              if ( v12 == 53 )
              {
                v59 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_KernelMode;
                if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_KernelMode )
                {
                  v59 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
                }
                if ( !v59 )
                {
                  goto LABEL_246;
                }
              }
              if ( v12 == 54 )
              {
                v60 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_UserMode;
                if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_UserMode )
                {
                  v60 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
                }
                if ( !v60 )
                {
LABEL_246:
                  if ( !a3 )
                  {
                    DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
                    if ( DriverPackageMappedProperty < 0 )
                    {
                      goto LABEL_35;
                    }
                    LODWORD(a3) = (_DWORD)Handle;
                    LODWORD(a1) = (_DWORD)v108;
                  }
                  v90 = DrvDbGetDriverPackageMappedProperty(
                          (int)a1,
                          (int)a2,
                          (int)a3,
                          (int)&DEVPKEY_DriverPackage_ExecutionModes,
                          (int)v8,
                          v100,
                          4,
                          (__int64)v10);
                  DriverPackageMappedProperty = v90;
                  if ( v90 < 0 )
                  {
                    if ( v90 != -1073741789 )
                    {
                      goto LABEL_35;
                    }
                    goto LABEL_251;
                  }
                  if ( *v8 != 7 || *v10 != 4 )
                  {
                    goto LABEL_251;
                  }
                  v65 = pszDest;
                  *v8 = 17;
                  *v10 = 1;
                  if ( v65 && a7 )
                  {
                    if ( *(_DWORD *)(a4 + 16) != 53 )
                    {
                      goto LABEL_261;
                    }
                    v91 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_KernelMode;
                    if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_KernelMode )
                    {
                      v91 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
                    }
                    if ( v91 )
                    {
LABEL_261:
                      v92 = *(_DWORD *)v100 & 0xFFF000;
                    }
                    else
                    {
                      v92 = v100[0] & 0xFF0;
                    }
                    *(_DWORD *)v100 = v92;
                    v66 = -(v92 != 0);
                    goto LABEL_263;
                  }
LABEL_152:
                  DriverPackageMappedProperty = -1073741789;
                  goto LABEL_35;
                }
              }
              goto LABEL_13;
            }
            v58 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Isolated;
            if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Isolated )
            {
              v58 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
            }
            if ( !v58 )
            {
              if ( a3 )
              {
                v85 = (int)a3;
              }
              else
              {
                DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
                if ( DriverPackageMappedProperty < 0 )
                {
                  goto LABEL_35;
                }
                v85 = (int)Handle;
                LODWORD(a1) = (_DWORD)v108;
              }
              DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                              (int)a1,
                                              (int)a2,
                                              v85,
                                              (int)&DEVPKEY_DriverPackage_IsolatedOverride,
                                              (int)v8,
                                              pszDest,
                                              a7,
                                              (__int64)v10);
              if ( (int)(DriverPackageMappedProperty + 0x80000000) < 0 || DriverPackageMappedProperty == -1073741789 )
              {
                goto LABEL_35;
              }
              v86 = (int)Handle;
              if ( a3 )
              {
                v86 = (int)a3;
              }
              v87 = DrvDbGetDriverPackageMappedProperty(
                      (int)v108,
                      (int)a2,
                      v86,
                      (int)&DEVPKEY_DriverPackage_IsolationFlags,
                      (int)v8,
                      v97,
                      4,
                      (__int64)v10);
              DriverPackageMappedProperty = v87;
              if ( v87 == -1073741789 )
              {
                goto LABEL_138;
              }
              if ( v87 != -1073741275 )
              {
                if ( v87 < 0 )
                {
                  goto LABEL_35;
                }
                if ( *v8 == 7 && *v10 == 4 )
                {
                  v64 = *(_DWORD *)v97;
                  goto LABEL_141;
                }
                goto LABEL_139;
              }
              v88 = (int)Handle;
              if ( a3 )
              {
                v88 = (int)a3;
              }
              v89 = DrvDbGetDriverPackageMappedProperty(
                      (int)v108,
                      (int)a2,
                      v88,
                      (int)&DEVPKEY_DriverPackage_StatusFlags,
                      (int)v8,
                      v97,
                      4,
                      (__int64)v10);
              DriverPackageMappedProperty = v89;
              if ( v89 == -1073741789 )
              {
LABEL_138:
                DriverPackageMappedProperty = 0;
              }
              else
              {
                if ( v89 == -1073741275 )
                {
                  v64 = 0;
                  DriverPackageMappedProperty = 0;
                  goto LABEL_140;
                }
                if ( v89 < 0 )
                {
                  goto LABEL_35;
                }
                if ( *v8 == 7 && *v10 == 4 )
                {
                  v64 = *(_DWORD *)v97 & 0x8000100F;
                  goto LABEL_140;
                }
              }
LABEL_139:
              v64 = -1;
LABEL_140:
              *(_DWORD *)v97 = v64;
              goto LABEL_141;
            }
          }
LABEL_13:
          for ( i = 0; ; ++i )
          {
            if ( i >= 0x2A )
            {
              return (unsigned int)-1073741802;
            }
            v17 = &off_1400019D0 + 5 * i;
            a8 = 5LL * i;
            v18 = (__int64 *)*v17;
            a5 = v17;
            if ( *((_DWORD *)v18 + 4) == v12 )
            {
              v19 = *v18 - *(_QWORD *)a4;
              if ( *v18 == *(_QWORD *)a4 )
              {
                v19 = v18[1] - *(_QWORD *)(a4 + 8);
              }
              if ( !v19 )
              {
                break;
              }
            }
          }
          if ( !v17 )
          {
            return (unsigned int)-1073741802;
          }
          if ( a3 )
          {
            v20 = (HANDLE)v107;
          }
          else
          {
            DriverPackageMappedProperty = DrvDbOpenObjectRegKey(a1, 0LL, 2, (__int64)a2, 1u, 0, &Handle, 0LL, 0LL);
            if ( DriverPackageMappedProperty < 0 )
            {
              goto LABEL_35;
            }
            v20 = Handle;
            v17 = a5;
          }
          v21 = a8;
          if ( *((_DWORD *)&off_1400019D0 + 2 * a8 + 8) )
          {
            LODWORD(a5) = 48;
            Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x30uLL, 'BDDP');
            if ( !Pool2 )
            {
              goto LABEL_94;
            }
            v31 = Handle;
            if ( a3 )
            {
              v31 = a3;
            }
            v32 = PnpCtxRegQueryValue(v29, v31, L"Version", &Src, Pool2, (unsigned int *)&a5);
            DriverPackageMappedProperty = v32;
            if ( v32 == STATUS_OBJECT_NAME_NOT_FOUND )
            {
              DriverPackageMappedProperty = -1073741275;
              goto LABEL_52;
            }
            if ( v32 == STATUS_BUFFER_TOO_SMALL )
            {
              goto LABEL_117;
            }
            if ( v32 < 0 )
            {
              goto LABEL_52;
            }
            if ( (_DWORD)Src == 3 && (_DWORD)a5 == 48 )
            {
              v33 = pszDest;
              *v8 = *((_DWORD *)&off_1400019D0 + 2 * v21 + 2);
              v34 = *((_DWORD *)&off_1400019D0 + 2 * v21 + 8);
              *v10 = v34;
              if ( v33 && a7 >= v34 )
              {
                v48 = *((unsigned int *)&off_1400019D0 + 2 * v21 + 8);
                v49 = &Pool2[*((unsigned int *)&off_1400019D0 + 2 * v21 + 7)];
                goto LABEL_264;
              }
              goto LABEL_51;
            }
LABEL_86:
            DriverPackageMappedProperty = -1073741823;
            goto LABEL_52;
          }
          v22 = a7;
          if ( a3 )
          {
            v20 = a3;
          }
          RegValueMappedProperty = DrvDbGetRegValueMappedProperty(
                                     (__int64)a1,
                                     v20,
                                     (__int64)v17,
                                     v8,
                                     (int *)pszDest,
                                     a7,
                                     v10);
          DriverPackageMappedProperty = RegValueMappedProperty;
          if ( RegValueMappedProperty != -1073741275
            && (RegValueMappedProperty && RegValueMappedProperty != -1073741789 || *v8 != 18 || *v10 != 2)
            || *(_DWORD *)(a4 + 16) != 7 )
          {
            goto LABEL_35;
          }
          v24 = *(_QWORD *)a4 - *(_QWORD *)&DEVPKEY_DriverPackage_SignerName;
          if ( *(_QWORD *)a4 == *(_QWORD *)&DEVPKEY_DriverPackage_SignerName )
          {
            v24 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
          }
          if ( v24 )
          {
            goto LABEL_35;
          }
          v93 = (int)Handle;
          if ( a3 )
          {
            v93 = (int)a3;
          }
          if ( (int)DrvDbGetDriverPackageSignerScore((int)v108, (int)a2, v93, (wchar_t *)&v102) < 0 || v102 != 218103811 )
          {
            goto LABEL_35;
          }
          v94 = pszDest;
          *v8 = 18;
          *v10 = 36;
          if ( v94 && (unsigned int)v22 >= 0x24 )
          {
            RtlStringCchCopyExW(v94, v22 >> 1, L"Microsoft Windows", 0LL, 0LL, 0x800u);
            DriverPackageMappedProperty = 0;
            goto LABEL_35;
          }
          goto LABEL_273;
        }
        v56 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_Integrated;
        if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_Integrated )
        {
          v56 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
        }
        if ( v56 )
        {
          goto LABEL_13;
        }
        if ( !a3 )
        {
          DriverPackageMappedProperty = DrvDbOpenObjectRegKey(
                                          a1,
                                          0LL,
                                          2,
                                          (__int64)a2,
                                          1u,
                                          0,
                                          &Handle,
                                          0LL,
                                          (__int64 *)&v103);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_35;
          }
          LODWORD(a3) = (_DWORD)Handle;
          LODWORD(a1) = (_DWORD)v108;
        }
        v81 = DrvDbGetDriverPackageMappedProperty(
                (int)a1,
                (int)a2,
                (int)a3,
                (int)&DEVPKEY_DriverPackage_Inbox,
                (int)v8,
                &v110,
                1,
                (__int64)v10);
        DriverPackageMappedProperty = v81;
        if ( v81 == -1073741789 )
        {
          v82 = -1;
          DriverPackageMappedProperty = 0;
          LOBYTE(v110) = -1;
        }
        else
        {
          if ( v81 == -1073741275 )
          {
            DriverPackageMappedProperty = 0;
LABEL_203:
            LOBYTE(v110) = 0;
            v82 = 0;
LABEL_204:
            v83 = pszDest;
            *v8 = 17;
            *v10 = 1;
            if ( v83 && a7 )
            {
              *(_BYTE *)v83 = v82;
              goto LABEL_35;
            }
            goto LABEL_273;
          }
          if ( v81 < 0 )
          {
            goto LABEL_35;
          }
          if ( *v8 == 17 && *v10 == 1 )
          {
            v82 = v110;
          }
          else
          {
            v82 = -1;
            LOBYTE(v110) = -1;
          }
          if ( !v82 )
          {
            goto LABEL_204;
          }
        }
        if ( !Handle )
        {
          DriverPackageMappedProperty = DrvDbOpenObjectRegKey(
                                          v108,
                                          0LL,
                                          2,
                                          (__int64)a2,
                                          1u,
                                          0,
                                          &Handle,
                                          0LL,
                                          (__int64 *)&v103);
          if ( DriverPackageMappedProperty < 0 )
          {
            goto LABEL_35;
          }
          v82 = v110;
        }
        if ( (*((_DWORD *)v103 + 16) & 0x10) == 0 )
        {
          goto LABEL_204;
        }
        goto LABEL_203;
      }
      v54 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_ConfigurationScopes;
      if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_ConfigurationScopes )
      {
        v54 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
      }
      if ( v54 )
      {
        goto LABEL_13;
      }
    }
    v72 = a3 == 0LL;
    if ( !a3 )
    {
      DriverPackageMappedProperty = DrvDbOpenDriverPackageRegKey(a1, (__int64)a2, 1u, 0, &Handle, 0LL);
      if ( DriverPackageMappedProperty < 0 )
      {
        goto LABEL_35;
      }
      v15 = Handle;
      v72 = 1;
      a1 = v108;
    }
    v73 = *a1;
    if ( !v72 )
    {
      v15 = a3;
    }
    v74 = PnpCtxRegOpenKey(v73, (__int64)v15, L"Configurations", 0, 9u, &v106);
    DriverPackageMappedProperty = v74;
    if ( v74 == -1073741772 )
    {
      goto LABEL_251;
    }
    if ( v74 < 0 )
    {
      goto LABEL_35;
    }
    v72 = *(_DWORD *)(a4 + 16) == 30;
    *(_WORD *)((char *)&v105 + 1) = 0;
    BYTE3(v105) = 0;
    *(_QWORD *)&v104 = pszDest;
    HIDWORD(v104) = 0;
    HIDWORD(v105) = 0;
    if ( !v72 )
    {
      goto LABEL_167;
    }
    v75 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_ConfigurationScopes;
    if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_ConfigurationScopes )
    {
      v75 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
    }
    LOBYTE(v105) = 1;
    if ( v75 )
    {
LABEL_167:
      LOBYTE(v105) = 0;
    }
    if ( pszDest )
    {
      DWORD2(v104) = a7 >> 1;
    }
    else
    {
      DWORD2(v104) = 0;
    }
    DriverPackageMappedProperty = PnpCtxRegEnumKeyWithCallback(
                                    *v108,
                                    v106,
                                    (__int64)DrvDbGetConfigurationSubKeyCallback,
                                    (__int64)&v104);
    if ( DriverPackageMappedProperty < 0 )
    {
      if ( v105 < 0 )
      {
        DriverPackageMappedProperty = HIDWORD(v105);
      }
      goto LABEL_35;
    }
    if ( !HIDWORD(v104) )
    {
LABEL_251:
      DriverPackageMappedProperty = -1073741275;
      goto LABEL_35;
    }
    v76 = v104;
    v77 = HIDWORD(v104) + 1;
    *v8 = 8210;
    HIDWORD(v104) = v77;
    *v10 = 2 * v77;
    if ( v76 && 2 * (unsigned __int64)v77 <= a7 )
    {
      DriverPackageMappedProperty = HIDWORD(v105);
      *(_WORD *)(v76 + 2LL * (v77 - 1)) = 0;
      goto LABEL_35;
    }
    goto LABEL_152;
  }
  if ( v12 != 33 )
  {
    goto LABEL_4;
  }
  v35 = *(_QWORD *)a4 - DEVPKEY_DriverPackage_FamilyId;
  if ( *(_QWORD *)a4 == DEVPKEY_DriverPackage_FamilyId )
  {
    v35 = *(_QWORD *)(a4 + 8) + 0x4524B8338B5D1E6CLL;
  }
  if ( v35 )
  {
    goto LABEL_4;
  }
  if ( !a3 )
  {
    DriverPackageMappedProperty = DrvDbOpenObjectRegKey(a1, 0LL, 2, (__int64)a2, 1u, 0, &Handle, 0LL, 0LL);
    if ( DriverPackageMappedProperty < 0 )
    {
      goto LABEL_35;
    }
  }
  v36 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x412uLL, 'BDDP');
  Src = v36;
  Pool2 = v36;
  if ( !v36 )
  {
LABEL_94:
    DriverPackageMappedProperty = -1073741801;
    goto LABEL_35;
  }
  v37 = (int)Handle;
  if ( a3 )
  {
    v37 = (int)a3;
  }
  v38 = DrvDbGetDriverPackageMappedProperty(
          (int)v108,
          (int)a2,
          v37,
          (int)&DEVPKEY_DriverPackage_ProviderName,
          (int)v8,
          (NTSTRSAFE_PWSTR)v36,
          1042,
          (__int64)v10);
  DriverPackageMappedProperty = v38;
  if ( v38 == -1073741789 )
  {
LABEL_117:
    DriverPackageMappedProperty = -1073741595;
    goto LABEL_52;
  }
  if ( v38 >= 0 )
  {
    if ( *v8 == 18 )
    {
      v39 = *v10;
      if ( *v10 - 2 <= 0x206 )
      {
        v40 = (v39 >> 1) - 1;
        v107 = (unsigned int)v40;
        if ( !*(_WORD *)&Pool2[2 * v40] )
        {
          v41 = (int)Handle;
          if ( a3 )
          {
            v41 = (int)a3;
          }
          LODWORD(a8) = v39 & 0xFFFFFFFE;
          LODWORD(a5) = 1040 - ((v39 & 0xFFFFFFFE) - 2);
          v103 = (NTSTRSAFE_PWSTR)&Pool2[2 * (unsigned int)v40 + 2];
          DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                          (int)v108,
                                          (int)a2,
                                          v41,
                                          (int)&DEVPKEY_DriverPackage_OriginalInfName,
                                          (int)v8,
                                          v103,
                                          (int)a5,
                                          (__int64)v10);
          if ( DriverPackageMappedProperty == -1073741275 )
          {
            v50 = (int)Handle;
            if ( a3 )
            {
              v50 = (int)a3;
            }
            DriverPackageMappedProperty = DrvDbGetDriverPackageMappedProperty(
                                            (int)v108,
                                            (int)a2,
                                            v50,
                                            (int)&DEVPKEY_DriverPackage_DriverInfName,
                                            (int)v8,
                                            v103,
                                            (int)a5,
                                            (__int64)v10);
          }
          if ( DriverPackageMappedProperty == -1073741789 )
          {
            DriverPackageMappedProperty = -1073741595;
          }
          else if ( DriverPackageMappedProperty >= 0 )
          {
            if ( *v8 == 18 && *v10 - 2 <= 0x206 )
            {
              Pool2 = (char *)Src;
              v42 = v107;
              v43 = Src;
              for ( *((_WORD *)Src + v107) = 45; *v43; ++v43 )
              {
                v44 = (unsigned __int16)*v43;
                if ( (unsigned int)v44 <= 0x3A && (v45 = 0x400200100000000LL, _bittest64(&v45, v44))
                  || (_DWORD)v44 == 126 )
                {
                  *v43 = 95;
                }
              }
              v46 = a8;
              v33 = pszDest;
              *(_WORD *)&Pool2[2 * v42] = 45;
              *v8 = 18;
              *v10 += v46;
              v47 = *v10;
              if ( v33 && a7 >= v47 )
              {
                v48 = v47;
                v49 = Pool2;
LABEL_264:
                memmove(v33, v49, v48);
                goto LABEL_52;
              }
LABEL_51:
              DriverPackageMappedProperty = -1073741789;
              goto LABEL_52;
            }
            DriverPackageMappedProperty = -1073741823;
          }
          Pool2 = (char *)Src;
          goto LABEL_52;
        }
      }
    }
    goto LABEL_86;
  }
LABEL_52:
  ExFreePoolWithTag(Pool2, 0);
LABEL_35:
  if ( v106 )
  {
    ZwClose(v106);
  }
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)DriverPackageMappedProperty;
}
