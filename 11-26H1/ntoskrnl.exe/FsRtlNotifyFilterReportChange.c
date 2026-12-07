/*
 * XREFs of FsRtlNotifyFilterReportChange
 * Callers:
 *     FsRtlNotifyFullReportChange
 *     FsRtlNotifyReportChange
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireFastMutexUnsafe
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExReleaseFastMutexUnsafe
 *     FsRtlIsNtstatusExpected
 *     FsRtlNotifyCompleteIrpList
 *     FsRtlNotifyUpdateBuffer
 *     memcmp
 *     memset_0
 *     MmMapLockedPagesSpecifyCache
 *     PsChargePoolQuota
 *     PsReturnProcessPagedPoolQuota
 *     RtlMultiByteToUnicodeSize
 */

void __stdcall FsRtlNotifyFilterReportChange(
        PNOTIFY_SYNC NotifySync,
        PLIST_ENTRY NotifyList,
        PSTRING FullTargetName,
        USHORT TargetNameOffset,
        PSTRING StreamName,
        PSTRING NormalizedParentName,
        ULONG FilterMatch,
        ULONG Action,
        PVOID TargetContext,
        PVOID FilterContext)
{
  USHORT v10; // r12
  PSTRING v11; // r13
  PLIST_ENTRY v12; // r8
  USHORT v14; // dx
  struct _KTHREAD *CurrentThread; // rbx
  struct _KTHREAD **v16; // r14
  _QWORD *p_Flink; // r14
  __int64 v18; // rsi
  PSTRING v19; // rbx
  const void **v20; // r9
  size_t v21; // rax
  __int16 v22; // cx
  char *v23; // rdx
  bool v24; // zf
  char v25; // r15
  char v26; // r10
  __int16 v27; // dx
  unsigned int v28; // eax
  unsigned __int16 v29; // ax
  int v30; // r14d
  unsigned int v31; // r14d
  unsigned int *v32; // rbx
  unsigned int v33; // r12d
  unsigned int v34; // r13d
  unsigned int v35; // eax
  unsigned int v36; // edx
  _WORD *v37; // rax
  WCHAR **v38; // r15
  __int16 v39; // ax
  __int64 v40; // rcx
  WCHAR *Pool2; // rbx
  __int64 v42; // rax
  WCHAR *v43; // rcx
  USHORT v44; // ax
  __int16 v45; // cx
  __int16 v46; // dx
  char **p_Buffer; // rax
  char *Buffer; // r9
  __int64 v49; // r8
  __int64 v50; // rdx
  unsigned __int8 *v51; // rbx
  char *v52; // r14
  USHORT v53; // cx
  __int16 v54; // ax
  char v55; // r11
  int v56; // r8d
  int v57; // r9d
  unsigned int v58; // edx
  unsigned __int16 *v59; // r10
  unsigned __int16 *v60; // r10
  ULONG v61; // r14d
  const CHAR *v62; // rax
  unsigned __int16 v63; // cx
  ULONG Length; // r8d
  __int64 v65; // rcx
  unsigned int v66; // ebx
  char updated; // al
  char v68; // [rsp+40h] [rbp-158h]
  unsigned __int16 v69; // [rsp+44h] [rbp-154h]
  int v70; // [rsp+44h] [rbp-154h]
  USHORT v71; // [rsp+48h] [rbp-150h]
  unsigned __int16 v72; // [rsp+50h] [rbp-148h]
  unsigned int Amount; // [rsp+54h] [rbp-144h]
  CHAR *MultiByteString[2]; // [rsp+70h] [rbp-128h] BYREF
  ULONG BytesInUnicodeString; // [rsp+80h] [rbp-118h] BYREF
  ULONG v77; // [rsp+84h] [rbp-114h] BYREF
  ULONG v78; // [rsp+88h] [rbp-110h] BYREF
  unsigned int *v79; // [rsp+90h] [rbp-108h]
  _QWORD *v80; // [rsp+98h] [rbp-100h]
  _WORD *v81; // [rsp+A0h] [rbp-F8h]
  unsigned int *v82; // [rsp+A8h] [rbp-F0h]
  __int64 v83; // [rsp+B0h] [rbp-E8h]
  char *v84; // [rsp+B8h] [rbp-E0h]
  const void *v85; // [rsp+C0h] [rbp-D8h] BYREF
  const CHAR *v86; // [rsp+C8h] [rbp-D0h]
  unsigned int v87; // [rsp+D4h] [rbp-C4h]
  const CHAR *v88; // [rsp+D8h] [rbp-C0h]
  PSTRING v89; // [rsp+E0h] [rbp-B8h]
  unsigned int v90; // [rsp+E8h] [rbp-B0h]
  __int64 v91; // [rsp+F0h] [rbp-A8h]
  _QWORD *v92; // [rsp+F8h] [rbp-A0h]
  __int128 v93; // [rsp+100h] [rbp-98h] BYREF
  PSTRING v94; // [rsp+110h] [rbp-88h]
  _WORD *p_Length; // [rsp+118h] [rbp-80h]
  PSTRING v96; // [rsp+120h] [rbp-78h]
  __int64 v97; // [rsp+128h] [rbp-70h]
  _QWORD *v98; // [rsp+130h] [rbp-68h]
  __int64 v99; // [rsp+138h] [rbp-60h]
  _QWORD *v100; // [rsp+140h] [rbp-58h]
  _DWORD *v101; // [rsp+148h] [rbp-50h]
  _QWORD *v102; // [rsp+150h] [rbp-48h]

  v10 = TargetNameOffset;
  v11 = FullTargetName;
  v12 = NotifyList;
  v93 = 0LL;
  v83 = 0LL;
  v85 = 0LL;
  *(_OWORD *)MultiByteString = 0LL;
  if ( !TargetNameOffset && v11 )
  {
    return;
  }
  v94 = v11;
  p_Length = &v11->Length;
  v14 = TargetNameOffset;
  v89 = StreamName;
  v96 = StreamName;
  v68 = 0;
  v84 = 0LL;
  v88 = 0LL;
  v86 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v16 = (struct _KTHREAD **)((char *)NotifySync + 56);
  v102 = (_QWORD *)((char *)NotifySync + 56);
  if ( CurrentThread != *((struct _KTHREAD **)NotifySync + 7) )
  {
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)NotifySync);
    *v16 = CurrentThread;
    v14 = v10;
    v12 = NotifyList;
  }
  v101 = (_DWORD *)((char *)NotifySync + 64);
  ++*((_DWORD *)NotifySync + 16);
  p_Flink = &v12->Flink->Flink;
  v71 = v83;
  v72 = (unsigned __int16)v85;
  v69 = (unsigned __int16)MultiByteString[0];
  while ( 1 )
  {
    v80 = p_Flink;
    if ( p_Flink == (_QWORD *)v12 )
    {
      break;
    }
    v98 = p_Flink;
    v18 = (__int64)(p_Flink - 4);
    v92 = p_Flink - 4;
    v100 = p_Flink - 4;
    if ( !v11 )
    {
      if ( TargetContext != *(PVOID *)(v18 + 24) )
      {
        goto LABEL_13;
      }
      MultiByteString[1] = 0LL;
      v69 = 0;
      LOWORD(MultiByteString[0]) = 0;
      v26 = 1;
      v68 = 1;
      v25 = 0;
      v19 = NormalizedParentName;
LABEL_26:
      v81 = (_WORD *)(v18 + 72);
      v27 = *(_WORD *)(v18 + 72);
      if ( (v27 & 2) == 0 )
      {
        Amount = *(_DWORD *)(v18 + 96);
        if ( Amount )
        {
          v97 = v18 + 72;
          v91 = 0LL;
          v79 = (unsigned int *)(v18 + 100);
          v28 = *(_DWORD *)(v18 + 100);
          if ( v28 )
          {
            goto LABEL_29;
          }
          v40 = *(_QWORD *)(v18 + 48);
          if ( v40 != v18 + 48 )
          {
            v91 = v40 - 168;
            v28 = *(_DWORD *)(*(_QWORD *)(v40 + 16) + 8LL);
LABEL_29:
            Amount = v28;
          }
          if ( v25 )
          {
            v29 = 0;
            v69 = 0;
            LOWORD(MultiByteString[0]) = 0;
          }
          else if ( v26 )
          {
            v29 = v69;
          }
          else
          {
            v46 = v27 & 0x10;
            p_Buffer = &v94->Buffer;
            if ( v46 || (Buffer = v19->Buffer, Buffer != *p_Buffer) )
            {
              v51 = (unsigned __int8 *)(v18 + 144);
              v52 = v84;
              if ( !v84 )
              {
                v52 = *p_Buffer;
                v84 = *p_Buffer;
                v53 = v10;
                v71 = v10;
                LOWORD(v83) = v10;
                v54 = *v51;
                if ( TargetNameOffset != v54 )
                {
                  v53 = TargetNameOffset - v54;
                  v71 = TargetNameOffset - v54;
                  LOWORD(v83) = TargetNameOffset - v54;
                }
                WORD1(v83) = v53;
              }
              v55 = 0;
              v56 = 0;
              if ( !v46 )
              {
                v57 = 1;
                v58 = 0;
                if ( *(_BYTE *)(v18 + 144) == 1 )
                {
                  while ( 1 )
                  {
                    v59 = *(unsigned __int16 **)(v18 + 136);
                    if ( v58 >= *v59 )
                    {
                      break;
                    }
                    if ( *(_BYTE *)(v58 + *((_QWORD *)v59 + 1)) == 92 )
                    {
                      ++v57;
                    }
                    ++v58;
                  }
                  while ( v52[v56] != 92 || (unsigned __int8)++v55 != v57 )
                  {
                    ++v56;
                  }
                }
                else
                {
                  while ( 1 )
                  {
                    v60 = *(unsigned __int16 **)(v18 + 136);
                    if ( v58 >= *v60 >> 1 )
                    {
                      break;
                    }
                    if ( *(_WORD *)(*((_QWORD *)v60 + 1) + 2LL * v58) == 92 )
                    {
                      ++v57;
                    }
                    ++v58;
                  }
                  while ( *(_WORD *)&v52[2 * v56] != 92 || (unsigned __int8)++v55 != v57 )
                  {
                    ++v56;
                  }
                  v56 *= *(unsigned __int8 *)(v18 + 144);
                }
                v26 = v68;
              }
              v70 = v56 + *v51;
              MultiByteString[1] = &v52[v70];
              v29 = v71 - v70;
            }
            else
            {
              v49 = *(unsigned __int8 *)(v18 + 144);
              v50 = **(unsigned __int16 **)(v18 + 136);
              MultiByteString[1] = &Buffer[v49 + v50];
              v29 = v19->Length - v49 - v50;
            }
            v69 = v29;
            LOWORD(MultiByteString[0]) = v29;
            WORD1(MultiByteString[0]) = v29;
          }
          v30 = 12;
          if ( v26 )
          {
            v31 = v89->Length + 12;
          }
          else
          {
            if ( !v25 )
            {
              if ( *(_BYTE *)(v18 + 144) == 1 )
              {
                BytesInUnicodeString = 0;
                RtlMultiByteToUnicodeSize(&BytesInUnicodeString, MultiByteString[1], v29);
                v61 = BytesInUnicodeString;
              }
              else
              {
                v61 = v29;
              }
              v30 = v61 + 14;
            }
            v62 = v88;
            if ( v88 )
            {
              v63 = v72;
            }
            else
            {
              v62 = &v11->Buffer[v10];
              v88 = v62;
              v86 = v62;
              v63 = *p_Length - v10;
              v72 = v63;
              LOWORD(v85) = v63;
              WORD1(v85) = v63;
            }
            if ( *(_BYTE *)(v18 + 144) == 1 )
            {
              v77 = 0;
              RtlMultiByteToUnicodeSize(&v77, v62, v63);
              v31 = v77 + v30;
            }
            else
            {
              v31 = v63 + v30;
            }
            if ( StreamName )
            {
              Length = v89->Length;
              if ( *(_BYTE *)(v18 + 144) == 2 )
              {
                v31 += Length + 2;
              }
              else
              {
                v78 = 0;
                RtlMultiByteToUnicodeSize(&v78, StreamName->Buffer, Length);
                v31 += v78 + 2;
              }
            }
          }
          v32 = (unsigned int *)(v18 + 104);
          v82 = (unsigned int *)(v18 + 104);
          v33 = (*(_DWORD *)(v18 + 104) + 3) & 0xFFFFFFFC;
          v87 = v33;
          v34 = v33 + v31;
          v90 = v33 + v31;
          v35 = -1;
          if ( v33 + v31 >= v33 )
          {
            v35 = v33 + v31;
          }
          v36 = Amount;
          if ( v31 > Amount || v34 < v33 || v35 > Amount )
          {
            v37 = v81;
            v38 = (WCHAR **)(v18 + 88);
          }
          else
          {
            Pool2 = 0LL;
            v38 = (WCHAR **)(v18 + 88);
            v99 = v18 + 88;
            v42 = *(_QWORD *)(v18 + 88);
            if ( v42 )
            {
              *(_DWORD *)(*(unsigned int *)(v18 + 108) + v42) = v33 - *(_DWORD *)(v18 + 108);
              *(_DWORD *)(v18 + 108) = v33;
              v43 = *v38;
              Pool2 = (WCHAR *)((char *)*v38 + v33);
              v36 = Amount;
            }
            else
            {
              if ( !v91 )
              {
                goto LABEL_118;
              }
              v43 = *(WCHAR **)(v91 + 24);
              if ( v43 )
              {
                Pool2 = *(WCHAR **)(v91 + 24);
                *v38 = v43;
                *v79 = Amount;
                goto LABEL_52;
              }
              v65 = *(_QWORD *)(v91 + 8);
              if ( v65 )
              {
                if ( (*(_BYTE *)(v65 + 10) & 5) != 0 )
                {
                  Pool2 = *(WCHAR **)(v65 + 24);
                }
                else
                {
                  Pool2 = (WCHAR *)MmMapLockedPagesSpecifyCache((PMDL)v65, 0, MmCached, 0LL, 0, 0x40000010u);
                  v36 = Amount;
                }
                *v38 = Pool2;
                *v79 = v36;
                v43 = Pool2;
              }
              else
              {
LABEL_118:
                v43 = *(WCHAR **)(v18 + 88);
              }
            }
LABEL_52:
            if ( !v43 )
            {
              v66 = v36;
              PsChargePoolQuota(*(PEPROCESS *)(v18 + 120), PagedPool, v36);
              Pool2 = (WCHAR *)ExAllocatePool2(
                                 POOL_FLAG_UNINITIALIZED|POOL_FLAG_RAISE_ON_FAILURE|POOL_FLAG_PAGED,
                                 v66,
                                 'NrSF');
              *v38 = Pool2;
              *(_QWORD *)(v18 + 80) = Pool2;
              *v79 = Amount;
            }
            if ( !Pool2 )
            {
              v32 = v82;
              v37 = v81;
              goto LABEL_39;
            }
            if ( v33 > *v82 )
            {
              memset_0((char *)*v38 + *v82, 0, v33 - *v82);
            }
            updated = FsRtlNotifyUpdateBuffer(
                        Pool2,
                        Action,
                        (const void **)MultiByteString,
                        &v85,
                        (PCCH *)StreamName,
                        *(_BYTE *)(v18 + 144) == 2,
                        v31);
            v32 = v82;
            v24 = updated == 0;
            v37 = v81;
            if ( !v24 )
            {
              *v82 = v34;
              goto LABEL_39;
            }
          }
          *v37 |= 2u;
LABEL_39:
          if ( (*(_BYTE *)v37 & 2) != 0 && *v38 )
          {
            if ( *(_QWORD *)(v18 + 80) )
            {
              PsReturnProcessPagedPoolQuota(*(_QWORD *)(v18 + 120), *v79);
              ExFreePoolWithTag(*(PVOID *)(v18 + 80), 0);
            }
            *v38 = 0LL;
            *(_QWORD *)(v18 + 80) = 0LL;
            *(_DWORD *)(v18 + 108) = 0;
            *v32 = 0;
            *v79 = 0;
          }
          v11 = FullTargetName;
          v10 = TargetNameOffset;
          p_Flink = v80;
        }
      }
      v39 = *((_WORD *)v100 + 36);
      if ( Action == 4 )
      {
        *((_WORD *)v100 + 36) = v39 | 8;
      }
      else
      {
        *((_WORD *)v100 + 36) = v39 & 0xFFF7;
        if ( *(_QWORD *)(v18 + 48) != v18 + 48 )
        {
          FsRtlNotifyCompleteIrpList(v18, 0);
        }
      }
      goto LABEL_43;
    }
    if ( **(_WORD **)(v18 + 136) && (*(_DWORD *)(v18 + 76) & FilterMatch) != 0 )
    {
      v19 = NormalizedParentName;
      if ( !NormalizedParentName )
      {
        *((_QWORD *)&v93 + 1) = v11->Buffer;
        v44 = v10;
        LOWORD(v93) = v10;
        v45 = *(unsigned __int8 *)(v18 + 144);
        if ( v14 != v45 )
        {
          v44 = v14 - v45;
          LOWORD(v93) = v14 - v45;
        }
        WORD1(v93) = v44;
        v19 = (PSTRING)&v93;
        NormalizedParentName = (PSTRING)&v93;
      }
      v20 = *(const void ***)(v18 + 136);
      v21 = *(unsigned __int16 *)v20;
      if ( (unsigned __int16)v21 <= v19->Length )
      {
        if ( (_WORD)v21 == v19->Length )
        {
          v25 = 1;
LABEL_19:
          if ( !memcmp(v20[1], v19->Buffer, v21)
            && (v25
             || !*(_QWORD *)(v18 + 16)
             || (unsigned __int8)guard_dispatch_icall_no_overrides(
                                   *(_QWORD *)(v18 + 8),
                                   TargetContext,
                                   *(_QWORD *)(v18 + 24)))
            && (!*(_QWORD *)(v18 + 64)
             || !FilterContext
             || (unsigned __int8)guard_dispatch_icall_no_overrides(*(_QWORD *)(v18 + 8), FilterContext)) )
          {
            v26 = v68;
            goto LABEL_26;
          }
LABEL_43:
          v12 = NotifyList;
          goto LABEL_13;
        }
        v22 = *(_WORD *)(v18 + 72);
        if ( (v22 & 1) != 0 )
        {
          if ( (v22 & 0x10) != 0
            || ((v23 = v19->Buffer, *(_BYTE *)(v18 + 144) == 1)
              ? (v24 = v23[v21] == 92)
              : (v24 = *(_WORD *)&v23[v21] == 92),
                v24) )
          {
            v25 = 0;
            goto LABEL_19;
          }
        }
      }
    }
LABEL_13:
    p_Flink = (_QWORD *)*p_Flink;
    v14 = TargetNameOffset;
  }
  v24 = (*v101)-- == 1;
  if ( v24 )
  {
    *v102 = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)NotifySync);
  }
}
