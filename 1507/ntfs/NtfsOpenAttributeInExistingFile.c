/*
 * XREFs of NtfsOpenAttributeInExistingFile @ 0x1C00A7990
 * Callers:
 *     NtfsOpenFcbById @ 0x1C00A16B0 (NtfsOpenFcbById.c)
 *     NtfsOpenFile @ 0x1C00A2810 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00A6A50 (NtfsOpenExistingPrefixFcb.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     TxfCurrentCommittedVersion @ 0x1C00406DC (TxfCurrentCommittedVersion.c)
 *     NtfsGetReparsePointValue @ 0x1C0098E80 (NtfsGetReparsePointValue.c)
 *     TxfUseCurrentFileInfo @ 0x1C009964C (TxfUseCurrentFileInfo.c)
 *     NtfsOverwriteAttr @ 0x1C009A620 (NtfsOverwriteAttr.c)
 *     NtfsUpdateScbFromMemory @ 0x1C00A22E0 (NtfsUpdateScbFromMemory.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x1C00A678C (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsOpenExistingAttr @ 0x1C00A82E0 (NtfsOpenExistingAttr.c)
 *     NtfsCheckExistingFile @ 0x1C00A85F0 (NtfsCheckExistingFile.c)
 *     TxfOpenFileProcessing @ 0x1C00AB070 (TxfOpenFileProcessing.c)
 *     NtfsUpdateIndexScbFromAttribute @ 0x1C00C1B7C (NtfsUpdateIndexScbFromAttribute.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsOpenNewAttr @ 0x1C00DEDD8 (NtfsOpenNewAttr.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsAttachCorruption_IndexAttribute @ 0x1C0169938 (NtfsAttachCorruption_IndexAttribute.c)
 *     TxfCreateTxfScb @ 0x1C01AD9C4 (TxfCreateTxfScb.c)
 *     TxfDereferenceTxfScb @ 0x1C01AF614 (TxfDereferenceTxfScb.c)
 *     TxfDereferenceTxfVscb @ 0x1C01AF668 (TxfDereferenceTxfVscb.c)
 *     TxfGetTransFileInfo @ 0x1C01B02A4 (TxfGetTransFileInfo.c)
 *     TxfReferenceTransactionForIsolation @ 0x1C01B42B0 (TxfReferenceTransactionForIsolation.c)
 */

__int64 __fastcall NtfsOpenAttributeInExistingFile(
        PVOID Context,
        _IRP *a2,
        __int64 a3,
        int a4,
        UNICODE_STRING *a5,
        unsigned int a6,
        int a7,
        __int64 a8)
{
  unsigned int v9; // esi
  __int64 v11; // rdi
  int v12; // esi
  int v13; // eax
  unsigned int v14; // r14d
  unsigned int v15; // eax
  __int64 result; // rax
  __int64 v17; // rsi
  unsigned int v18; // eax
  __int64 v19; // rcx
  __int64 TxfScb; // rax
  __int64 v21; // r8
  char v22; // cl
  char v23; // al
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rax
  __int64 v27; // rdx
  __int16 v28; // r8
  char v29; // r14
  __int64 v30; // rcx
  __int64 v31; // r8
  int v32; // edx
  __int64 v33; // r8
  int v34; // eax
  __int64 v35; // r8
  __int64 v36; // rdx
  __int64 v37; // rax
  __int64 v38; // rcx
  __int16 v39; // ax
  __int16 v40; // cx
  unsigned __int32 v41; // ebx
  int v42; // r8d
  __int64 v43; // rdx
  __int64 v44; // rcx
  char v45; // [rsp+60h] [rbp-158h]
  __int64 v46; // [rsp+68h] [rbp-150h]
  char v47; // [rsp+70h] [rbp-148h]
  int Val[2]; // [rsp+78h] [rbp-140h] BYREF
  int v49[2]; // [rsp+80h] [rbp-138h]
  int v50; // [rsp+88h] [rbp-130h] BYREF
  __int64 v51; // [rsp+90h] [rbp-128h]
  _QWORD v52[5]; // [rsp+98h] [rbp-120h] BYREF
  _QWORD v53[12]; // [rsp+C0h] [rbp-F8h] BYREF
  _QWORD v54[19]; // [rsp+120h] [rbp-98h] BYREF
  _IRP *Irp; // [rsp+1C8h] [rbp+10h]
  NTSTATUS v58; // [rsp+1F8h] [rbp+40h]
  char v59; // [rsp+1F8h] [rbp+40h]
  int v60; // [rsp+1F8h] [rbp+40h]

  Irp = a2;
  v9 = 0;
  v11 = *(_QWORD *)(a8 + 112);
  v51 = v11;
  if ( (*(_DWORD *)(*(_QWORD *)(a8 + 176) + 16LL) & 0x200) != 0 && (a7 & 2) != 0 )
  {
    memset(v54, 0, 0x58uLL);
    if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)Context, v11, 0LL, 0LL, 0, 0LL, 0, (__int64)v54) )
    {
      v38 = v54[0] + *(unsigned __int16 *)(v54[0] + 20LL);
      if ( *(_WORD *)(v38 + 2) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 665871);
        v9 = -1073741790;
      }
    }
    NtfsCleanupAttributeContext(v38, v54);
    if ( v9 )
      return v9;
    a2 = Irp;
  }
  v12 = *(unsigned __int8 *)(*(_QWORD *)(a8 + 176) + 19LL);
  if ( !*(_QWORD *)(v11 + 296) )
  {
    v47 = 1;
LABEL_4:
    v13 = *(_DWORD *)(v11 + 160);
    goto LABEL_5;
  }
  v47 = 1;
  if ( (unsigned int)TxfUseCurrentFileInfo((__int64)Context, v11, 1, *(_QWORD *)(a8 + 184)) )
  {
    a2 = Irp;
    goto LABEL_4;
  }
  TxfGetTransFileInfo(v11, &v50, Val);
  LOWORD(v13) = v50;
  a2 = Irp;
LABEL_5:
  if ( (v13 & 0x400) == 0 )
  {
    v14 = a6;
    goto LABEL_7;
  }
  v28 = 0;
  v14 = a6;
  if ( a5->Length != 8 || a6 != 160 || *(_QWORD *)a5->Buffer != *(_QWORD *)L"$I30" )
  {
    v39 = *(_WORD *)(a8 + 82);
    v40 = *(_WORD *)(a8 + 80);
    v28 = v39 + v40;
    if ( v39 )
    {
      v28 += 4;
    }
    else if ( v40 )
    {
      v28 += 2;
    }
  }
  result = NtfsGetReparsePointValue((__int64)Context, a8, a2, v11, v28, 1);
  if ( (int)result >= 0 && (_DWORD)result != 260 )
  {
LABEL_7:
    if ( v14 != 160 )
    {
      if ( !a5->Length
        && v14 == 128
        && (*(_DWORD *)(v11 + 4) & 0x100) == 0
        && !TxfIsolatedOpenOfLockedFile((__int64)Context, a8, 128, v11) )
      {
        goto LABEL_12;
      }
      v46 = 0LL;
      v45 = 0;
      memset(v53, 0, 0x58uLL);
      v59 = NtfsLookupInFileRecord(
              (_DWORD)Context,
              v11,
              a5,
              0LL,
              (*(_DWORD *)(a8 + 160) & 0x20) != 0,
              0LL,
              0,
              (__int64)v53);
      if ( v59 && v14 == 128 )
        memmove(a5->Buffer, (const void *)(v53[0] + *(unsigned __int16 *)(v53[0] + 10LL)), a5->Length);
      if ( TxfIsolatedOpenOfLockedFile((__int64)Context, a8, v14, v11) )
      {
        ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL), 1u);
        v45 = 1;
        if ( !v59 )
          goto LABEL_53;
        TxfScb = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 296), v14, a5, 1, 0);
        v21 = TxfScb;
        v46 = TxfScb;
        if ( TxfScb )
        {
          v22 = *(_BYTE *)(TxfScb + 24);
          v23 = v59;
          if ( (v22 & 0x11) != 0 )
            v23 = 0;
          v59 = v23;
          TxfDereferenceTxfScb(v21, 0LL);
          v46 = 0LL;
        }
        if ( !v59 )
        {
LABEL_53:
          v46 = TxfCreateTxfScb(*(_QWORD *)(v11 + 88), *(_QWORD *)(v11 + 296), v14, a5, 1, 1);
          ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
          v45 = 0;
          if ( v46 )
          {
            *(_QWORD *)(a8 + 120) = NtfsCreateScb((_DWORD)Context, v11, v14, (int)v46 + 8, 0, v46, 0LL);
            v59 = 1;
            TxfDereferenceTxfScb(v46, 0LL);
            v19 = 0LL;
            v46 = 0LL;
            v24 = *(_QWORD *)(a8 + 120);
            if ( (*(_DWORD *)(v24 + 184) & 0x20) == 0 )
            {
              *(_QWORD *)Val = 0LL;
              *(_QWORD *)v49 = 0LL;
              v25 = *(_QWORD *)(v24 + 512);
              if ( (*(_DWORD *)(v25 + 24) & 6) != 0 )
              {
                v26 = TxfCurrentCommittedVersion(v25, 0, 1);
                *(_QWORD *)v49 = v26;
                if ( v26 )
                  v27 = *(_QWORD *)(v26 + 112);
                else
                  v27 = *(_QWORD *)Val;
                if ( v27 )
                {
                  v52[0] = *(_QWORD *)(v27 + 24);
                  v52[1] = *(_QWORD *)(v27 + 32);
                  v52[2] = *(_QWORD *)(v27 + 40);
                  v52[3] = *(_QWORD *)(v27 + 456);
                  LOBYTE(v52[4]) = *(_BYTE *)(v27 + 446);
                  BYTE1(v52[4]) = (*(_BYTE *)(v27 + 184) & 8) != 0;
                  WORD1(v52[4]) = *(_WORD *)(v27 + 444);
                }
                else
                {
                  memset(v52, 0, sizeof(v52));
                }
                NtfsUpdateScbFromMemory(*(_QWORD *)(a8 + 120), (__int64)v52);
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL) = 0;
                *(_DWORD *)(*(_QWORD *)(a8 + 120) + 496LL) |= 0x200000u;
                v19 = *(_QWORD *)v49;
                if ( *(_QWORD *)v49 )
                  TxfDereferenceTxfVscb(v49[0]);
              }
              else
              {
                NtfsUpdateScbFromAttribute(Context, v24, 0LL);
              }
            }
          }
        }
      }
      NtfsCleanupAttributeContext(v19, v53);
      if ( v46 )
        TxfDereferenceTxfScb(v46, 0LL);
      if ( v45 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v11 + 296) + 136LL));
      if ( !v59 )
      {
        if ( v12 == 1 || v12 == 4 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741772, 666557);
          return (unsigned int)-1073741772;
        }
        v60 = 0;
        v31 = *(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL);
        *(_QWORD *)Val = v31;
        if ( (*(_DWORD *)(*(_QWORD *)(v31 + 8) + 20LL) & 2) == 0 )
        {
          v32 = ~(unsigned __int8)*(_DWORD *)(v31 + 16) & 2;
          v60 = v32;
          *(_DWORD *)(v31 + 16) |= 2u;
          v33 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
          if ( (*(_DWORD *)(v33 + 12) & 4) != 0 )
            *(_DWORD *)(v33 + 20) |= v32;
        }
        v34 = NtfsCheckExistingFile(Context, a7, 2);
        v9 = v34;
        if ( v34 >= 0 && v34 != 871 )
        {
          v35 = *(_QWORD *)Val;
          if ( (*(_DWORD *)(*(_QWORD *)Val + 16LL) & 0x2000000) == 0 )
          {
            v36 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL);
            *(_DWORD *)(v36 + 20) &= ~v60;
          }
          *(_DWORD *)(v35 + 16) &= ~v60;
          if ( ((*(_DWORD *)(v11 + 4) & 0x100) == 0 || *(_DWORD *)(v11 + 8) == 5) && v14 == 128 )
          {
            if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) != 0 )
            {
              v9 = -1073741662;
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 666671);
            }
            else
            {
              v9 = TxfOpenFileProcessing(
                     (_DWORD)Context,
                     *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 8LL) + 8LL) + 20LL) | 2u,
                     0,
                     *(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL),
                     a8,
                     0LL);
              if ( (v9 & 0x80000000) == 0 )
              {
                NtfsPostUsnChangeWithOverrideOption((_DWORD)Context, v11, 0LL, 0LL, 0LL);
                v9 = NtfsOpenNewAttr((_DWORD)Context, a4, (__int64)a5, 128, 0, a7, 1, a8);
              }
            }
          }
          else
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 666635);
            v9 = -1073741790;
          }
        }
        if ( *(_QWORD *)(a8 + 120) )
        {
          v37 = *(_QWORD *)(a8 + 128);
          if ( v37 )
            *(_DWORD *)(v37 + 4) |= 0x600000u;
          goto LABEL_39;
        }
      }
      else
      {
LABEL_12:
        if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
        {
          v15 = NtfsOpenExistingAttr(Context, Irp, (__int64)a5, v14, a7, 0, a8);
          v9 = v15;
          if ( v15 != 259 && v15 != 871 )
          {
            if ( *(_QWORD *)(a8 + 120) )
              *((_DWORD *)Context + 1) &= ~4u;
          }
          return v9;
        }
        if ( (v12 & 0xFFFFFFFA) != 0 || v12 == 1 )
        {
          v9 = -1073741771;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741771, 666546);
          return v9;
        }
        if ( (*(_DWORD *)(*((_QWORD *)Context + 8) + 4LL) & 0x2000000) != 0 )
        {
          v9 = -1073741662;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 666537);
          return v9;
        }
        if ( v12 )
          v47 = 0;
        v18 = NtfsOverwriteAttr(Context, Irp, a3, v47, a4, (__int16 *)a5, v14, a7, a8);
        v9 = v18;
        if ( v18 != 259 && v18 != 871 && *(_QWORD *)(a8 + 120) )
        {
          *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a8 + 176) + 48LL) + 80LL) |= 0x1000u;
LABEL_39:
          *((_DWORD *)Context + 1) |= 4u;
        }
      }
      return v9;
    }
    *((_DWORD *)Context + 1) &= ~0x20000000u;
    if ( (wchar_t *)a5->Buffer == L"$I30" && (*(_DWORD *)(v11 + 4) & 0x100) == 0
      || (memset(v53, 0, 0x58uLL),
          v29 = NtfsLookupInFileRecord(
                  (_DWORD)Context,
                  v11,
                  a5,
                  0LL,
                  (*(_DWORD *)(a8 + 160) & 0x20) != 0,
                  0LL,
                  0,
                  (__int64)v53),
          NtfsCleanupAttributeContext(v30, v53),
          v29) )
    {
      if ( ((v12 - 1) & 0xFFFFFFFD) != 0 )
      {
        if ( a3 == *(_QWORD *)(*(_QWORD *)(v11 + 88) + 224LL) )
          v58 = -1073741790;
        else
          v58 = -1073741771;
        v9 = v58;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, v58, 666019);
      }
      else
      {
        v17 = *(_QWORD *)(v11 + 296);
        if ( v17 && (*(_DWORD *)(v11 + 4) & 0x100) == 0 && (*((_DWORD *)Context + 99) & 0x80000) == 0 )
        {
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 136), 1u);
          v43 = *(_QWORD *)(v17 + 24);
          if ( v43 && *(_QWORD *)(v43 + 232) != *(_QWORD *)(a8 + 184) )
            TxfReferenceTransactionForIsolation(Context);
          ExReleaseResourceLite(*(PERESOURCE *)(v17 + 136));
        }
        v9 = NtfsOpenExistingAttr(Context, Irp, (__int64)a5, 160, a7, 1, a8);
        if ( (v9 & 0x80000000) == 0
          && *(_QWORD *)(a8 + 152)
          && (*(_DWORD *)(v11 + 160) & 0x4000) != 0
          && !*(_DWORD *)(*(_QWORD *)(a8 + 120) + 672LL) )
        {
          memset(v53, 0, 0x58uLL);
          if ( (unsigned __int8)NtfsLookupInFileRecord((_DWORD)Context, v11, a5, 0LL, 0, 0LL, 0, (__int64)v53) )
          {
            NtfsUpdateIndexScbFromAttribute((int)Context);
          }
          else
          {
            NtfsAttachCorruption_IndexAttribute(
              (int)Context,
              2,
              666123,
              0,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL) + 8LL,
              *(_QWORD *)(*(_QWORD *)(a8 + 120) + 168LL),
              *(_DWORD *)(*(_QWORD *)(a8 + 120) + 240LL),
              *(_WORD *)(*(_QWORD *)(a8 + 120) + 248LL) >> 1,
              *(void **)(*(_QWORD *)(a8 + 120) + 256LL));
            NtfsAttachRepairInfoPriv((__int64)Context, 0, 0LL, (_LIST_ENTRY *)0xBD000A2A0BLL);
            v9 = -1073741566;
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 666125);
          }
          NtfsCleanupAttributeContext(v44, v53);
        }
      }
      return v9;
    }
    if ( v12 == 1 || v12 == 4 )
    {
      v41 = -1073741772;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v42 = 665999;
        goto LABEL_121;
      }
    }
    else
    {
      v41 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
      {
        v42 = 666003;
LABEL_121:
        NtfsStatusTraceAndDebugInternal(0LL, v41, v42);
      }
    }
    return v41;
  }
  return result;
}
