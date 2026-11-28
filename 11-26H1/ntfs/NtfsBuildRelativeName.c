/*
 * XREFs of NtfsBuildRelativeName @ 0x1401B2510
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     _local_unwind_0 @ 0x14005A186 (_local_unwind_0.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateFcb @ 0x1401B3170 (NtfsCreateFcb.c)
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  _QWORD *v5; // r14
  __int64 v7; // r10
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int16 *Scb; // r13
  char v12; // r12
  char v13; // r15
  int v14; // eax
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // r14d
  int v19; // eax
  int v20; // ecx
  size_t v21; // r8
  unsigned int v22; // ecx
  __int64 v23; // rcx
  char v24; // al
  __int64 v25; // r9
  BOOLEAN v26; // dl
  _RTL_AVL_TABLE *i; // rcx
  _WORD *v28; // rax
  _WORD *v29; // rcx
  __int16 v30; // ax
  _QWORD *v31; // rcx
  __int64 v32; // rdx
  wchar_t *v33; // rdx
  __int64 v34; // rcx
  _RTL_AVL_TABLE *v35; // rcx
  __int16 *v36; // rax
  __int16 *v37; // rdx
  __int16 v38; // cx
  int v39; // eax
  _RTL_AVL_TABLE *v40; // rcx
  __int16 *v41; // rax
  __int64 v42; // r11
  USHORT Length; // r9
  __int16 v44; // ax
  WCHAR *v45; // rdx
  USHORT v46; // cx
  __int16 v47; // r8
  unsigned int *v48; // rax
  int v49; // eax
  PWCH v50; // r11
  _WORD *v51; // rdx
  __int64 v52; // rax
  unsigned __int64 v53; // r10
  unsigned __int64 v54; // r10
  unsigned int v55; // r8d
  unsigned int v56; // r11d
  __int64 v57; // r9
  __int64 v58; // rcx
  __int64 v59; // rax
  __int64 v60; // rax
  unsigned int v61; // ecx
  PVOID PoolWithTag; // rax
  unsigned int v63; // ecx
  __int64 v64; // [rsp+0h] [rbp-138h] BYREF
  char v65; // [rsp+40h] [rbp-F8h]
  char v66; // [rsp+41h] [rbp-F7h]
  char v67; // [rsp+42h] [rbp-F6h]
  char v68; // [rsp+43h] [rbp-F5h]
  BOOLEAN v69; // [rsp+44h] [rbp-F4h]
  char v70; // [rsp+45h] [rbp-F3h]
  USHORT v71; // [rsp+46h] [rbp-F2h]
  USHORT v72; // [rsp+48h] [rbp-F0h]
  int v73; // [rsp+4Ch] [rbp-ECh]
  int v74; // [rsp+50h] [rbp-E8h]
  char v75; // [rsp+54h] [rbp-E4h]
  char v76; // [rsp+55h] [rbp-E3h]
  char v77; // [rsp+56h] [rbp-E2h]
  void *Src; // [rsp+58h] [rbp-E0h]
  __int16 v79; // [rsp+60h] [rbp-D8h]
  __int16 v80; // [rsp+64h] [rbp-D4h]
  char v81; // [rsp+68h] [rbp-D0h]
  unsigned int v82; // [rsp+6Ch] [rbp-CCh] BYREF
  PWCH v83; // [rsp+70h] [rbp-C8h]
  __int64 Fcb; // [rsp+78h] [rbp-C0h]
  __int64 Buffer; // [rsp+80h] [rbp-B8h] BYREF
  char *v86; // [rsp+88h] [rbp-B0h]
  unsigned int v87; // [rsp+90h] [rbp-A8h] BYREF
  __int16 *v88; // [rsp+98h] [rbp-A0h]
  __int64 v89; // [rsp+A0h] [rbp-98h]
  UNICODE_STRING ConstantNameB; // [rsp+A8h] [rbp-90h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+B8h] [rbp-80h] BYREF
  int v92; // [rsp+C8h] [rbp-70h]
  __int16 *v93; // [rsp+D0h] [rbp-68h]
  PVOID RestartKey; // [rsp+D8h] [rbp-60h] BYREF
  _QWORD v95[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 *v96; // [rsp+F0h] [rbp-48h]
  char v98; // [rsp+158h] [rbp+20h]
  PVOID v99; // [rsp+158h] [rbp+20h]
  unsigned int v100; // [rsp+160h] [rbp+28h]
  __int64 v101; // [rsp+160h] [rbp+28h]
  char v102; // [rsp+160h] [rbp+28h]

  v96 = &v64;
  v5 = (_QWORD *)a4;
  v7 = a1;
  v9 = 0;
  v10 = 0LL;
  Fcb = 0LL;
  Scb = 0LL;
  v88 = 0LL;
  LOBYTE(v74) = 0;
  v98 = 0;
  v77 = 0;
  v12 = 0;
  v66 = 0;
  v13 = 0;
  v65 = 0;
  v68 = 0;
  v70 = 0;
  if ( *(_WORD *)(a5 + 8) )
  {
    v14 = *(_DWORD *)(a2 + 8);
    if ( *(_DWORD *)(a5 + 24) == v14 )
      return 2147483654LL;
    if ( v14 == 5 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0x2221C9u);
      return 3221225530LL;
    }
  }
  if ( !*(_BYTE *)(a5 + 33)
    || !a4
    || (v16 = *(_QWORD *)(a2 + 328)) == 0
    || *(_QWORD *)(v16 + 24) == *(_QWORD *)(a5 + 48)
    || (v23 = *(_QWORD *)(a2 + 320)) == 0
    || _InterlockedCompareExchange((volatile signed __int32 *)(v23 + 132), 4, 4) != 2 )
  {
    v17 = *(_QWORD *)(a2 + 320);
    if ( v17 )
    {
      if ( !a4 )
        goto LABEL_72;
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 132), 4, 4) == 2
        && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL)
        && *(_BYTE *)(a4 + 64) == 1
        && !*(_WORD *)(a4 + 66) )
      {
        Src = L"$TxfSystemFile";
        v20 = 14;
        v18 = 14;
        v100 = 0;
        v19 = 0;
        goto LABEL_19;
      }
    }
    if ( a4 )
    {
      if ( !*(_BYTE *)(a5 + 32) || !a3 || !*(_WORD *)(a3 + 656) )
        goto LABEL_18;
      if ( *(_BYTE *)(a5 + 33) )
      {
        v58 = *(_QWORD *)(a3 + 192);
        v59 = *(_QWORD *)(v58 + 96);
        if ( !v59 || v59 != a3 )
        {
          v60 = *(_QWORD *)(v58 + 6232);
          if ( !v60 || v60 != a3 )
            goto LABEL_18;
        }
      }
    }
LABEL_72:
    v33 = *(wchar_t **)(a3 + 664);
    v18 = *(unsigned __int16 *)(a3 + 656) >> 1;
    v20 = v18;
    goto LABEL_48;
  }
  if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL) )
  {
    v24 = 0;
    goto LABEL_29;
  }
  Fcb = NtfsCreateFcb(v7, *(_QWORD *)(a2 + 96), 0, *(_QWORD *)a4, 66, 0LL);
  v12 = 1;
  v66 = 1;
  Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v88 = Scb;
  v24 = 1;
  v102 = 1;
  v67 = 1;
  v34 = *((_QWORD *)Scb + 66);
  if ( v34 )
  {
    LODWORD(v86) = 0;
    Buffer = 0LL;
    RestartKey = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v34 + 64) + 136LL), 1u);
    v65 = 1;
    LOWORD(Buffer) = 4;
    WORD1(Buffer) = *((unsigned __int8 *)v5 + 64);
    v86 = (char *)v5 + 66;
    v35 = (_RTL_AVL_TABLE *)(*((_QWORD *)Scb + 66) + 120LL);
    v93 = 0LL;
    v36 = (__int16 *)RtlLookupFirstMatchingElementGenericTableAvl(v35, &Buffer, &RestartKey);
    v37 = v36;
    if ( !v36 || *v36 >= 0 )
      v37 = 0LL;
    while ( 1 )
    {
      if ( !v37 )
      {
LABEL_67:
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL));
        v65 = 0;
        v10 = Fcb;
        v7 = a1;
        v24 = v102;
        goto LABEL_29;
      }
      v38 = *v37;
      if ( (*v37 & 0x20) != 0 )
      {
        v102 = 1;
        v67 = 1;
        v74 = 0;
        v75 = 0;
        goto LABEL_67;
      }
      v102 = 0;
      v67 = 0;
      v39 = (unsigned __int8)v74;
      if ( (v38 & 0x10) != 0 )
        v39 = 1;
      v74 = v39;
      v75 = v39;
      v40 = (_RTL_AVL_TABLE *)(*((_QWORD *)Scb + 66) + 120LL);
      v95[0] = v40;
      v73 = 0;
      v92 = 0;
      while ( 1 )
      {
        v41 = (__int16 *)RtlEnumerateGenericTableWithoutSplayingAvl(v40, &RestartKey);
        v37 = v41;
        v93 = v41;
        if ( !v41 )
          break;
        v42 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v95[0] + 96LL) + 64LL) + 40LL);
        v89 = v42;
        ConstantNameB = 0LL;
        ConstantNameA = 0LL;
        LOWORD(v73) = Buffer & 4;
        v69 = (_WORD)v73 != 0;
        Length = 2 * *((unsigned __int8 *)v41 + 2);
        v71 = Length;
        ConstantNameB.MaximumLength = Length;
        ConstantNameB.Length = Length;
        v44 = *v41 & 3;
        if ( v44 )
        {
          if ( v44 == 1 )
          {
            v45 = v37 + 8;
          }
          else if ( v44 == 2 )
          {
            v45 = v37 + 51;
          }
          else
          {
            v45 = 0LL;
          }
        }
        else
        {
          v45 = (WCHAR *)*((_QWORD *)v37 + 1);
        }
        v83 = v45;
        ConstantNameB.Buffer = v45;
        v46 = 2 * BYTE2(Buffer);
        v72 = v46;
        ConstantNameA.MaximumLength = v46;
        ConstantNameA.Length = v46;
        v47 = Buffer & 3;
        if ( (Buffer & 3) != 0 )
        {
          if ( v47 == 1 )
          {
            v48 = &v87;
          }
          else
          {
            v48 = (unsigned int *)((char *)v95 + 6);
            if ( v47 != 2 )
              v48 = 0LL;
          }
        }
        else
        {
          v48 = (unsigned int *)v86;
        }
        Src = v48;
        ConstantNameA.Buffer = (PWCH)v48;
        if ( (Buffer & 8) != 0 )
        {
          if ( !(unsigned __int8)FsRtlIsNameInUnUpcasedExpression(
                                   &ConstantNameA,
                                   &ConstantNameB,
                                   v69,
                                   *(_QWORD *)(*(_QWORD *)(v42 + 16) + 784LL)) )
          {
LABEL_82:
            v50 = ConstantNameB.Buffer;
            v83 = ConstantNameB.Buffer;
            Length = ConstantNameB.Length;
            v71 = ConstantNameB.Length;
            v51 = ConstantNameA.Buffer;
            Src = ConstantNameA.Buffer;
            v46 = ConstantNameA.Length;
            v72 = ConstantNameA.Length;
            goto LABEL_83;
          }
          v49 = 0;
        }
        else
        {
          if ( (_WORD)v73 )
          {
            if ( !FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v69, *(PCWCH *)(*(_QWORD *)(v42 + 16) + 784LL)) )
              goto LABEL_82;
          }
          else
          {
            if ( v46 != Length )
              goto LABEL_123;
            if ( memcmp(v48, v45, v46) )
            {
              v46 = v72;
              Length = v71;
LABEL_123:
              v51 = Src;
              v50 = v83;
LABEL_83:
              v52 = *(_QWORD *)(v89 + 16);
              v82 = *(_DWORD *)(v52 + 780);
              v89 = *(_QWORD *)(v52 + 784);
              v79 = 0;
              v80 = 0;
              v87 = 0;
              v53 = v46;
              if ( v46 >= Length )
                v53 = Length;
              v54 = v53 >> 1;
              v55 = 0;
              v87 = 0;
              while ( v55 < (unsigned int)v54 )
              {
                v56 = (unsigned __int16)v50[v55];
                v79 = v56;
                v57 = (unsigned __int16)v51[v55];
                v80 = v51[v55];
                if ( (_WORD)v73 )
                {
                  if ( v56 < v82 )
                  {
                    LOWORD(v56) = *(_WORD *)(v89 + 2LL * v56);
                    v79 = v56;
                  }
                  if ( (unsigned int)v57 < v82 )
                  {
                    LOWORD(v57) = *(_WORD *)(v89 + 2 * v57);
                    v80 = v57;
                  }
                }
                if ( (unsigned __int16)v57 < 0x40u )
                {
                  if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v57) & 8) != 0 )
                    goto LABEL_88;
                  v51 = Src;
                }
                if ( (unsigned __int16)v57 < (unsigned __int16)v56 )
                  goto LABEL_114;
                if ( (unsigned __int16)v57 > (unsigned __int16)v56 )
                  goto LABEL_88;
                v87 = ++v55;
                v50 = v83;
              }
              if ( v72 >= v71 )
              {
LABEL_88:
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x410F12u);
                v49 = -1073741198;
                goto LABEL_91;
              }
LABEL_114:
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x410F15u);
              v49 = -1073741197;
              goto LABEL_91;
            }
          }
          v49 = 0;
        }
LABEL_91:
        v73 = v49;
        v92 = v49;
        if ( v49 )
        {
          v40 = (_RTL_AVL_TABLE *)v95[0];
          if ( v49 != -1073741197 )
            continue;
        }
        v37 = v93;
        goto LABEL_94;
      }
      v49 = v73;
LABEL_94:
      if ( v49 || !v37 || *v37 >= 0 )
        v37 = 0LL;
    }
  }
  v10 = Fcb;
  v7 = a1;
LABEL_29:
  v13 = 0;
  v65 = 0;
  if ( !v24 )
  {
    if ( v12 )
    {
      NtfsReleaseFcbEx(v7, v10, 0);
      v12 = 0;
      v66 = 0;
      Scb = 0LL;
      v88 = 0LL;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    v68 = 1;
    v25 = *(_QWORD *)(a2 + 328);
    if ( (*(_DWORD *)(v25 + 4) & 0x80000) != 0 )
    {
      v82 = 0;
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0, *(_QWORD *)(*(_QWORD *)(v25 + 48) + 48LL), 66, (__int64)&v82);
      v12 = 1;
      v66 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      v88 = Scb;
      v67 = 1;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL), 1u);
      v13 = 1;
      v65 = 1;
      v101 = *((_QWORD *)Scb + 66) + 120LL;
      v26 = 1;
      for ( i = (_RTL_AVL_TABLE *)v101; ; i = (_RTL_AVL_TABLE *)v101 )
      {
        v28 = RtlEnumerateGenericTableAvl(i, v26);
        v29 = v28;
        if ( !v28 )
        {
          v76 = 1;
          v98 = 1;
          goto LABEL_45;
        }
        v30 = *v28 & 3;
        if ( v30 != 2 )
        {
          if ( v30 == 1 )
            v29 = (_WORD *)*((_QWORD *)v29 + 1);
          else
            v29 = 0LL;
        }
        if ( *(char *)v29 < 0 )
        {
          v31 = v29 + 18;
          if ( *(_QWORD *)(a2 + 8) == *v31 )
            break;
        }
        v26 = 0;
      }
      v32 = *(_QWORD *)(*(_QWORD *)(a2 + 328) + 48LL);
      if ( *(_DWORD *)v5 != *(_DWORD *)(v32 + 48) )
      {
        *(_QWORD *)(a5 + 56) = *(_QWORD *)(v32 + 48);
        v70 = 1;
        v81 = 1;
      }
      v5 = v31;
      v95[1] = v31;
    }
    else
    {
      v65 = 0;
      if ( !(_BYTE)v74 )
      {
        v76 = 1;
        v65 = 0;
        v98 = 1;
      }
    }
LABEL_45:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
    v68 = 0;
  }
  if ( v98 )
  {
    v33 = L"$TxfSystemFile";
    v20 = 14;
    v18 = 14;
LABEL_48:
    v100 = 0;
    Src = v33;
    v19 = 0;
    goto LABEL_19;
  }
LABEL_18:
  Src = (char *)v5 + 66;
  v18 = *((unsigned __int8 *)v5 + 64);
  v19 = 1;
  v100 = 1;
  v20 = v18;
LABEL_19:
  LODWORD(v21) = *(unsigned __int16 *)(a5 + 8);
  v22 = v21 + 2 * (v20 + v19);
  v74 = v22;
  if ( v22 > *(unsigned __int16 *)(a5 + 10) )
  {
    if ( v22 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
        goto LABEL_23;
      while ( 1 )
      {
        local_unwind_0((__int64)v96, (__int64)&loc_1401B30F7);
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x2223C9u);
      }
    }
    v61 = ((v22 + 71) & 0xFFFFFFC0) - 8;
    v74 = v61;
    if ( v61 > 0xFFFE )
    {
      v74 = 65534;
      v61 = 65534;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v61, 0x7346744Eu);
    v99 = PoolWithTag;
    v21 = *(unsigned __int16 *)(a5 + 8);
    if ( (_WORD)v21 )
    {
      memmove(PoolWithTag, *(const void **)(a5 + 16), v21);
      ExFreePoolWithTag(*(PVOID *)(a5 + 16), 0);
      LOWORD(v21) = *(_WORD *)(a5 + 8);
    }
    else
    {
      *(_DWORD *)(a5 + 36) = 2 * v18;
    }
    *(_QWORD *)(a5 + 16) = v99;
    *(_WORD *)(a5 + 10) = v74;
  }
  memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * (v18 + v100)), *(const void **)(a5 + 16), (unsigned __int16)v21);
  memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v100), Src, 2LL * v18);
  v63 = v100;
  if ( v100 )
    **(_WORD **)(a5 + 16) = 92;
  *(_WORD *)(a5 + 8) += 2 * (v18 + v100);
  if ( v13 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL));
    v63 = v100;
  }
  if ( v12 )
  {
    NtfsReleaseFcbEx(a1, Fcb, 0);
    v63 = v100;
  }
  if ( v63 )
  {
    if ( v70 )
    {
      v9 = 31;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0x1Fu, 0x222430u);
    }
  }
  else
  {
    return (unsigned int)-2147483642;
  }
  return v9;
}
