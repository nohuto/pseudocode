/*
 * XREFs of VrpPreOpenOrCreate
 * Callers:
 *     VrpRegistryCallback
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmAllocateExtraParameter
 *     CmpFreeExtraParameter
 *     EtwActivityIdControl
 *     EtwWriteTransfer
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     NLS_UPCASE
 *     ObfDereferenceObject
 *     ObfReferenceObjectWithTag
 *     PsGetCurrentServerSiloGlobals
 *     RtlAppendUnicodeStringToString
 *     RtlAppendUnicodeToString
 *     RtlCompareMemory
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 *     VrpBuildKeyPath
 *     VrpTranslatePath
 */

__int64 __fastcall VrpPreOpenOrCreate(_RTL_BALANCED_NODE *a1, _RTL_BALANCED_NODE *a2)
{
  PCUNICODE_STRING *v2; // r14
  unsigned __int64 *v3; // r12
  _KLOCK_ENTRY_BOOST_BITMAP v4; // rax
  PCUNICODE_STRING v5; // rbx
  char *LockState; // r15
  const UNICODE_STRING *v7; // rcx
  PCUNICODE_STRING v8; // rsi
  unsigned __int16 Length; // ax
  _WORD *v10; // rdi
  unsigned __int64 Thread_low; // rsi
  __int16 v12; // dx
  __int64 v13; // rbx
  __int64 v14; // rax
  char *v15; // r13
  __int64 v16; // rax
  __int64 v17; // rax
  _QWORD *CurrentServerSiloGlobals; // rax
  __int16 v19; // dx
  _KLOCK_ENTRY_BOOST_BITMAP v20; // r13
  int v21; // eax
  int v22; // ebx
  unsigned int EntryFlags; // esi
  _OWORD *Pool2; // rax
  _OWORD *v25; // rbx
  __int128 v26; // xmm1
  int v27; // eax
  UNICODE_STRING v28; // xmm0
  _RTL_BALANCED_NODE *Min; // rdi
  _RTL_BALANCED_NODE *v30; // rax
  UNICODE_STRING *v31; // rax
  SIZE_T v33; // rax
  __int16 v34; // dx
  __int64 v35; // rax
  char *v36; // r15
  __int64 v37; // rax
  _QWORD *v38; // rax
  __int16 v39; // dx
  __int64 v40; // r13
  SIZE_T v41; // rax
  char *v42; // r12
  SIZE_T v43; // rax
  wchar_t *v44; // rbx
  char *j; // rsi
  unsigned __int16 v46; // r15
  int v47; // edx
  __int16 v48; // ax
  __int16 v49; // r11
  SIZE_T v50; // rax
  wchar_t *v51; // r15
  unsigned __int16 *i; // r9
  unsigned __int64 v53; // r10
  unsigned __int64 v54; // r11
  __int128 v55; // xmm0
  _RTL_BALANCED_NODE *v56; // rdi
  _QWORD *ParentValue; // rcx
  _QWORD *k; // rax
  _QWORD *v59; // rdx
  __int64 v60; // rdx
  wchar_t *Buffer; // rcx
  PCUNICODE_STRING v62; // rdx
  int v63; // ecx
  PCUNICODE_STRING v64; // rax
  __int64 *v65; // rdx
  int v66; // ecx
  struct _KLOCK_ENTRIES DestinationString; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v68[2]; // [rsp+B8h] [rbp-48h] BYREF
  GUID ActivityId; // [rsp+C8h] [rbp-38h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+E0h] [rbp-20h] BYREF
  __int16 *v71; // [rsp+F0h] [rbp-10h]
  int v72; // [rsp+F8h] [rbp-8h]
  int v73; // [rsp+FCh] [rbp-4h]
  int *v74; // [rsp+100h] [rbp+0h]
  __int64 v75; // [rsp+108h] [rbp+8h]
  wchar_t *v76; // [rsp+110h] [rbp+10h]
  int v77; // [rsp+118h] [rbp+18h] BYREF
  int v78; // [rsp+11Ch] [rbp+1Ch]
  _KLOCK_ENTRY *Entries; // [rsp+120h] [rbp+20h]
  __int64 v80; // [rsp+128h] [rbp+28h]

  v2 = (PCUNICODE_STRING *)a1->Children[0];
  DestinationString.Entries[0].TreeNode.Children[1] = a2;
  v3 = (unsigned __int64 *)a2;
  DestinationString.Entries[0].WaiterTree.Min = a1;
  v4.AllFields = (unsigned __int64)v2[1];
  v5 = *v2;
  LockState = 0LL;
  DestinationString.Entries[0].EntryLock = (unsigned __int64)v2[11];
  DestinationString.Entries[0].BoostBitmap = v4;
  memset(&DestinationString, 0, 28);
  DestinationString.Entries[0].TreeNode.Children[0] = 0LL;
  *($E07DC2B08D63EB6C711A907C478DC492 *)((char *)&DestinationString.Entries[0].40 + 8) = 0LL;
  *(_OWORD *)v68 = 0LL;
  ActivityId = 0LL;
  EtwActivityIdControl(3u, &ActivityId);
  v7 = (const UNICODE_STRING *)(DestinationString.Entries[0].EntryLock + 16);
  if ( !DestinationString.Entries[0].EntryLock )
  {
    v7 = 0LL;
  }
  if ( !v5->Length || *v5->Buffer != 92 )
  {
    if ( !DestinationString.Entries[0].EntryLock )
    {
      v10 = *(_WORD **)&DestinationString.AvailableEntryBitmap;
      v22 = 0;
      goto LABEL_25;
    }
    v22 = VrpBuildKeyPath(v7, *v2, (PUNICODE_STRING)&DestinationString);
    if ( v22 >= 0 )
    {
      goto LABEL_11;
    }
LABEL_79:
    v10 = *(_WORD **)&DestinationString.AvailableEntryBitmap;
    goto LABEL_80;
  }
  v8 = *v2;
  DestinationString.Entries[0].TreeNode.ParentValue = 0LL;
  Length = v8->Length;
  DestinationString.Entries[0].OwnerTree.Root = 0LL;
  WORD1(DestinationString.Thread) = Length;
  if ( (unsigned __int16)(Length + 2) < Length )
  {
    v22 = -1073741811;
    goto LABEL_79;
  }
  WORD1(DestinationString.Thread) = Length + 2;
  *(_QWORD *)&DestinationString.AvailableEntryBitmap = ExAllocatePool2(
                                                         POOL_FLAG_PAGED,
                                                         (unsigned __int16)(Length + 2),
                                                         'geRV');
  v10 = *(_WORD **)&DestinationString.AvailableEntryBitmap;
  if ( !*(_QWORD *)&DestinationString.AvailableEntryBitmap )
  {
    v22 = -1073741670;
    goto LABEL_80;
  }
  RtlCopyUnicodeString((PUNICODE_STRING)&DestinationString, (PCUNICODE_STRING)&DestinationString.Entries[0].TreeNode.16);
  if ( v8->Length )
  {
    if ( *v8->Buffer != 92 )
    {
      RtlAppendUnicodeToString((PUNICODE_STRING)&DestinationString, L"\\");
    }
    RtlAppendUnicodeStringToString((PUNICODE_STRING)&DestinationString, v8);
  }
LABEL_11:
  Thread_low = LOWORD(DestinationString.Thread);
  v12 = 0;
  v10 = *(_WORD **)&DestinationString.AvailableEntryBitmap;
  v13 = 0LL;
  if ( LOWORD(DestinationString.Thread) )
  {
    do
    {
      v14 = 2 * v13;
      if ( *(_WORD *)(2 * v13 + *(_QWORD *)&DestinationString.AvailableEntryBitmap) != 92 )
      {
        break;
      }
      ++v13;
    }
    while ( v14 + 2 < (unsigned __int64)LOWORD(DestinationString.Thread) );
  }
  v15 = (char *)(2 * v13 + *(_QWORD *)&DestinationString.AvailableEntryBitmap);
  if ( 2 * v13 < (unsigned __int64)LOWORD(DestinationString.Thread) )
  {
    do
    {
      v16 = 2 * v13;
      if ( *(_WORD *)(2 * v13 + *(_QWORD *)&DestinationString.AvailableEntryBitmap) == 92 )
      {
        break;
      }
      v12 += 2;
      ++v13;
    }
    while ( v16 + 2 < (unsigned __int64)LOWORD(DestinationString.Thread) );
  }
  if ( 2 * v13 < (unsigned __int64)LOWORD(DestinationString.Thread) )
  {
    do
    {
      v17 = 2 * v13;
      if ( *(_WORD *)(2 * v13 + *(_QWORD *)&DestinationString.AvailableEntryBitmap) != 92 )
      {
        break;
      }
      ++v13;
    }
    while ( v17 + 2 < (unsigned __int64)LOWORD(DestinationString.Thread) );
  }
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  if ( v19 == 16 )
  {
    DestinationString.Entries[0].TreeNode.ParentValue = CurrentServerSiloGlobals[150];
    v33 = RtlCompareMemory(v15, VrpRegistryString.Buffer, 0x10uLL);
    if ( v33 != 16 )
    {
      v50 = v33 >> 1;
      v51 = &VrpRegistryString.Buffer[v50];
      for ( i = (unsigned __int16 *)&v15[v50 * 2]; i < (unsigned __int16 *)v15 + 8; ++i )
      {
        v53 = *i;
        v54 = *v51;
        if ( (_WORD)v53 != (_WORD)v54 )
        {
          if ( (unsigned int)v53 >= 0x61 )
          {
            if ( (unsigned int)v53 > 0x7A )
            {
              if ( DestinationString.Entries[0].TreeNode.ParentValue && (unsigned __int16)v53 >= 0xC0u )
              {
                LOWORD(v53) = *(_WORD *)(DestinationString.Entries[0].TreeNode.ParentValue
                                       + 2
                                       * ((v53 & 0xF)
                                        + *(unsigned __int16 *)(DestinationString.Entries[0].TreeNode.ParentValue
                                                              + 2LL
                                                              * (((unsigned __int8)v53 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(DestinationString.Entries[0].TreeNode.ParentValue + 2 * (v53 >> 8))))))
                            + v53;
              }
            }
            else
            {
              LOWORD(v53) = v53 - 32;
            }
          }
          if ( (unsigned int)v54 >= 0x61 )
          {
            if ( (unsigned int)v54 > 0x7A )
            {
              if ( DestinationString.Entries[0].TreeNode.ParentValue && (unsigned __int16)v54 >= 0xC0u )
              {
                LOWORD(v54) = *(_WORD *)(DestinationString.Entries[0].TreeNode.ParentValue
                                       + 2
                                       * ((v54 & 0xF)
                                        + *(unsigned __int16 *)(DestinationString.Entries[0].TreeNode.ParentValue
                                                              + 2LL
                                                              * (((unsigned __int8)v54 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(DestinationString.Entries[0].TreeNode.ParentValue + 2 * (v54 >> 8))))))
                            + v54;
              }
            }
            else
            {
              LOWORD(v54) = v54 - 32;
            }
          }
          if ( (_WORD)v53 != (_WORD)v54 )
          {
LABEL_55:
            v3 = (unsigned __int64 *)DestinationString.Entries[0].TreeNode.Children[1];
            goto LABEL_46;
          }
        }
        ++v51;
      }
      v3 = (unsigned __int64 *)DestinationString.Entries[0].TreeNode.Children[1];
    }
    v34 = 0;
    if ( 2 * v13 < Thread_low )
    {
      do
      {
        v35 = 2 * v13;
        if ( v10[v13] != 92 )
        {
          break;
        }
        ++v13;
      }
      while ( v35 + 2 < Thread_low );
    }
    v36 = (char *)&v10[v13];
    if ( 2 * v13 < Thread_low )
    {
      do
      {
        v37 = 2 * v13;
        if ( v10[v13] == 92 )
        {
          break;
        }
        v34 += 2;
        ++v13;
      }
      while ( v37 + 2 < Thread_low );
    }
    v38 = PsGetCurrentServerSiloGlobals();
    if ( v39 == 4 )
    {
      v40 = v38[150];
      v41 = RtlCompareMemory(v36, VrpWcString.Buffer, 4uLL);
      if ( v41 != 4 )
      {
        v42 = v36 + 4;
        v43 = v41 >> 1;
        v44 = &VrpWcString.Buffer[v43];
        for ( j = &v36[v43 * 2]; j < v42; j += 2 )
        {
          v46 = *(_WORD *)j;
          v47 = *v44;
          if ( *(_WORD *)j != (_WORD)v47 )
          {
            NLS_UPCASE(v40, v47);
            v48 = NLS_UPCASE(v40, v46);
            if ( v48 != v49 )
            {
              goto LABEL_55;
            }
          }
          ++v44;
        }
      }
      LockState = (char *)DestinationString.Entries[0].LockState.LockState;
      v22 = -1073741790;
      goto LABEL_76;
    }
LABEL_46:
    LockState = (char *)DestinationString.Entries[0].LockState.LockState;
  }
  v20.AllFields = (unsigned __int64)DestinationString.Entries[0].BoostBitmap;
  *(_DWORD *)&DestinationString.Entries[0].LockState.0 = 0;
  v21 = VrpTranslatePath(
          v3,
          (void *)DestinationString.Entries[0].BoostBitmap.AllFields,
          DestinationString.Entries[0].EntryLock,
          &DestinationString,
          (__m128i *)(&DestinationString.Entries[0].CpuPriorityKey + 8),
          (PVOID *)DestinationString.Entries[0].TreeNode.Children,
          (__int64)v68,
          (int *)&DestinationString.Entries[0].8,
          DestinationString.Entries);
  v22 = v21;
  if ( v21 == -1073741772 )
  {
    v22 = 0;
    goto LABEL_25;
  }
  if ( v21 < 0 )
  {
LABEL_80:
    if ( v22 != -1073740541 )
    {
      goto LABEL_76;
    }
    goto LABEL_81;
  }
  EntryFlags = DestinationString.Entries[0].EntryFlags;
  if ( (DestinationString.Entries[0].StaticByte & 4) == 0 )
  {
    WORD1(DestinationString.Entries[0].TreeNode.Children[0][2].Left) = *(_WORD *)(v20.AllFields + 50);
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x48uLL, 'geRV');
    v25 = Pool2;
    if ( Pool2 )
    {
      *(_QWORD *)Pool2 = v2[1];
      Pool2[1] = **v2;
      v26 = (__int128)*v2[14];
      Pool2[3] = *(_OWORD *)&DestinationString.Thread;
      Pool2[2] = v26;
      RtlInitUnicodeString((PUNICODE_STRING)&DestinationString, 0LL);
      v27 = (int)DestinationString.Entries[0].LockState.0;
      v28 = *(UNICODE_STRING *)((char *)&DestinationString.Entries[0].40 + 8);
      Min = DestinationString.Entries[0].WaiterTree.Min;
      *((_DWORD *)v25 + 16) = EntryFlags;
      LODWORD(Min->Right) = v27;
      v30 = DestinationString.Entries[0].TreeNode.Children[0];
      *((_QWORD *)v25 + 1) = v3;
      v2[1] = (PCUNICODE_STRING)v30;
      v31 = (UNICODE_STRING *)*v2;
      v2[10] = (PCUNICODE_STRING)v25;
      DestinationString.Entries[0].TreeNode.Children[0] = 0LL;
      *v31 = v28;
      RtlInitUnicodeString((PUNICODE_STRING)(&DestinationString.Entries[0].CpuPriorityKey + 8), 0LL);
      v22 = 0;
      v10 = *(_WORD **)&DestinationString.AvailableEntryBitmap;
      *v2[14] = *(PCUNICODE_STRING)v68;
      goto LABEL_25;
    }
    goto LABEL_100;
  }
  LockState = CmAllocateExtraParameter();
  if ( !LockState )
  {
LABEL_100:
    v22 = -1073741670;
LABEL_76:
    if ( (unsigned int)dword_140E0A600 > 2 )
    {
      v64 = *v2;
      v65 = &EmptyUnicodeString;
      DestinationString.Thread = (_KTHREAD *)0x20B000000LL;
      *(_QWORD *)&DestinationString.AvailableEntryBitmap = 0LL;
      if ( v64->Buffer )
      {
        v65 = (__int64 *)v64;
      }
      v66 = *(unsigned __int16 *)v65;
      v76 = (wchar_t *)v65[1];
      Entries = DestinationString.Entries;
      UserData.Ptr = (ULONGLONG)off_140E0A608;
      v77 = v66;
      v74 = &v77;
      v75 = 2LL;
      v78 = 0;
      *(_DWORD *)&DestinationString.Entries[0].LockState.0 = v22;
      v80 = 4LL;
      UserData.Size = *(unsigned __int16 *)off_140E0A608;
      v71 = &word_14005D64E;
      UserData.Reserved = 2;
      v72 = 40;
      v73 = 1;
      DestinationString.Entries[0].EntryFlags = (unsigned int)&TraceLoggingMetadataEnd
                                              - (unsigned int)&TraceLoggingMetadata;
      EtwWriteTransfer(qword_140E0A620, (PCEVENT_DESCRIPTOR)&DestinationString, &ActivityId, 0LL, 5u, &UserData);
    }
    goto LABEL_25;
  }
  ObfReferenceObjectWithTag(v3, 'geRV');
  v55 = *(_OWORD *)&DestinationString.Thread;
  *(_QWORD *)LockState = v3;
  *((_DWORD *)LockState + 2) = EntryFlags & 0xFFFFFFFB;
  *((_OWORD *)LockState + 1) = v55;
  RtlInitUnicodeString((PUNICODE_STRING)&DestinationString, 0LL);
  v56 = DestinationString.Entries[0].WaiterTree.Min;
  ParentValue = (_QWORD *)DestinationString.Entries[0].WaiterTree.Min->ParentValue;
  for ( k = (_QWORD *)*ParentValue; k != ParentValue; k = (_QWORD *)*k )
  {
    v60 = k[2] - *((_QWORD *)LockState - 4);
    if ( !v60 )
    {
      v60 = k[3] - *((_QWORD *)LockState - 3);
    }
    if ( !v60 )
    {
      v10 = *(_WORD **)&DestinationString.AvailableEntryBitmap;
      v22 = -1073741771;
      goto LABEL_76;
    }
  }
  v59 = (_QWORD *)ParentValue[1];
  if ( (_QWORD *)*v59 != ParentValue )
  {
    __fastfail(3u);
  }
  *((_QWORD *)LockState - 5) = v59;
  *((_QWORD *)LockState - 6) = ParentValue;
  *v59 = LockState - 48;
  ParentValue[1] = LockState - 48;
  Buffer = (*v2)->Buffer;
  if ( Buffer )
  {
    ExFreePoolWithTag(Buffer, 'geRV');
  }
  **v2 = *(PCUNICODE_STRING)((char *)&DestinationString.Entries[0].40 + 8);
  RtlInitUnicodeString((PUNICODE_STRING)(&DestinationString.Entries[0].CpuPriorityKey + 8), 0LL);
  HIDWORD(v56->Right) = 872;
  v10 = *(_WORD **)&DestinationString.AvailableEntryBitmap;
  v22 = -1073740541;
LABEL_81:
  LockState = 0LL;
  if ( (unsigned int)dword_140E0A600 > 5 )
  {
    v62 = (PCUNICODE_STRING)&EmptyUnicodeString;
    if ( (*v2)->Buffer )
    {
      v62 = *v2;
    }
    v63 = v62->Length;
    v76 = v62->Buffer;
    Entries = DestinationString.Entries;
    v74 = &v77;
    v77 = v63;
    v75 = 2LL;
    v78 = 0;
    *(_DWORD *)&DestinationString.Entries[0].LockState.0 = -1073740541;
    v80 = 4LL;
    tlgWriteTransfer_EtwWriteTransfer(
      (__int64)&dword_140E0A600,
      (unsigned __int8 *)word_14005D89A,
      &ActivityId,
      0LL,
      5u,
      &UserData);
  }
LABEL_25:
  if ( DestinationString.Entries[0].WaiterTree.Root )
  {
    ExFreePoolWithTag(DestinationString.Entries[0].WaiterTree.Root, 'geRV');
  }
  if ( DestinationString.Entries[0].TreeNode.Children[0] )
  {
    ObfDereferenceObject(DestinationString.Entries[0].TreeNode.Children[0]);
  }
  if ( v10 )
  {
    ExFreePoolWithTag(v10, 'geRV');
  }
  if ( LockState )
  {
    CmpFreeExtraParameter((_QWORD *)LockState - 6);
  }
  return (unsigned int)v22;
}
