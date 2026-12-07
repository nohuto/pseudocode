/*
 * XREFs of NtfsBuildRelativeName
 * Callers:
 *     <none>
 * Callees:
 *     _local_unwind_0
 *     memcmp
 *     memmove
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildRelativeName(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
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
  __int64 v26; // r9
  BOOLEAN v27; // dl
  RTL_AVL_TABLE *i; // rcx
  _WORD *v29; // rax
  _WORD *v30; // rcx
  __int16 v31; // ax
  _QWORD *v32; // rcx
  __int64 v33; // rdx
  wchar_t *v34; // rdx
  __int64 v35; // rcx
  RTL_AVL_TABLE *v36; // rcx
  __int16 *v37; // rax
  __int16 *v38; // rdx
  __int16 v39; // cx
  int v40; // eax
  RTL_AVL_TABLE *v41; // rcx
  __int16 *v42; // rax
  __int64 v43; // r11
  USHORT Length; // r9
  __int16 v45; // ax
  WCHAR *v46; // rdx
  USHORT v47; // cx
  __int16 v48; // r8
  unsigned int *v49; // rax
  int v50; // eax
  PWCH v51; // r11
  _WORD *v52; // rdx
  __int64 v53; // rax
  unsigned __int64 v54; // r10
  unsigned __int64 v55; // r10
  unsigned int v56; // r8d
  unsigned int v57; // r11d
  __int64 v58; // r9
  __int64 v59; // rcx
  __int64 v60; // rax
  __int64 v61; // rax
  unsigned int v62; // ecx
  PVOID PoolWithTag; // rax
  unsigned int v64; // ecx
  __int64 v65; // [rsp+0h] [rbp-138h] BYREF
  __int64 v66; // [rsp+20h] [rbp-118h]
  char v67; // [rsp+40h] [rbp-F8h]
  char v68; // [rsp+41h] [rbp-F7h]
  char v69; // [rsp+42h] [rbp-F6h]
  char v70; // [rsp+43h] [rbp-F5h]
  BOOLEAN v71; // [rsp+44h] [rbp-F4h]
  char v72; // [rsp+45h] [rbp-F3h]
  USHORT v73; // [rsp+46h] [rbp-F2h]
  USHORT v74; // [rsp+48h] [rbp-F0h]
  int v75; // [rsp+4Ch] [rbp-ECh]
  int v76; // [rsp+50h] [rbp-E8h]
  char v77; // [rsp+54h] [rbp-E4h]
  char v78; // [rsp+55h] [rbp-E3h]
  char v79; // [rsp+56h] [rbp-E2h]
  void *Src; // [rsp+58h] [rbp-E0h]
  __int16 v81; // [rsp+60h] [rbp-D8h]
  __int16 v82; // [rsp+64h] [rbp-D4h]
  char v83; // [rsp+68h] [rbp-D0h]
  unsigned int v84; // [rsp+6Ch] [rbp-CCh] BYREF
  PWCH v85; // [rsp+70h] [rbp-C8h]
  __int64 Fcb; // [rsp+78h] [rbp-C0h]
  __int64 Buffer; // [rsp+80h] [rbp-B8h] BYREF
  char *v88; // [rsp+88h] [rbp-B0h]
  unsigned int v89; // [rsp+90h] [rbp-A8h] BYREF
  __int16 *v90; // [rsp+98h] [rbp-A0h]
  __int64 v91; // [rsp+A0h] [rbp-98h]
  UNICODE_STRING ConstantNameB; // [rsp+A8h] [rbp-90h] BYREF
  UNICODE_STRING ConstantNameA; // [rsp+B8h] [rbp-80h] BYREF
  int v94; // [rsp+C8h] [rbp-70h]
  __int16 *v95; // [rsp+D0h] [rbp-68h]
  PVOID RestartKey; // [rsp+D8h] [rbp-60h] BYREF
  _QWORD v97[2]; // [rsp+E0h] [rbp-58h] BYREF
  __int64 *v98; // [rsp+F0h] [rbp-48h]
  char v100; // [rsp+158h] [rbp+20h]
  PVOID v101; // [rsp+158h] [rbp+20h]
  unsigned int v102; // [rsp+160h] [rbp+28h]
  __int64 v103; // [rsp+160h] [rbp+28h]
  char v104; // [rsp+160h] [rbp+28h]

  v98 = &v65;
  v5 = a4;
  v7 = a1;
  v9 = 0;
  v10 = 0LL;
  Fcb = 0LL;
  Scb = 0LL;
  v90 = 0LL;
  LOBYTE(v76) = 0;
  v100 = 0;
  v79 = 0;
  v12 = 0;
  v68 = 0;
  v13 = 0;
  v67 = 0;
  v70 = 0;
  v72 = 0;
  if ( *(_WORD *)(a5 + 8) )
  {
    v14 = *(_DWORD *)(a2 + 8);
    if ( *(_DWORD *)(a5 + 24) == v14 )
    {
      return 2147483654LL;
    }
    if ( v14 == 5 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0x2221C9u);
      }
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
      {
        goto LABEL_72;
      }
      if ( _InterlockedCompareExchange((volatile signed __int32 *)(v17 + 132), 4, 4) == 2
        && *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL)
        && *((_BYTE *)a4 + 64) == 1
        && !*((_WORD *)a4 + 33) )
      {
        Src = L"$TxfSystemFile";
        v20 = 14;
        v18 = 14;
        v102 = 0;
        v19 = 0;
        goto LABEL_19;
      }
    }
    if ( a4 )
    {
      if ( !*(_BYTE *)(a5 + 32) || !a3 || !*(_WORD *)(a3 + 656) )
      {
        goto LABEL_18;
      }
      if ( *(_BYTE *)(a5 + 33) )
      {
        v59 = *(_QWORD *)(a3 + 192);
        v60 = *(_QWORD *)(v59 + 96);
        if ( !v60 || v60 != a3 )
        {
          v61 = *(_QWORD *)(v59 + 6232);
          if ( !v61 || v61 != a3 )
          {
            goto LABEL_18;
          }
        }
      }
    }
LABEL_72:
    v34 = *(wchar_t **)(a3 + 664);
    v18 = *(unsigned __int16 *)(a3 + 656) >> 1;
    v20 = v18;
    goto LABEL_48;
  }
  if ( *(_DWORD *)a4 == *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL) + 8LL) )
  {
    v24 = 0;
    goto LABEL_29;
  }
  LODWORD(v66) = 66;
  Fcb = NtfsCreateFcb(v7, *(_QWORD *)(a2 + 96), 0LL, *a4, v66, 0LL);
  v12 = 1;
  v68 = 1;
  Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v90 = Scb;
  v24 = 1;
  v104 = 1;
  v69 = 1;
  v35 = *((_QWORD *)Scb + 66);
  if ( v35 )
  {
    LODWORD(v88) = 0;
    Buffer = 0LL;
    RestartKey = 0LL;
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(v35 + 64) + 136LL), 1u);
    v67 = 1;
    LOWORD(Buffer) = 4;
    WORD1(Buffer) = *((unsigned __int8 *)v5 + 64);
    v88 = (char *)v5 + 66;
    v36 = (RTL_AVL_TABLE *)(*((_QWORD *)Scb + 66) + 120LL);
    v95 = 0LL;
    v37 = (__int16 *)RtlLookupFirstMatchingElementGenericTableAvl(v36, &Buffer, &RestartKey);
    v38 = v37;
    if ( !v37 || *v37 >= 0 )
    {
      v38 = 0LL;
    }
    while ( 1 )
    {
      if ( !v38 )
      {
LABEL_67:
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL));
        v67 = 0;
        v10 = Fcb;
        v7 = a1;
        v24 = v104;
        goto LABEL_29;
      }
      v39 = *v38;
      if ( (*v38 & 0x20) != 0 )
      {
        v104 = 1;
        v69 = 1;
        v76 = 0;
        v77 = 0;
        goto LABEL_67;
      }
      v104 = 0;
      v69 = 0;
      v40 = (unsigned __int8)v76;
      if ( (v39 & 0x10) != 0 )
      {
        v40 = 1;
      }
      v76 = v40;
      v77 = v40;
      v41 = (RTL_AVL_TABLE *)(*((_QWORD *)Scb + 66) + 120LL);
      v97[0] = v41;
      v75 = 0;
      v94 = 0;
      while ( 1 )
      {
        v42 = (__int16 *)RtlEnumerateGenericTableWithoutSplayingAvl(v41, &RestartKey);
        v38 = v42;
        v95 = v42;
        if ( !v42 )
        {
          break;
        }
        v43 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v97[0] + 96LL) + 64LL) + 40LL);
        v91 = v43;
        ConstantNameB = 0LL;
        ConstantNameA = 0LL;
        LOWORD(v75) = Buffer & 4;
        v71 = (_WORD)v75 != 0;
        Length = 2 * *((unsigned __int8 *)v42 + 2);
        v73 = Length;
        ConstantNameB.MaximumLength = Length;
        ConstantNameB.Length = Length;
        v45 = *v42 & 3;
        if ( v45 )
        {
          if ( v45 == 1 )
          {
            v46 = (WCHAR *)(v38 + 8);
          }
          else if ( v45 == 2 )
          {
            v46 = (WCHAR *)(v38 + 51);
          }
          else
          {
            v46 = 0LL;
          }
        }
        else
        {
          v46 = (WCHAR *)*((_QWORD *)v38 + 1);
        }
        v85 = v46;
        ConstantNameB.Buffer = v46;
        v47 = 2 * BYTE2(Buffer);
        v74 = v47;
        ConstantNameA.MaximumLength = v47;
        ConstantNameA.Length = v47;
        v48 = Buffer & 3;
        if ( (Buffer & 3) != 0 )
        {
          if ( v48 == 1 )
          {
            v49 = &v89;
          }
          else
          {
            v49 = (unsigned int *)((char *)v97 + 6);
            if ( v48 != 2 )
            {
              v49 = 0LL;
            }
          }
        }
        else
        {
          v49 = (unsigned int *)v88;
        }
        Src = v49;
        ConstantNameA.Buffer = (PWCH)v49;
        if ( (Buffer & 8) != 0 )
        {
          if ( !FsRtlIsNameInUnUpcasedExpression(
                  &ConstantNameA,
                  &ConstantNameB,
                  v71,
                  *(PWCH *)(*(_QWORD *)(v43 + 16) + 784LL)) )
          {
LABEL_82:
            v51 = ConstantNameB.Buffer;
            v85 = ConstantNameB.Buffer;
            Length = ConstantNameB.Length;
            v73 = ConstantNameB.Length;
            v52 = ConstantNameA.Buffer;
            Src = ConstantNameA.Buffer;
            v47 = ConstantNameA.Length;
            v74 = ConstantNameA.Length;
            goto LABEL_83;
          }
          v50 = 0;
        }
        else
        {
          if ( (_WORD)v75 )
          {
            if ( !FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, v71, *(PCWCH *)(*(_QWORD *)(v43 + 16) + 784LL)) )
            {
              goto LABEL_82;
            }
          }
          else
          {
            if ( v47 != Length )
            {
              goto LABEL_123;
            }
            if ( memcmp(v49, v46, v47) )
            {
              v47 = v74;
              Length = v73;
LABEL_123:
              v52 = Src;
              v51 = v85;
LABEL_83:
              v53 = *(_QWORD *)(v91 + 16);
              v84 = *(_DWORD *)(v53 + 780);
              v91 = *(_QWORD *)(v53 + 784);
              v81 = 0;
              v82 = 0;
              v89 = 0;
              v54 = v47;
              if ( v47 >= Length )
              {
                v54 = Length;
              }
              v55 = v54 >> 1;
              v56 = 0;
              v89 = 0;
              while ( v56 < (unsigned int)v55 )
              {
                v57 = v51[v56];
                v81 = v57;
                v58 = (unsigned __int16)v52[v56];
                v82 = v52[v56];
                if ( (_WORD)v75 )
                {
                  if ( v57 < v84 )
                  {
                    LOWORD(v57) = *(_WORD *)(v91 + 2LL * v57);
                    v81 = v57;
                  }
                  if ( (unsigned int)v58 < v84 )
                  {
                    LOWORD(v58) = *(_WORD *)(v91 + 2 * v58);
                    v82 = v58;
                  }
                }
                if ( (unsigned __int16)v58 < 0x40u )
                {
                  if ( (*((_BYTE *)FsRtlLegalAnsiCharacterArray + (unsigned __int16)v58) & 8) != 0 )
                  {
                    goto LABEL_88;
                  }
                  v52 = Src;
                }
                if ( (unsigned __int16)v58 < (unsigned __int16)v57 )
                {
                  goto LABEL_114;
                }
                if ( (unsigned __int16)v58 > (unsigned __int16)v57 )
                {
                  goto LABEL_88;
                }
                v89 = ++v56;
                v51 = v85;
              }
              if ( v74 >= v73 )
              {
LABEL_88:
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000272, 0x410F12u);
                }
                v50 = -1073741198;
                goto LABEL_91;
              }
LABEL_114:
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000273, 0x410F15u);
              }
              v50 = -1073741197;
              goto LABEL_91;
            }
          }
          v50 = 0;
        }
LABEL_91:
        v75 = v50;
        v94 = v50;
        if ( v50 )
        {
          v41 = (RTL_AVL_TABLE *)v97[0];
          if ( v50 != -1073741197 )
          {
            continue;
          }
        }
        v38 = v95;
        goto LABEL_94;
      }
      v50 = v75;
LABEL_94:
      if ( v50 || !v38 || *v38 >= 0 )
      {
        v38 = 0LL;
      }
    }
  }
  v10 = Fcb;
  v7 = a1;
LABEL_29:
  v13 = 0;
  v67 = 0;
  if ( !v24 )
  {
    if ( v12 )
    {
      NtfsReleaseFcbEx(v7, v10, 0);
      v12 = 0;
      v68 = 0;
      Scb = 0LL;
      v90 = 0LL;
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL), 1u);
    v70 = 1;
    v25 = *(_QWORD *)(a2 + 328);
    if ( (*(_DWORD *)(v25 + 4) & 0x80000) != 0 )
    {
      v84 = 0;
      v26 = *(_QWORD *)(v25 + 48);
      LODWORD(v66) = 66;
      Fcb = NtfsCreateFcb(a1, *(_QWORD *)(a2 + 96), 0LL, *(_QWORD *)(v26 + 48), v66, &v84);
      v12 = 1;
      v68 = 1;
      Scb = NtfsCreateScb(a1, Fcb, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
      v90 = Scb;
      v69 = 1;
      ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL), 1u);
      v13 = 1;
      v67 = 1;
      v103 = *((_QWORD *)Scb + 66) + 120LL;
      v27 = 1;
      for ( i = (RTL_AVL_TABLE *)v103; ; i = (RTL_AVL_TABLE *)v103 )
      {
        v29 = RtlEnumerateGenericTableAvl(i, v27);
        v30 = v29;
        if ( !v29 )
        {
          v78 = 1;
          v100 = 1;
          goto LABEL_45;
        }
        v31 = *v29 & 3;
        if ( v31 != 2 )
        {
          if ( v31 == 1 )
          {
            v30 = (_WORD *)*((_QWORD *)v30 + 1);
          }
          else
          {
            v30 = 0LL;
          }
        }
        if ( *(char *)v30 < 0 )
        {
          v32 = v30 + 18;
          if ( *(_QWORD *)(a2 + 8) == *v32 )
          {
            break;
          }
        }
        v27 = 0;
      }
      v33 = *(_QWORD *)(*(_QWORD *)(a2 + 328) + 48LL);
      if ( *(_DWORD *)v5 != *(_DWORD *)(v33 + 48) )
      {
        *(_QWORD *)(a5 + 56) = *(_QWORD *)(v33 + 48);
        v72 = 1;
        v83 = 1;
      }
      v5 = v32;
      v97[1] = v32;
    }
    else
    {
      v67 = 0;
      if ( !(_BYTE)v76 )
      {
        v78 = 1;
        v67 = 0;
        v100 = 1;
      }
    }
LABEL_45:
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2 + 328) + 136LL));
    v70 = 0;
  }
  if ( v100 )
  {
    v34 = L"$TxfSystemFile";
    v20 = 14;
    v18 = 14;
LABEL_48:
    v102 = 0;
    Src = v34;
    v19 = 0;
    goto LABEL_19;
  }
LABEL_18:
  Src = (char *)v5 + 66;
  v18 = *((unsigned __int8 *)v5 + 64);
  v19 = 1;
  v102 = 1;
  v20 = v18;
LABEL_19:
  LODWORD(v21) = *(unsigned __int16 *)(a5 + 8);
  v22 = v21 + 2 * (v20 + v19);
  v76 = v22;
  if ( v22 > *(unsigned __int16 *)(a5 + 10) )
  {
    if ( v22 > 0xFFFE )
    {
      if ( NtfsStatusDebugFlags )
      {
        goto LABEL_23;
      }
      while ( 1 )
      {
        local_unwind_0((__int64)v98, (__int64)&loc_1401B30F7);
LABEL_23:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000106, 0x2223C9u);
      }
    }
    v62 = ((v22 + 71) & 0xFFFFFFC0) - 8;
    v76 = v62;
    if ( v62 > 0xFFFE )
    {
      v76 = 65534;
      v62 = 65534;
    }
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v62, 'sFtN');
    v101 = PoolWithTag;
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
    *(_QWORD *)(a5 + 16) = v101;
    *(_WORD *)(a5 + 10) = v76;
  }
  memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * (v18 + v102)), *(const void **)(a5 + 16), (unsigned __int16)v21);
  memmove((void *)(*(_QWORD *)(a5 + 16) + 2LL * v102), Src, 2LL * v18);
  v64 = v102;
  if ( v102 )
  {
    **(_WORD **)(a5 + 16) = 92;
  }
  *(_WORD *)(a5 + 8) += 2 * (v18 + v102);
  if ( v13 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*((_QWORD *)Scb + 66) + 64LL) + 136LL));
    v64 = v102;
  }
  if ( v12 )
  {
    NtfsReleaseFcbEx(a1, Fcb, 0);
    v64 = v102;
  }
  if ( v64 )
  {
    if ( v72 )
    {
      v9 = 31;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0x1Fu, 0x222430u);
      }
    }
  }
  else
  {
    return (unsigned int)-2147483642;
  }
  return v9;
}
