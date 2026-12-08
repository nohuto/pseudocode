/*
 * XREFs of NtfsCheckFileForDelete
 * Callers:
 *     NtfsRemoveSupersededTarget
 * Callees:
 *     McTemplateU0ppwwpi_EtwWriteTransfer
 *     McTemplateU0ppwwpid_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdw_EtwWriteTransfer
 *     NtfsCheckShareAccess
 *     NtfsCreateLcb
 *     NtfsEffectiveMode
 *     NtfsGetNextChildScb
 *     NtfsIsFileDeleteable
 *     NtfsLoadSecurityDescriptor
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAccessCheck
 *     TxfCantFlushDefaultReaderImageSection
 *     TxfCheckForLockConflict
 */

__int64 __fastcall NtfsCheckFileForDelete(
        __int64 a1,
        PIRP a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        char a7,
        __int64 a8,
        char a9,
        char a10)
{
  __int64 v12; // rbx
  signed int v14; // eax
  int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // ax
  unsigned int v20; // r8d
  int v21; // r11d
  unsigned __int16 v22; // ax
  unsigned __int16 v23; // ax
  unsigned __int16 v24; // ax
  unsigned int v25; // r10d
  __int64 v26; // r10
  unsigned __int16 v27; // ax
  unsigned __int16 v28; // cx
  unsigned int v29; // r8d
  char v30; // r12
  char v31; // r13
  __int64 v32; // rax
  __int64 v33; // r13
  __int64 v34; // rbx
  PGENERIC_MAPPING v35; // rax
  char v36; // al
  __int64 v37; // r11
  unsigned __int16 v38; // ax
  volatile signed __int32 *NextChildScb; // rax
  __int64 v40; // rcx
  __int64 v41; // r11
  unsigned __int16 v42; // ax
  char v43; // cl
  unsigned int v44; // r8d
  _QWORD *Lcb; // rax
  __int64 v46; // rax
  __int64 v47; // r14
  __int64 v48; // rbx
  PGENERIC_MAPPING FileObjectGenericMapping; // rax
  _QWORD *v50; // r14
  __int64 v51; // rax
  __int64 v52; // rdi
  __int64 v53; // rbx
  PGENERIC_MAPPING v54; // rax
  char v55; // [rsp+80h] [rbp-D8h]
  _BYTE v56[3]; // [rsp+81h] [rbp-D7h] BYREF
  unsigned int v57; // [rsp+84h] [rbp-D4h] BYREF
  _BYTE v58[4]; // [rsp+88h] [rbp-D0h] BYREF
  int v59; // [rsp+8Ch] [rbp-CCh] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+90h] [rbp-C8h] BYREF
  __int128 v61; // [rsp+A0h] [rbp-B8h]
  __int128 v62; // [rsp+B0h] [rbp-A8h]
  __int128 v63; // [rsp+C0h] [rbp-98h] BYREF
  __int128 v64; // [rsp+D0h] [rbp-88h]
  _QWORD v65[2]; // [rsp+E0h] [rbp-78h] BYREF
  __int128 v66; // [rsp+F0h] [rbp-68h]
  __int128 v67; // [rsp+100h] [rbp-58h]
  __int128 v68; // [rsp+110h] [rbp-48h]
  KPROCESSOR_MODE v69; // [rsp+168h] [rbp+10h]

  v63 = 0LL;
  *(_QWORD *)&v62 = *(_QWORD *)(a3 + 184);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  v56[0] = 1;
  v59 = 0;
  v57 = 0;
  v12 = *(_QWORD *)(a1 + 400);
  v69 = NtfsEffectiveMode(a2);
  v55 = 0;
  v65[0] = 0LL;
  *(_QWORD *)&v61 = 0LL;
  if ( v12 && *(_DWORD *)(a5 + 284) )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0190001, 0x1F0CAFu);
    }
    return 3222863873LL;
  }
  if ( a9 )
  {
    LOWORD(v63) = 2 * *(unsigned __int8 *)(a8 + 80);
    WORD1(v63) = v63;
    *((_QWORD *)&v63 + 1) = a8 + 82;
    *(_QWORD *)&v61 = NtfsCreateLcb(a1, a3, a5, (const void **)&v63, *(_BYTE *)(a8 + 81), (__int64)v56);
    v14 = NtfsCheckShareAccess(0x10000u, 4, 0LL, 8, a6, v61, 0xEu);
    v57 = v14;
    if ( v14 < 0 )
    {
      if ( NtfsStatusDebugFlags
        && (unsigned int)v14 < 0xFFFFFFED
        && v14 != -1073741802
        && (unsigned int)(v14 + 2147483643) > 1
        && v14 != -1073741807
        && v14 != -1073741608 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v14, 0x1F0CDBu);
      }
      return v57;
    }
  }
  if ( v12 )
  {
    v15 = TxfCheckForLockConflict(a1, *(_QWORD *)(v12 + 232), (volatile signed __int32 *)a5, 0x10000, 7, 0, 0);
    v57 = v15;
    v12 = 0LL;
    if ( v15 >= 0 )
    {
      v16 = *(_QWORD *)(a5 + 328);
      if ( v16 )
      {
        ExAcquireResourceSharedLite(*(PERESOURCE *)(v16 + 136), 1u);
        v17 = *(_QWORD *)(a5 + 328);
        if ( *(_QWORD *)(v17 + 24) && *(_WORD *)(v17 + 144) )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v18 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL) + 6LL);
            if ( v18 > 0x40u || (v18 & 1) != 0 )
            {
              v18 = 0;
            }
            McTemplateU0ppwwpid_EtwWriteTransfer(v18 >> 1, &secursup_c3327, KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x1F0D0Cu);
          }
          v57 = -1073741790;
        }
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a5 + 328) + 136LL));
        v15 = v57;
      }
    }
    if ( v15 < 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v19 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL) + 6LL);
        if ( v19 > 0x40u || (v19 & 1) != 0 )
        {
          v19 = 0;
        }
        McTemplateU0ppwwpid_EtwWriteTransfer(v19 >> 1, &secursup_c3353, KeGetCurrentThread());
      }
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225506LL;
      }
      v20 = 2034982;
LABEL_72:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v20);
      return 3221225506LL;
    }
  }
  v21 = *(_DWORD *)(a5 + 176);
  if ( (v21 & 0x20000000) != 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v22 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL) + 6LL);
      if ( v22 > 0x40u || (v22 & 1) != 0 )
      {
        v22 = 0;
      }
      McTemplateU0ppwwpid_EtwWriteTransfer(v22 >> 1, &secursup_c3376, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v20 = 2035005;
    goto LABEL_72;
  }
  if ( (v21 & 0x10000000) == 0 )
  {
    goto LABEL_74;
  }
  v58[0] = 0;
  if ( !a9 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v23 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL) + 6LL);
      if ( v23 > 0x40u || (v23 & 1) != 0 )
      {
        v23 = 0;
      }
      McTemplateU0ppwwpid_EtwWriteTransfer(v23 >> 1, &secursup_c3403, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v20 = 2035032;
    goto LABEL_72;
  }
  if ( NtfsIsFileDeleteable(a1, a5, v58) )
  {
LABEL_74:
    LOBYTE(v25) = 1;
    if ( (*(_DWORD *)(a5 + 176) & 1) != 0 && (CurrentStackLocation->Flags & 0x40) == 0 )
    {
      if ( !a10 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v26 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
          v27 = *(_WORD *)(v26 + 6);
          if ( v27 > 0x40u || (v27 & 1) != 0 )
          {
            v28 = 0;
          }
          else
          {
            v28 = *(_WORD *)(v26 + 6);
          }
          *(_QWORD *)&v62 = v28;
          *((_QWORD *)&v62 + 1) = v26 + 32;
          v66 = v62;
          McTemplateU0ppwwpidd_EtwWriteTransfer(v28 >> 1, &secursup_c3466, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_87;
        }
        v29 = 2035096;
LABEL_86:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, v29);
LABEL_87:
        v57 = -1073741790;
        goto LABEL_88;
      }
      v31 = v69;
      if ( v69 != 1 || (*(_WORD *)(a4 + 104) & 0x210) != 0 )
      {
LABEL_105:
        if ( *(_WORD *)(a5 + 188) == 1 )
        {
          while ( 1 )
          {
            NextChildScb = (volatile signed __int32 *)NtfsGetNextChildScb(a5, v12, 0);
            v12 = (__int64)NextChildScb;
            if ( !NextChildScb )
            {
              v31 = v69;
              goto LABEL_123;
            }
            _InterlockedAdd(NextChildScb + 53, v25);
            if ( *((_DWORD *)NextChildScb + 64) == 128 && (NextChildScb[128] & 0x40) == 0 )
            {
              if ( TxfCantFlushDefaultReaderImageSection((__int64)NextChildScb, MmFlushForDelete) )
              {
                break;
              }
              v40 = *(_QWORD *)(v12 + 288);
              if ( *(_QWORD *)(v40 + 32) )
              {
                if ( !MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v40 + 16), MmFlushForDelete) )
                {
                  break;
                }
              }
            }
            _InterlockedDecrement((volatile signed __int32 *)(v12 + 212));
          }
          _InterlockedDecrement((volatile signed __int32 *)(v12 + 212));
          if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v41 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
            v42 = *(_WORD *)(v41 + 6);
            if ( v42 > 0x40u || (v42 & 1) != 0 )
            {
              v42 = 0;
            }
            *(_QWORD *)&v64 = v42;
            *((_QWORD *)&v64 + 1) = v41 + 32;
            v68 = v64;
            McTemplateU0ppwwpipdw_EtwWriteTransfer(
              *(unsigned __int16 *)(v12 + 264) >> 1,
              &secursup_c3570,
              KeGetCurrentThread());
          }
          if ( NtfsStatusDebugFlags )
          {
            v29 = 2035202;
            goto LABEL_86;
          }
          goto LABEL_87;
        }
LABEL_123:
        if ( a7 )
        {
          v43 = *(_BYTE *)(a8 + 81);
          if ( (v43 & 3) != 0 )
          {
            if ( (*(_DWORD *)(a5 + 4) & 0x20) != 0 )
            {
              if ( !NtfsStatusDebugFlags )
              {
LABEL_129:
                v57 = -1073741738;
                goto LABEL_88;
              }
              v44 = 2035225;
LABEL_128:
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, v44);
              goto LABEL_129;
            }
          }
          else
          {
            Lcb = (_QWORD *)v61;
            if ( (_QWORD)v61
              || (LOWORD(v63) = 2 * *(unsigned __int8 *)(a8 + 80),
                  WORD1(v63) = v63,
                  *((_QWORD *)&v63 + 1) = a8 + 82,
                  v56[0] = 0,
                  Lcb = NtfsCreateLcb(a1, a3, a5, (const void **)&v63, v43, (__int64)v56),
                  LOBYTE(v25) = 1,
                  Lcb) )
            {
              if ( ((unsigned __int8)*((_DWORD *)Lcb + 1) & (unsigned __int8)v25) != 0 )
              {
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_129;
                }
                v44 = 2035262;
                goto LABEL_128;
              }
            }
          }
        }
        if ( (*(_BYTE *)(a4 + 104) & 0x10) == 0 )
        {
          v30 = v55;
          if ( !v55 )
          {
            SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
            v30 = 1;
          }
          v46 = *(_QWORD *)(a1 + 400);
          if ( v46 )
          {
            v47 = *(_QWORD *)(v46 + 232);
          }
          else
          {
            v47 = 0LL;
          }
          v48 = *(_QWORD *)(a1 + 208);
          FileObjectGenericMapping = IoGetFileObjectGenericMapping();
          if ( !(unsigned __int8)TxfAccessCheck(
                                   (_QWORD *)a1,
                                   v47,
                                   (_QWORD *)a5,
                                   v48,
                                   1u,
                                   0,
                                   0x10000u,
                                   0,
                                   (__int64)v65,
                                   (__int64)FileObjectGenericMapping,
                                   v31,
                                   (__int64)&v59,
                                   0LL,
                                   (__int64)&v57,
                                   0LL) )
          {
            v50 = (_QWORD *)v62;
            if ( !*(_QWORD *)(v62 + 208) )
            {
              NtfsLoadSecurityDescriptor((_QWORD *)a1, v62);
            }
            v51 = *(_QWORD *)(a1 + 400);
            if ( v51 )
            {
              v52 = *(_QWORD *)(v51 + 232);
            }
            else
            {
              v52 = 0LL;
            }
            v53 = *(_QWORD *)(a1 + 208);
            v54 = IoGetFileObjectGenericMapping();
            TxfAccessCheck(
              (_QWORD *)a1,
              v52,
              v50,
              v53,
              1u,
              1,
              0x40u,
              0,
              (__int64)v65,
              (__int64)v54,
              v31,
              (__int64)&v59,
              0LL,
              (__int64)&v57,
              0LL);
          }
          goto LABEL_149;
        }
        v57 = 0;
LABEL_88:
        v30 = v55;
LABEL_149:
        if ( v30 )
        {
          SeUnlockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
        }
        return v57;
      }
      LODWORD(CurrentStackLocation) = 0;
      SeLockSubjectContext(*(PSECURITY_SUBJECT_CONTEXT *)(a1 + 208));
      v55 = 1;
      v32 = *(_QWORD *)(a1 + 400);
      if ( v32 )
      {
        v33 = *(_QWORD *)(v32 + 232);
      }
      else
      {
        v33 = 0LL;
      }
      v34 = *(_QWORD *)(a1 + 208);
      v35 = IoGetFileObjectGenericMapping();
      v36 = TxfAccessCheck(
              (_QWORD *)a1,
              v33,
              (_QWORD *)a5,
              v34,
              1u,
              0,
              0x100u,
              0,
              0LL,
              (__int64)v35,
              1,
              (__int64)&v59,
              0LL,
              (__int64)&CurrentStackLocation,
              0LL);
      v12 = 0LL;
      if ( !v36 )
      {
        if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v37 = *(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL);
          v38 = *(_WORD *)(v37 + 6);
          if ( v38 > 0x40u || (v38 & 1) != 0 )
          {
            v38 = 0;
          }
          *(_QWORD *)&v61 = v38;
          *((_QWORD *)&v61 + 1) = v37 + 32;
          v67 = v61;
          McTemplateU0ppwwpidd_EtwWriteTransfer(*(unsigned __int16 *)(a4 + 104), &secursup_c3519, KeGetCurrentThread());
        }
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_87;
        }
        v29 = 2035150;
        goto LABEL_86;
      }
      LOBYTE(v25) = 1;
    }
    v31 = v69;
    goto LABEL_105;
  }
  if ( !v58[0] )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      v24 = *(_WORD *)(*(_QWORD *)(*(_QWORD *)(a5 + 96) + 248LL) + 6LL);
      if ( v24 > 0x40u || (v24 & 1) != 0 )
      {
        v24 = 0;
      }
      McTemplateU0ppwwpi_EtwWriteTransfer(v24 >> 1, &secursup_c3435, KeGetCurrentThread());
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225506LL;
    }
    v20 = 2035063;
    goto LABEL_72;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000101, 0x1F0D67u);
  }
  return 3221225729LL;
}
