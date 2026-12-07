/*
 * XREFs of SmpConfigureSharedSessionData
 * Callers:
 *     SmpLoadDataFromRegistry
 * Callees:
 *     __security_check_cookie
 *     memcpy_0
 *     SmpFreeSavedRegistryEntry
 *     SmpLogFailure
 */

NTSTATUS SmpConfigureSharedSessionData()
{
  NTSTATUS result; // eax
  __int64 *v1; // rbx
  _UNICODE_STRING *v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rax
  _QWORD *v5; // rcx
  __int64 v6; // rbx
  NTSTATUS v7; // eax
  NTSTATUS v8; // edi
  NTSTATUS v9; // eax
  NTSTATUS v10; // edi
  bool v11; // zf
  char *v12; // rbx
  char *v13; // rbx
  __int64 v14; // rdi
  char *v15; // rbx
  char *v16; // rcx
  _BYTE *v17; // rbx
  _BYTE *v18; // rdx
  _BYTE *v19; // r15
  PVOID *v20; // r14
  unsigned int v21; // edi
  char *v22; // rsi
  PVOID *v23; // r13
  __int64 v24; // rcx
  __int64 v25; // r12
  PVOID *v26; // rcx
  PVOID *v27; // rax
  __int64 *v28; // r12
  _BYTE *v29; // rbx
  unsigned int v30; // r14d
  __int64 *v31; // rdi
  __int64 v32; // rcx
  _WORD *v33; // rbx
  __int64 v34; // rdx
  __int64 v35; // rcx
  PVOID *v36; // rbx
  unsigned int v37; // edi
  PVOID *v38; // r12
  __int64 v39; // rcx
  __int64 v40; // r14
  PVOID *v41; // rcx
  PVOID *v42; // rax
  NTSTATUS v43; // eax
  NTSTATUS v44; // ebx
  int v45; // r8d
  int v46; // edx
  NTSTATUS v47; // eax
  ULONG_PTR ViewSize; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE *v49; // [rsp+58h] [rbp-A8h]
  LARGE_INTEGER MaximumSize; // [rsp+60h] [rbp-A0h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-98h] BYREF
  _RTL_QUERY_REGISTRY_TABLE QueryTable; // [rsp+A0h] [rbp-60h] BYREF
  void *v53; // [rsp+D8h] [rbp-28h]
  int v54; // [rsp+E0h] [rbp-20h]
  const wchar_t *v55; // [rsp+E8h] [rbp-18h]
  int *v56; // [rsp+F0h] [rbp-10h]
  int v57; // [rsp+F8h] [rbp-8h]
  __int64 v58; // [rsp+100h] [rbp+0h]
  int v59; // [rsp+108h] [rbp+8h]
  void *v60; // [rsp+110h] [rbp+10h]
  int v61; // [rsp+118h] [rbp+18h]
  const wchar_t *v62; // [rsp+120h] [rbp+20h]
  int *v63; // [rsp+128h] [rbp+28h]
  int v64; // [rsp+130h] [rbp+30h]
  __int64 v65; // [rsp+138h] [rbp+38h]
  int v66; // [rsp+140h] [rbp+40h]
  __int64 (__fastcall *v67)(int, int, int, int, int, __int64); // [rsp+148h] [rbp+48h]
  int v68; // [rsp+150h] [rbp+50h]
  const wchar_t *v69; // [rsp+158h] [rbp+58h]
  int *v70; // [rsp+160h] [rbp+60h]
  int v71; // [rsp+168h] [rbp+68h]
  __int64 v72; // [rsp+170h] [rbp+70h]
  int v73; // [rsp+178h] [rbp+78h]
  __int64 v74; // [rsp+180h] [rbp+80h]
  int v75; // [rsp+188h] [rbp+88h]
  __int128 v76; // [rsp+190h] [rbp+90h]
  int v77; // [rsp+1A0h] [rbp+A0h]
  __int64 v78; // [rsp+1A8h] [rbp+A8h]
  int v79; // [rsp+1B0h] [rbp+B0h]

  QueryTable.Flags = 17;
  MaximumSize.QuadPart = 0LL;
  ViewSize = 0LL;
  QueryTable.EntryContext = &dword_140031350;
  v56 = &dword_140031350;
  v53 = &SmpBuildSubSystemLists;
  QueryTable.QueryRoutine = (PRTL_QUERY_REGISTRY_ROUTINE)SmpConfigureSubSystems;
  v60 = &SmpBuildSubSystemLists;
  QueryTable.Name = L"SubSystems";
  v63 = &dword_140031350;
  v55 = L"Required";
  v70 = &dword_140031350;
  v62 = L"Optional";
  QueryTable.DefaultType = 0;
  v67 = SmpConfigureExecute;
  QueryTable.DefaultData = 0LL;
  v69 = L"Execute";
  QueryTable.DefaultLength = 0;
  memset(&ObjectAttributes, 0, 44);
  v54 = 16;
  v57 = 0;
  v58 = 0LL;
  v59 = 0;
  v61 = 16;
  v64 = 0;
  v65 = 0LL;
  v66 = 0;
  v68 = 2;
  v71 = 0;
  v72 = 0LL;
  v73 = 0;
  v74 = 0LL;
  v75 = 0;
  v76 = 0LL;
  v77 = 0;
  v78 = 0LL;
  v79 = 0;
  qword_140031360 = (__int64)&qword_140031358;
  qword_140031358 = (__int64)&qword_140031358;
  qword_140031370 = (__int64)&BaseAddress;
  BaseAddress = &BaseAddress;
  qword_140031380 = (__int64)&qword_140031378;
  qword_140031378 = &qword_140031378;
  result = RtlQueryRegistryValuesEx(2u, L"Session Manager", &QueryTable, 0LL, 0LL);
  if ( result >= 0 )
  {
    v1 = (__int64 *)qword_140031358;
    while ( v1 != &qword_140031358 )
    {
      v2 = (_UNICODE_STRING *)v1;
      v1 = (__int64 *)*v1;
      SmpFreeSavedRegistryEntry(v2);
    }
    if ( qword_140031378 == &qword_140031378 )
    {
      SmpInitExecuteCmd = 0LL;
      v3 = 0LL;
    }
    else
    {
      v4 = qword_140031380;
      if ( *(PVOID **)qword_140031380 != &qword_140031378 )
      {
        goto LABEL_43;
      }
      v5 = *(_QWORD **)(qword_140031380 + 8);
      if ( *v5 != qword_140031380 )
      {
        goto LABEL_43;
      }
      qword_140031380 = *(_QWORD *)(qword_140031380 + 8);
      *v5 = &qword_140031378;
      v3 = *(unsigned __int16 *)(v4 + 16);
      SmpInitExecuteCmd = v4;
    }
    v6 = 16LL * (unsigned int)dword_140031350 + 104;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_INHERIT;
    MaximumSize.QuadPart = (v6 | 6)
                         + (unsigned int)dword_140031354
                         + v3
                         + SmpS0InitCmd.Length
                         + SmpDefaultLibPath.Length;
    ObjectAttributes.ObjectName = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtCreateSection(&SmpSharedSection, 6u, &ObjectAttributes, &MaximumSize, 4u, 0x8400000u, 0LL);
    v8 = v7;
    if ( v7 < 0 )
    {
      SmpLogFailure("SmpConfigureSharedSessionData", 8517, v7);
      return v8;
    }
    ViewSize = 0LL;
    v9 = NtMapViewOfSection(
           SmpSharedSection,
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           &SmpMappedView,
           0LL,
           0LL,
           0LL,
           &ViewSize,
           ViewUnmap,
           0,
           4u);
    v10 = v9;
    if ( v9 < 0 )
    {
      SmpLogFailure("SmpConfigureSharedSessionData", 8542, v9);
      return v10;
    }
    v11 = SmpS0CommandOverride == 0;
    *(_DWORD *)SmpMappedView = 0;
    if ( !v11 )
    {
      *(_DWORD *)SmpMappedView = 1;
    }
    v12 = (char *)SmpMappedView + v6;
    *((_QWORD *)SmpMappedView + 1) = v12 - (_BYTE *)SmpMappedView;
    *((_WORD *)SmpMappedView + 8) = SmpDefaultLibPath.Length;
    memcpy_0(v12, SmpDefaultLibPath.Buffer, SmpDefaultLibPath.Length);
    v13 = &v12[SmpDefaultLibPath.Length];
    *(_WORD *)v13 = 0;
    *((_QWORD *)SmpMappedView + 3) = v13 + 2 - (_BYTE *)SmpMappedView;
    *((_WORD *)SmpMappedView + 16) = SmpS0InitCmd.Length;
    memcpy_0(v13 + 2, SmpS0InitCmd.Buffer, SmpS0InitCmd.Length);
    v14 = SmpInitExecuteCmd;
    v15 = &v13[SmpS0InitCmd.Length];
    *((_WORD *)v15 + 1) = 0;
    *((_QWORD *)SmpMappedView + 5) = v15 + 4 - (_BYTE *)SmpMappedView;
    if ( v14 && *(_QWORD *)(v14 + 24) )
    {
      *((_WORD *)SmpMappedView + 24) = *(_WORD *)(v14 + 16);
      memcpy_0(v15 + 4, *(const void **)(v14 + 24), *(unsigned __int16 *)(v14 + 16));
      v16 = &v15[*(unsigned __int16 *)(v14 + 16)];
    }
    else
    {
      v16 = v15;
      *((_WORD *)SmpMappedView + 24) = 0;
    }
    *((_WORD *)v16 + 2) = 0;
    v17 = v16 + 6;
    v18 = SmpMappedView;
    v19 = v16 + 6;
    v20 = (PVOID *)BaseAddress;
    v21 = 0;
    v49 = v16 + 6;
    v22 = (char *)SmpMappedView + 104;
    if ( BaseAddress != &BaseAddress )
    {
      while ( 1 )
      {
        v23 = (PVOID *)*v20;
        v24 = 2LL * v21;
        *(_QWORD *)&v22[8 * v24] = v19 - v18;
        *(_WORD *)&v22[8 * v24 + 8] = *((_WORD *)v20 + 8);
        memcpy_0(v19, v20[3], *((unsigned __int16 *)v20 + 8));
        v25 = *((unsigned __int16 *)v20 + 8);
        *(_WORD *)&v19[v25] = 0;
        v26 = (PVOID *)*v20;
        if ( *((PVOID **)*v20 + 1) != v20 )
        {
          break;
        }
        v27 = (PVOID *)v20[1];
        if ( *v27 != v20 )
        {
          break;
        }
        *v27 = v26;
        v26[1] = v27;
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v20);
        v18 = SmpMappedView;
        ++v21;
        v19 += v25 + 2;
        v20 = v23;
        v49 = v19;
        if ( v23 == &BaseAddress )
        {
          goto LABEL_23;
        }
      }
LABEL_43:
      __fastfail(3u);
    }
LABEL_23:
    *((_QWORD *)v18 + 7) = v22 - v18;
    *((_DWORD *)SmpMappedView + 16) = v21;
    *((_DWORD *)SmpMappedView + 17) = 0;
    if ( v21 )
    {
      v22 += 16 * v21;
    }
    else
    {
      v19 = v17;
      v49 = v17;
    }
    v28 = (__int64 *)SmpSubSystemsRequired;
    v29 = v19;
    v30 = 0;
    if ( (__int64 *)SmpSubSystemsRequired != &SmpSubSystemsRequired )
    {
      do
      {
        v31 = v28;
        v28 = (__int64 *)*v28;
        v32 = 2LL * v30;
        *(_QWORD *)&v22[8 * v32] = v29 - (_BYTE *)SmpMappedView;
        *(_WORD *)&v22[8 * v32 + 8] = *((_WORD *)v31 + 8);
        memcpy_0(v29, (const void *)v31[3], *((unsigned __int16 *)v31 + 8));
        v33 = &v29[*((unsigned __int16 *)v31 + 8)];
        v34 = 2LL * (v30 + 1);
        *v33 = 0;
        *(_QWORD *)&v22[8 * v34] = (char *)(v33 + 1) - (_BYTE *)SmpMappedView;
        *(_WORD *)&v22[8 * v34 + 8] = *((_WORD *)v31 + 16);
        memcpy_0(v33 + 1, (const void *)v31[5], *((unsigned __int16 *)v31 + 16));
        v35 = *((unsigned __int16 *)v31 + 16);
        v30 += 2;
        *(_WORD *)((char *)v33 + v35 + 2) = 0;
        v29 = (char *)v33 + v35 + 4;
      }
      while ( v28 != &SmpSubSystemsRequired );
      v19 = v49;
    }
    *((_QWORD *)SmpMappedView + 9) = v22 - (_BYTE *)SmpMappedView;
    *((_DWORD *)SmpMappedView + 20) = v30;
    *((_DWORD *)SmpMappedView + 21) = 1;
    if ( v30 )
    {
      v19 = v29;
      v22 += 16 * v30;
    }
    v36 = (PVOID *)qword_140031378;
    v37 = 0;
    if ( qword_140031378 != &qword_140031378 )
    {
      while ( 1 )
      {
        v38 = (PVOID *)*v36;
        v39 = 2LL * v37;
        *(_QWORD *)&v22[8 * v39] = v19 - (_BYTE *)SmpMappedView;
        *(_WORD *)&v22[8 * v39 + 8] = *((_WORD *)v36 + 8);
        memcpy_0(v19, v36[3], *((unsigned __int16 *)v36 + 8));
        v40 = *((unsigned __int16 *)v36 + 8);
        *(_WORD *)&v19[v40] = 0;
        v41 = (PVOID *)*v36;
        if ( *((PVOID **)*v36 + 1) != v36 )
        {
          goto LABEL_43;
        }
        v42 = (PVOID *)v36[1];
        if ( *v42 != v36 )
        {
          goto LABEL_43;
        }
        *v42 = v41;
        v41[1] = v42;
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v36);
        ++v37;
        v36 = v38;
        if ( v38 == &qword_140031378 )
        {
          break;
        }
        v19 += v40 + 2;
      }
    }
    *((_QWORD *)SmpMappedView + 11) = v22 - (_BYTE *)SmpMappedView;
    *((_DWORD *)SmpMappedView + 24) = v37;
    *((_DWORD *)SmpMappedView + 25) = 0;
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, SmpMappedView);
    v43 = NtDuplicateObject(
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            SmpSharedSection,
            (HANDLE)0xFFFFFFFFFFFFFFFFLL,
            &SmpSharedSection,
            4u,
            2u,
            9u);
    v44 = v43;
    if ( v43 >= 0 )
    {
      ViewSize = 0LL;
      SmpMappedView = 0LL;
      v47 = NtMapViewOfSection(
              SmpSharedSection,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &SmpMappedView,
              0LL,
              0LL,
              0LL,
              &ViewSize,
              ViewUnmap,
              0,
              2u);
      v44 = v47;
      if ( v47 >= 0 )
      {
        return 0;
      }
      v45 = v47;
      v46 = 8663;
    }
    else
    {
      v45 = v43;
      v46 = 8642;
    }
    SmpLogFailure("SmpConfigureSharedSessionData", v46, v45);
    return v44;
  }
  return result;
}
