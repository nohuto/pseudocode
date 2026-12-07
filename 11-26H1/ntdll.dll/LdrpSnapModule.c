/*
 * XREFs of LdrpSnapModule
 * Callers:
 *     LdrpMapAndSnapDependency
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     CompatCachepLookupCdb
 *     LdrpCheckRedirection
 *     LdrpDoPostSnapWork
 *     LdrpFreeReplacedModule
 *     LdrpGenericExceptionFilter
 *     LdrpHandlePendingModuleReplaced
 *     LdrpHandleReplacedModule
 *     LdrpLogDllState
 *     LdrpLogError
 *     LdrpLogInternal
 *     LdrpLogLoadFailureEtwEvent
 *     LdrpNameToOrdinal
 *     LdrpReportError
 *     LdrpResolveForwarder
 *     memset$thunk$772440563353939046
 *     NtUnmapViewOfSection
 *     RtlGuardCheckImageBase
 *     RtlImageDirectoryEntryToData
 *     RtlpHpRedirectHeapExport
 */

__int64 __fastcall LdrpSnapModule(__int64 a1)
{
  __int64 v2; // r13
  __int64 v3; // r12
  __int64 v4; // rax
  __int64 v5; // r14
  __int64 v6; // r15
  _QWORD *v7; // rcx
  __int64 v8; // rax
  unsigned int v9; // edx
  __int64 (__fastcall **v10)(__int64, int, unsigned __int64); // rax
  __int64 (__fastcall **v11)(__int64, int, unsigned __int64); // r12
  char *v12; // r14
  _DWORD *v13; // rdx
  __int64 v14; // rcx
  char *v15; // r8
  char *v16; // r9
  __int64 v17; // rax
  unsigned int *v18; // r12
  __int64 v19; // rax
  NTSTATUS v20; // ebx
  unsigned __int64 v21; // r14
  unsigned int v22; // ecx
  char *v23; // r12
  int v24; // eax
  __int64 (__fastcall *v25)(__int64, int, unsigned __int64); // rax
  __int64 (__fastcall **v26)(__int64, int, unsigned __int64); // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  void *v31; // rdx
  __int64 v32; // rax
  ULONG *v33; // r14
  __int64 v34; // [rsp+40h] [rbp-118h]
  ULONG Size; // [rsp+48h] [rbp-110h] BYREF
  unsigned int v36; // [rsp+4Ch] [rbp-10Ch]
  __int64 (__fastcall **v37)(__int64, int, unsigned __int64); // [rsp+50h] [rbp-108h]
  unsigned int v38; // [rsp+58h] [rbp-100h]
  _DWORD *v39; // [rsp+60h] [rbp-F8h]
  char *v40; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v41; // [rsp+70h] [rbp-E8h] BYREF
  unsigned int *v42; // [rsp+78h] [rbp-E0h]
  char *v43; // [rsp+80h] [rbp-D8h]
  char *v44; // [rsp+88h] [rbp-D0h]
  __int64 v45; // [rsp+90h] [rbp-C8h]
  __int64 v46; // [rsp+98h] [rbp-C0h]
  __int64 v47; // [rsp+A0h] [rbp-B8h]
  char *v48; // [rsp+A8h] [rbp-B0h]
  char *v49; // [rsp+B0h] [rbp-A8h]
  ULONG *v50; // [rsp+B8h] [rbp-A0h]
  unsigned __int64 v51; // [rsp+C0h] [rbp-98h]
  __int64 v52; // [rsp+C8h] [rbp-90h]
  _QWORD v53[8]; // [rsp+D0h] [rbp-88h] BYREF

  v52 = a1;
  Size = 0;
  v41 = 0LL;
  v2 = *(_QWORD *)(a1 + 56);
  v3 = *(_QWORD *)(v2 + 48);
  v45 = v3;
  v50 = (ULONG *)(v2 + 72);
  LdrpLogDllState(v3, (unsigned __int16 *)(v2 + 72), 5286);
  LdrpHandlePendingModuleReplaced(a1);
  memset_thunk_772440563353939046(v53, 0, 0x40uLL);
  HIDWORD(v34) = 0;
  v36 = 0;
  while ( 1 )
  {
    v4 = *(unsigned int *)(a1 + 128);
    if ( (unsigned int)v4 >= *(_DWORD *)(a1 + 104) )
    {
      v20 = LdrpDoPostSnapWork(a1);
      if ( v20 >= 0 )
      {
        LdrpLogDllState(*(_QWORD *)(v2 + 48), (unsigned __int16 *)(v2 + 72), 5287);
        *(_DWORD *)(*(_QWORD *)(v2 + 152) + 56LL) = 5;
      }
      goto LABEL_39;
    }
    _mm_lfence();
    v5 = (unsigned int)v4;
    v6 = LdrpHandleReplacedModule(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v4));
    v7 = *(_QWORD **)(*(_QWORD *)(a1 + 88) + 8 * v5);
    if ( v7 != (_QWORD *)v6 )
    {
      LdrpFreeReplacedModule(v7);
      *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * v5) = v6;
    }
    v8 = *(_QWORD *)(a1 + 136);
    v9 = *(_DWORD *)(v8 + 20 * v5);
    v10 = (__int64 (__fastcall **)(__int64, int, unsigned __int64))(v3 + *(unsigned int *)(v8 + 20 * v5 + 16));
    v37 = v10;
    if ( v9 && v9 <= *(_DWORD *)(v2 + 64) )
    {
      v11 = (__int64 (__fastcall **)(__int64, int, unsigned __int64))(v45 + v9);
    }
    else
    {
      v11 = v10;
    }
    if ( v6 )
    {
      break;
    }
LABEL_34:
    ++*(_DWORD *)(a1 + 128);
    v3 = v45;
  }
  v12 = *(char **)(v6 + 48);
  v40 = v12;
  v13 = RtlImageDirectoryEntryToData(v12, 1u, 0, &Size);
  v39 = v13;
  if ( v13 )
  {
    v14 = 0LL;
    do
    {
      if ( !v53[v14] )
      {
        break;
      }
      if ( v12 == (char *)v53[v14] )
      {
        break;
      }
      v14 = (unsigned int)(v14 + 1);
    }
    while ( (unsigned int)v14 < 8 );
    if ( (_DWORD)v14 == 8 || !v53[v14] )
    {
      RtlGuardCheckImageBase(v12, 0);
      v53[HIDWORD(v34)] = v12;
      HIDWORD(v34) = (BYTE4(v34) + 1) & 7;
      v13 = v39;
    }
    v15 = (char *)v13 + Size;
    v43 = v15;
    v16 = &v12[v13[7]];
    v44 = v16;
    v38 = v13[6];
    v49 = &v12[v13[8]];
    v48 = &v12[v13[9]];
    v17 = *(unsigned int *)(a1 + 132);
    v18 = (unsigned int *)&v11[v17];
    v37 = (__int64 (__fastcall **)(__int64, int, unsigned __int64))((char *)v37 + v17 * 8);
    while ( 1 )
    {
      v42 = v18;
      v19 = *(_QWORD *)v18;
      if ( !*(_QWORD *)v18 )
      {
        *(_DWORD *)(a1 + 132) = 0;
        goto LABEL_34;
      }
      v20 = STATUS_PROCEDURE_NOT_FOUND;
      LODWORD(v34) = -1073741702;
      v51 = (unsigned __int64)v19 >> 63;
      v21 = -4530927LL;
      v22 = *v18;
      if ( v19 < 0 )
      {
        break;
      }
      v27 = *v18;
      v46 = v27;
      v28 = *(_QWORD *)(v2 + 48);
      v47 = v28;
      v23 = (char *)(v27 + v28 + 2);
      if ( (*(_DWORD *)(a1 + 32) & 0x2000000) != 0 )
      {
        v32 = LdrpCheckRedirection(v2, v6, (char *)(v27 + v28 + 2));
        v21 = v32;
        if ( v32 != -4530927 )
        {
          LdrpLogInternal(
            (__int64)"minkernel\\ldr\\ldrsnap.c",
            3523LL,
            "LdrpSnapModule",
            2,
            "Import '%s' of DLL '%wZ' is redirected to 0x%p",
            v23,
            v2 + 72,
            v32,
            v34);
          goto LABEL_23;
        }
        v27 = v46;
        v28 = v47;
      }
      v24 = LdrpNameToOrdinal(v23, *(unsigned __int16 *)(v28 + v27), v40, v38, (__int64)v49, (__int64)v48);
      if ( v24 >= 0 )
      {
        v13 = v39;
        v15 = v43;
        v16 = v44;
        goto LABEL_20;
      }
LABEL_22:
      if ( v20 < 0 )
      {
        if ( v20 == STATUS_PROCEDURE_NOT_FOUND || v20 == STATUS_DLL_NOT_FOUND )
        {
          if ( CompatCachepLookupCdb(*(wchar_t **)(v2 + 80), 128) || CompatCachepLookupCdb(*(wchar_t **)(v6 + 80), 128) )
          {
            v33 = (ULONG *)(v2 + 72);
            LdrpLogLoadFailureEtwEvent((unsigned __int16 *)(v2 + 72), (unsigned __int16 *)(v6 + 72), 1, &LoadFailure, 0);
            LdrpLogLoadFailureEtwEvent(
              (unsigned __int16 *)(v2 + 72),
              (unsigned __int16 *)(v6 + 72),
              1,
              &LoadFailureOperational,
              1);
          }
          else
          {
            v33 = v50;
          }
          if ( (_BYTE)v51 )
          {
            v20 = STATUS_ORDINAL_NOT_FOUND;
            v23 = (char *)v36;
          }
          else
          {
            v20 = STATUS_ENTRYPOINT_NOT_FOUND;
          }
          LdrpReportError(v33, v23, v20);
        }
        goto LABEL_39;
      }
LABEL_23:
      v25 = RtlpHpRedirectHeapExport((char *(__fastcall *)(__int64, int, unsigned __int64, unsigned __int64))v21);
      v26 = v37;
      *v37 = v25;
      v18 = v42 + 2;
      v37 = v26 + 1;
      ++*(_DWORD *)(a1 + 132);
      v13 = v39;
      v15 = v43;
      v16 = v44;
    }
    v23 = 0LL;
    v36 = (unsigned __int16)v22;
    v24 = (unsigned __int16)v22 - v13[4];
LABEL_20:
    if ( (unsigned int)v24 < v13[5] )
    {
      if ( *(_DWORD *)&v16[4 * v24] )
      {
        v21 = (unsigned __int64)&v40[*(unsigned int *)&v16[4 * v24]];
        v20 = 0;
        if ( v21 > (unsigned __int64)v13 && v21 < (unsigned __int64)v15 )
        {
          v29 = LdrpResolveForwarder((char *)v21, (__int64 *)v6, v2, (__int64 *)&v41);
          v20 = v29;
          if ( v29 == 259 )
          {
            return 0LL;
          }
          if ( v29 >= 0 )
          {
            v21 = v41;
          }
        }
      }
    }
    goto LABEL_22;
  }
  LdrpLogInternal(
    (__int64)"minkernel\\ldr\\ldrsnap.c",
    3425LL,
    "LdrpSnapModule",
    0,
    "DLL \"%wZ\" does not contain an export table\n",
    v6 + 72);
  v20 = STATUS_INVALID_IMAGE_FORMAT;
LABEL_39:
  v31 = *(void **)(a1 + 192);
  if ( v31 )
  {
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v31);
    *(_QWORD *)(a1 + 192) = 0LL;
  }
  if ( v20 < 0 )
  {
    LdrpLogError(v20, 25, 0, (unsigned __int16 *)a1);
  }
  return (unsigned int)v20;
}
