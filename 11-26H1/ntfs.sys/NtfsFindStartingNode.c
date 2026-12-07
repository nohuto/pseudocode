/*
 * XREFs of NtfsFindStartingNode
 * Callers:
 *     NtfsCommonCreate
 * Callees:
 *     McTemplateU0pppd_EtwWriteTransfer
 *     memmove
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireParentForSystemFile
 *     NtfsCreateScb
 *     NtfsFindPrefix
 *     NtfsFindPrefixHashEntry
 *     NtfsIsReparseRequired
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsParseNameForCreate
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbWithPaging
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsFindStartingNode(
        __int64 a1,
        _IRP *a2,
        UNICODE_STRING *a3,
        _OWORD *a4,
        int *a5,
        __int64 *a6,
        struct _ECP_LIST **a7,
        unsigned __int16 *a8)
{
  _DWORD *v10; // r14
  int v12; // r11d
  _DWORD *v13; // r13
  __int64 v14; // rcx
  __int64 v15; // rax
  __int128 v16; // xmm0
  __int64 v17; // r9
  __int64 result; // rax
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // r8d
  unsigned __int16 *v22; // rdi
  int v23; // edx
  int v24; // r8d
  int v25; // r10d
  unsigned __int16 *v26; // r9
  unsigned int v27; // edx
  unsigned int *v28; // rax
  char v29; // r9
  int v30; // ecx
  unsigned __int16 v31; // si
  int v32; // edx
  unsigned int v33; // r8d
  char *PoolWithTag; // rax
  char *v35; // rdi
  char *v36; // rcx
  UNICODE_STRING *v37; // rsi
  __int64 v38; // rcx
  unsigned __int16 Length; // dx
  __int16 v40; // cx
  __int64 v41; // rdi
  int v42; // ecx
  __int64 v43; // r9
  unsigned int v44; // eax
  char v45; // r9
  int v46; // ecx
  WCHAR *v47; // rdx
  USHORT v48; // cx
  __int16 *Scb; // rsi
  _QWORD *v50; // rdi
  __int64 v51; // r8
  __int64 PrefixHashEntry; // rax
  __int64 v53; // rcx
  __int64 v54; // rdx
  char v55; // r9
  struct _ECP_LIST *Prefix; // rax
  int v57; // eax
  __int64 v58; // rcx
  unsigned __int64 *v59; // rdi
  __int64 v60; // r8
  unsigned int v61; // ecx
  __int64 v62; // rdx
  WCHAR *v63; // rcx
  char v64; // r9
  __int64 v65; // rdi
  __int64 v66; // rax
  __int16 v67; // ax
  __int16 v68; // cx
  __int64 v69; // rdx
  __int64 v70; // rdx
  __int64 v71; // rax
  __int64 v72; // rdx
  __int64 v73; // rcx
  char v74; // si
  __int64 v75; // rcx
  _DWORD *v76; // rsi
  __int64 v77; // rax
  __int64 v78; // r12
  __int64 v79; // r14
  int v80; // r15d
  int v81; // r13d
  __int64 v82; // rcx
  __int64 v83; // rax
  int v84; // eax
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // r8
  int v88[2]; // [rsp+28h] [rbp-90h]
  int v89; // [rsp+28h] [rbp-90h]
  char v90; // [rsp+40h] [rbp-78h]
  __int64 v91; // [rsp+48h] [rbp-70h]
  __int64 v92; // [rsp+50h] [rbp-68h]
  __int64 v93; // [rsp+58h] [rbp-60h]
  __int16 *v94; // [rsp+68h] [rbp-50h]
  UNICODE_STRING v95; // [rsp+70h] [rbp-48h] BYREF
  __int64 v99; // [rsp+F8h] [rbp+40h]

  v10 = (_DWORD *)a1;
  v92 = *(_QWORD *)(a1 + 104);
  v12 = 1;
  v13 = 0LL;
  v14 = 0LL;
  v94 = 0LL;
  v93 = 0LL;
  *(_WORD *)a4 = 0;
  v15 = *((_QWORD *)a8 + 4);
  v16 = *(_OWORD *)(v15 + 88);
  *(_OWORD *)a8 = v16;
  *((_OWORD *)a8 + 1) = v16;
  v17 = *(_QWORD *)(v15 + 64);
  v91 = v17;
  v90 = *(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL);
  if ( v17 )
  {
    if ( *a8 && **((_WORD **)a8 + 1) == 58 && (unsigned __int8)(*(_BYTE *)(*((_QWORD *)a8 + 22) + 19LL) - 2) <= 1u )
    {
      v10[1] |= 0x10000u;
    }
    if ( *a8 && **((_WORD **)a8 + 1) == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xA60D4u);
        return 3221225485LL;
      }
      return 3221225485LL;
    }
    v14 = *(_QWORD *)(v17 + 24);
    v94 = (__int16 *)v14;
    if ( v14 )
    {
      v19 = *(_QWORD *)(v17 + 32);
      v93 = v19;
      v92 = *(_QWORD *)(v14 + 192);
      v13 = *(_DWORD **)(v14 + 184);
      v20 = *(_DWORD *)(v92 + 4);
      if ( (v20 & 1) == 0 && (!v19 || *(_BYTE *)(v19 + 88) != 4 || (v20 & 2) == 0) )
      {
        NtfsRaiseStatusInternal((__int64)v10, -1073741202, 0, 0, 0LL);
      }
      if ( v19 )
      {
        v12 = *(unsigned __int8 *)(v19 + 88);
      }
      else
      {
        v12 = 5;
      }
    }
    else
    {
      v92 = 0LL;
      v19 = 0LL;
      v93 = 0LL;
    }
    if ( ((v12 - 1) & 0xFFFFFFFB) == 0 )
    {
      if ( !NtfsStatusDebugFlags )
      {
        return 3221225485LL;
      }
      v21 = 680168;
      goto LABEL_121;
    }
    if ( (*(_DWORD *)(v14 + 512) & 0x1000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0xA60F0u);
      }
      return 3221225480LL;
    }
    if ( (*(_DWORD *)(v19 + 4) & 2) == 0 )
    {
      if ( (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) != 0 || *a8 )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225485LL;
        }
        v21 = 680203;
        goto LABEL_121;
      }
      *a4 = *(_OWORD *)(v14 + 264);
      *a5 = *(_DWORD *)(v14 + 256);
    }
    v10[68] = *(_DWORD *)(v19 + 100);
    if ( (*(_DWORD *)(v19 + 4) & 8) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 0x40u;
    }
    if ( (*(_DWORD *)(v19 + 4) & 0x20000) != 0 )
    {
      *((_DWORD *)a8 + 39) |= 1u;
    }
  }
  if ( *a8 )
  {
    if ( v12 != 4 )
    {
      goto LABEL_43;
    }
    if ( !NtfsStatusDebugFlags )
    {
      return 3221225485LL;
    }
    v21 = 680258;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v21);
    return 3221225485LL;
  }
  if ( v12 == 1 || v12 == 4 )
  {
    v10[3] |= 0x300u;
    NtfsRaiseStatusInternal((__int64)v10, -1073741608, 0, 0, 680248LL);
  }
LABEL_43:
  v22 = a8 + 78;
  v23 = *((_DWORD *)a8 + 39);
  v24 = v23;
  if ( (v23 & 0x70) != 0x20 )
  {
    goto LABEL_59;
  }
  v25 = *((_DWORD *)a8 + 39);
  v26 = a8 + 78;
  if ( v14 )
  {
    if ( *(_WORD *)v14 != 1795 )
    {
      v25 = *((_DWORD *)a8 + 39);
      if ( *(_WORD *)v14 != 1796 )
      {
        goto LABEL_49;
      }
      v24 = *((_DWORD *)a8 + 39);
      v26 = a8 + 78;
    }
    v25 = v24;
    if ( (*(_DWORD *)(*(_QWORD *)(v14 + 184) + 16LL) & 0x400) != 0 )
    {
      goto LABEL_58;
    }
  }
LABEL_49:
  v24 = v25;
  v22 = v26;
  if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
  {
    goto LABEL_58;
  }
  if ( !v91 )
  {
    if ( a8[8] > 2u )
    {
      v23 = v25;
      if ( *(_WORD *)(*((_QWORD *)a8 + 3) + 2LL) != 58 )
      {
        v22 = a8 + 78;
        goto LABEL_55;
      }
    }
LABEL_58:
    v17 = v91;
    goto LABEL_59;
  }
LABEL_55:
  v17 = v91;
  if ( !v91 || (v24 = v23, v12 == 3) )
  {
    v27 = v23 | 0x400;
    v28 = (unsigned int *)(a8 + 78);
    goto LABEL_60;
  }
LABEL_59:
  v27 = v24 & 0xFFFFFBFF;
  v28 = (unsigned int *)v22;
LABEL_60:
  *v28 = v27;
  if ( v17 )
  {
    *((_QWORD *)a8 + 12) = v13;
    v29 = 24;
    if ( (v27 & 0x400) == 0 )
    {
      v29 = 8;
    }
    NtfsAcquireFcbWithPaging((__int64)v10, (__int64)v13, 0LL, v29);
    v17 = v91;
  }
  if ( (*(_DWORD *)v22 & 0x40) == 0 )
  {
    v30 = *a8;
    if ( v17 )
    {
      if ( !(_WORD)v30 || *(_WORD *)(v93 + 16) == 2 || **((_WORD **)a8 + 1) == 58 )
      {
        v31 = 0;
      }
      else
      {
        v31 = 2;
      }
      v32 = v31 + v30 + *(unsigned __int16 *)(v93 + 16);
      if ( (v32 & 0xFFFF0000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v33 = 680359;
          goto LABEL_285;
        }
        return 3221225523LL;
      }
      a8[8] = v32;
      a8[9] = v32;
      if ( !(_WORD)v32 )
      {
        v37 = (UNICODE_STRING *)(a8 + 8);
        *((_QWORD *)a8 + 3) = 0LL;
        goto LABEL_81;
      }
      PoolWithTag = (char *)ExAllocatePoolWithTag(PoolType, (unsigned __int16)v32, 'CFtN');
      v35 = PoolWithTag;
      *((_QWORD *)a8 + 3) = PoolWithTag;
      if ( !PoolWithTag )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v10, 0xC000009A, 0xA61DAu);
        }
        NtfsRaiseStatusInternal((__int64)v10, -1073741670, 0, 0, 680410LL);
      }
      memmove(PoolWithTag, *(const void **)(v93 + 24), *(unsigned __int16 *)(v93 + 16));
      v36 = &v35[*(unsigned __int16 *)(v93 + 16)];
      if ( v31 )
      {
        *(_WORD *)v36 = 92;
        v36 += 2;
      }
      if ( *a8 )
      {
        memmove(v36, *((const void **)a8 + 1), *a8);
      }
    }
    else
    {
      if ( !(_WORD)v30 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000003A, 0xA6201u);
        }
        return 3221225530LL;
      }
      if ( **((_WORD **)a8 + 1) != 92 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v21 = 680454;
          goto LABEL_121;
        }
        return 3221225485LL;
      }
    }
  }
  v37 = (UNICODE_STRING *)(a8 + 8);
LABEL_81:
  v38 = *((_QWORD *)a8 + 22);
  if ( (*(_BYTE *)(v38 + 2) & 4) != 0 )
  {
    if ( (*(_DWORD *)(v38 + 16) & 0x200000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 680480;
        goto LABEL_121;
      }
      return 3221225485LL;
    }
    Length = v37->Length;
    v37->MaximumLength = v37->Length;
    a8[34] = Length;
    if ( !*a8 || **((_WORD **)a8 + 1) == 58 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v21 = 680504;
        goto LABEL_121;
      }
      return 3221225485LL;
    }
    if ( Length != 2 || *v37->Buffer != 92 )
    {
      v40 = (Length >> 1) - 2;
      if ( v40 >= 0 )
      {
        while ( v37->Buffer[(unsigned __int16)v40] != 92 )
        {
          if ( --v40 < 0 )
          {
            Length = a8[8];
            goto LABEL_102;
          }
        }
        v37->Length = 2 * v40;
        Length = 2 * v40;
      }
LABEL_102:
      if ( v40 >= 0 )
      {
        if ( !v40 )
        {
          v37->Length = 2;
          Length = 2;
        }
      }
      else
      {
        v37->Length = 0;
        Length = 0;
      }
    }
    if ( Length > 2u && v37->Buffer[((unsigned __int64)Length >> 1) - 1] == 92 )
    {
      if ( NtfsStatusDebugFlags )
      {
        v33 = 680551;
        goto LABEL_285;
      }
      return 3221225523LL;
    }
    if ( !v91 && (Length <= 2u || v37->Buffer[1] == 58) )
    {
      *((_DWORD *)a8 + 39) &= ~0x400u;
    }
  }
  *((_DWORD *)a8 + 39) |= 0x2000u;
  while ( 1 )
  {
    v41 = *((_QWORD *)a8 + 4);
    *a6 = 0LL;
    if ( (*((_DWORD *)a8 + 39) & 0x2000) != 0 )
    {
      v43 = v91;
    }
    else
    {
      if ( !NtfsParseNameForCreate(
              (__int64)v10,
              a3,
              (unsigned __int16 *)(v41 + 88),
              (__int64)a8,
              &v37->Length,
              (__int64)a8,
              a4,
              a5) )
      {
        if ( !NtfsStatusDebugFlags )
        {
          return 3221225523LL;
        }
        v33 = 680600;
        goto LABEL_285;
      }
      v42 = v10[1];
      if ( (v42 & 0x10000) == 0 && *(_WORD *)a4 && (unsigned __int8)(v90 - 2) <= 1u )
      {
        v10[1] = v42 | 0x10000;
      }
      v43 = v91;
      if ( v91 )
      {
        if ( (v13[1] & 0x100) != 0 && (*((_DWORD *)a8 + 39) & 0x40) != 0 )
        {
          if ( v37->MaximumLength )
          {
            if ( !v37->Length && *v37->Buffer == 58 )
            {
              v44 = v13[2];
              if ( v44 >= 0x10 || v44 <= 0xB )
              {
                if ( !*((_QWORD *)a8 + 12) )
                {
                  *((_QWORD *)a8 + 12) = v13;
                  NtfsAcquireFcbWithPaging((__int64)v10, (__int64)v13, 0LL, 8);
                }
                NtfsAcquireParentForSystemFile((__int64)v10, (__int64)v13);
                goto LABEL_144;
              }
            }
          }
        }
        if ( !*((_QWORD *)a8 + 12) )
        {
          *((_QWORD *)a8 + 12) = v13;
          if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          {
            v45 = 24;
          }
          else
          {
            v45 = 8;
          }
          NtfsAcquireFcbWithPaging((__int64)v10, (__int64)v13, 0LL, v45);
LABEL_144:
          v43 = v91;
        }
      }
    }
    *a3 = *v37;
    *((_DWORD *)a8 + 21) = 0;
    *((_DWORD *)a8 + 19) = 0;
    if ( *(_WORD *)(v41 + 88) )
    {
      v46 = *((_DWORD *)a8 + 39);
      if ( (v46 & 0x10) == 0 || **(_WORD **)(v41 + 96) == 58 )
      {
        if ( v43 )
        {
          if ( (v46 & 0x40) == 0 )
          {
            v47 = (PWCH)((char *)a3->Buffer + *(unsigned __int16 *)(v93 + 16));
            a3->Buffer = v47;
            v48 = a3->Length - *(_WORD *)(v93 + 16);
            a3->Length = v48;
            if ( v48 )
            {
              if ( *v47 == 92 )
              {
                a3->Buffer = v47 + 1;
                a3->Length = v48 - 2;
              }
            }
          }
          *a6 = *(_QWORD *)(v93 + 72);
          Scb = v94;
          v50 = (_QWORD *)v92;
          if ( !a3->Length && (*((_DWORD *)a8 + 39) & 0x400) != 0 )
          {
            ExAcquirePushLockSharedEx((PULONG_PTR)(v92 + 656), 0);
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            ExReleasePushLockEx(v92 + 656, 0LL);
            NtfsReleaseFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12));
            NtfsAcquireFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12), 0LL, 0);
            ExAcquirePushLockSharedEx((PULONG_PTR)(v92 + 656), 0);
            _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
            ExReleasePushLockEx(v92 + 656, 0LL);
            *((_DWORD *)a8 + 39) &= ~0x400u;
            v43 = v91;
            v50 = (_QWORD *)v92;
          }
        }
        else
        {
          v50 = (_QWORD *)v92;
          *a6 = *(_QWORD *)(v92 + 240);
          Scb = *(__int16 **)(v92 + 32);
          ++a3->Buffer;
          a3->Length -= 2;
        }
        *a7 = 0LL;
        if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
        {
          v51 = (__int64)Scb;
          if ( !v43 )
          {
            v51 = 0LL;
          }
          PrefixHashEntry = NtfsFindPrefixHashEntry((__int64)v10, (__int64)(v50 + 621), v51, v90, (__int64)a8, a3);
          if ( PrefixHashEntry )
          {
            *a6 = PrefixHashEntry;
            *((_DWORD *)a8 + 39) |= 0x200u;
            if ( !a3->Length )
            {
              goto LABEL_184;
            }
            Scb = *(__int16 **)(PrefixHashEntry + 136);
            if ( !Scb )
            {
              Scb = NtfsCreateScb((__int64)v10, *((_QWORD *)a8 + 12), 160, &NtfsFileNameIndex, 1, 0LL, 0LL);
            }
          }
          else if ( v91 )
          {
            if ( (v13[44] & 0x10000000) != 0 && (v13[4] & 0x400) != 0
              || (v53 = *a6) == 0
              || (*(_DWORD *)(v53 + 4) & 0x20) == 0 && v53 != v50[30] )
            {
              *((_DWORD *)a8 + 39) |= 0x1000u;
            }
          }
        }
        if ( a3->Length && Scb )
        {
          if ( !*((_QWORD *)a8 + 12) )
          {
            v54 = *(_QWORD *)(v50[4] + 184LL);
            *((_QWORD *)a8 + 12) = v54;
            if ( (*((_DWORD *)a8 + 39) & 0x400) != 0 )
            {
              v55 = 16;
            }
            else
            {
              v55 = 0;
            }
            NtfsAcquireFcbWithPaging((__int64)v10, v54, 0LL, v55);
          }
          v95 = *a3;
          Prefix = NtfsFindPrefix((__int64)v10, (__int64)Scb, (__int64)a8, a7, &v95, a3);
          v43 = v91;
          if ( Prefix )
          {
            *a6 = (__int64)Prefix;
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
          else if ( v91 && *a3->Buffer != 58 && (*(_DWORD *)(*((_QWORD *)Scb + 23) + 176LL) & 0x10000000) != 0 )
          {
            *((_DWORD *)a8 + 39) |= 0x200u;
          }
          goto LABEL_185;
        }
LABEL_184:
        v43 = v91;
LABEL_185:
        v57 = *((_DWORD *)a8 + 39);
        if ( (v57 & 0x400) != 0 && v90 != 1 )
        {
          if ( (v57 & 0x200) == 0 || !NtfsIsReparseRequired((__int64)v10, (__int64)a8, (__int64)a3) )
          {
            v58 = *((_QWORD *)a8 + 12);
            if ( (*(_DWORD *)(v58 + 4) & 8) == 0
              || (*(_DWORD *)(v58 + 176) & 0x10000000) != 0
              || !a3->Length
              || *a3->Buffer == 58 )
            {
              v59 = v50 + 82;
              ExAcquirePushLockSharedEx(v59, 0);
              _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
              ExReleasePushLockEx((__int64)v59, 0LL);
              NtfsReleaseFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12));
              NtfsAcquireFcbWithPaging((__int64)v10, *((_QWORD *)a8 + 12), 0LL, 8);
              ExAcquirePushLockSharedEx(v59, 0);
              _InterlockedDecrement((volatile signed __int32 *)(*((_QWORD *)a8 + 12) + 28LL));
              ExReleasePushLockEx((__int64)v59, 0LL);
              *((_DWORD *)a8 + 39) &= ~0x400u;
            }
          }
          v43 = v91;
        }
        v37 = (UNICODE_STRING *)(a8 + 8);
        goto LABEL_196;
      }
    }
    if ( !v43 )
    {
      v60 = v92;
      *a6 = *(_QWORD *)(v92 + 240);
      ++a3->Buffer;
      a3->Length -= 2;
      goto LABEL_197;
    }
    *a6 = *(_QWORD *)(v93 + 72);
    if ( !*(_WORD *)(v41 + 88) )
    {
LABEL_225:
      a3->Length = 0;
      goto LABEL_196;
    }
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      v67 = *(_WORD *)(v93 + 16);
      v68 = 0;
      if ( v67 != 2 )
      {
        v68 = 2;
      }
      a3->Buffer = (PWCH)((char *)a3->Buffer + (unsigned __int16)(v67 + v68));
      if ( a3->Length < (unsigned __int16)(v67 + v68) )
      {
        goto LABEL_225;
      }
      a3->Length -= v67 + v68;
    }
LABEL_196:
    v60 = v92;
LABEL_197:
    v61 = a3->Length;
    if ( !(_WORD)v61 || (*((_DWORD *)a8 + 39) & 0x2000) == 0 || !(v61 >> 1) )
    {
      break;
    }
    v62 = (v61 >> 1) - 1LL;
    v63 = &a3->Buffer[v62];
    while ( *v63 != 58 )
    {
      --v63;
      if ( --v62 < 0 )
      {
        goto LABEL_203;
      }
    }
    *((_DWORD *)a8 + 39) &= ~0x2000u;
    v69 = *((_QWORD *)a8 + 12);
    if ( v69 && (_DWORD *)v69 != v13 )
    {
      NtfsReleaseFcbWithPaging((__int64)v10, v69);
      *((_QWORD *)a8 + 12) = 0LL;
    }
    *a7 = 0LL;
  }
LABEL_203:
  if ( !*((_QWORD *)a8 + 12) )
  {
    if ( !v43 )
    {
      v13 = *(_DWORD **)(*(_QWORD *)(v60 + 32) + 184LL);
    }
    *((_QWORD *)a8 + 12) = v13;
    v64 = 24;
    if ( (*((_DWORD *)a8 + 39) & 0x400) == 0 )
    {
      v64 = 8;
    }
    NtfsAcquireFcbWithPaging((__int64)v10, (__int64)v13, 0LL, v64);
  }
  v65 = *((_QWORD *)a8 + 12);
  if ( v65 )
  {
    v66 = *((_QWORD *)a8 + 29);
    if ( v66 )
    {
      if ( *(_WORD *)v66 >= 8u
        && (*(_DWORD *)(v66 + 4) & 0x10) != 0
        && (*(_DWORD *)(v65 + 176) & 0x10000000) != 0
        && (*(_DWORD *)(v65 + 16) & 0x400) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004BA, 0xA654Cu);
        }
        return 3221226682LL;
      }
    }
  }
  v70 = *a6;
  if ( (*a6
     && ((*(_DWORD *)(v70 + 4) & 1) != 0
      || (*(_BYTE *)(*(_QWORD *)(v70 + 192) + 65LL) & 3) != 0 && (*(_DWORD *)(*(_QWORD *)(v70 + 48) + 4LL) & 0x20) != 0)
     || !*(_WORD *)(v65 + 188))
    && *a8
    && (v10[109] & 0x480008) == 0 )
  {
    v71 = *(_QWORD *)(v65 + 328);
    if ( v71 )
    {
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v71 + 136), 1u);
      v71 = *(_QWORD *)(v65 + 328);
    }
    v72 = *((_QWORD *)a8 + 23);
    if ( v72 && v71 && (v73 = *(_QWORD *)(v71 + 24)) != 0 && *(_QWORD *)(v73 + 232) != v72 )
    {
      *((_DWORD *)a8 + 39) |= 0x400000u;
      v74 = 1;
    }
    else
    {
      v74 = 0;
    }
    v75 = *(_QWORD *)(v65 + 328);
    if ( v75 )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(v75 + 136));
    }
    if ( !v74 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000056, 0xA655Au);
      }
      return 3221225558LL;
    }
  }
  *(_OWORD *)(*((_QWORD *)a8 + 4) + 88LL) = *((_OWORD *)a8 + 1);
  if ( a3->Length )
  {
    if ( !*a6 )
    {
      return 0LL;
    }
    result = 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)(*a6 + 192) + 65LL) & 3) == 2 )
    {
      *((_DWORD *)a8 + 39) |= 1u;
    }
    return result;
  }
  v76 = v10 + 109;
  if ( (v10[109] & 0x80008) == 0 )
  {
    if ( *a6 )
    {
      v77 = *(_QWORD *)(*a6 + 24);
      if ( v77 )
      {
        if ( *(int *)(*(_QWORD *)(v77 + 184) + 176LL) < 0 )
        {
          goto LABEL_274;
        }
      }
    }
    v78 = *((_QWORD *)a8 + 23);
    v79 = *(_QWORD *)(v65 + 328);
    v80 = 0;
    v81 = 0;
    v82 = 0LL;
    v99 = 0LL;
    if ( !v78 )
    {
      v78 = 1LL;
      v76 = (_DWORD *)(a1 + 436);
    }
    if ( v79 )
    {
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v79 + 136), 1u);
      if ( (*(_DWORD *)(v79 + 4) & 0x200000) != 0 )
      {
        LOBYTE(v80) = *(_WORD *)(v65 + 188) != 0;
      }
      v81 = *(_DWORD *)(v79 + 20);
      v83 = *(_QWORD *)(v79 + 24);
      if ( v83 )
      {
        v99 = *(_QWORD *)(v83 + 232);
        v76 = (_DWORD *)(a1 + 436);
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v79 + 136));
      v82 = v99;
    }
    if ( (*v76 & 0x80008) != 0 )
    {
      v84 = *(unsigned __int16 *)(v65 + 188);
    }
    else
    {
      v85 = v78 == 1 || v78 != v82 ? *(unsigned __int16 *)(v65 + 188) - v81 : *(unsigned __int16 *)(v65 + 188);
      v84 = v85 - v80;
    }
    if ( !v84 )
    {
      v10 = (_DWORD *)a1;
LABEL_274:
      if ( *a8 )
      {
        v86 = *(_QWORD *)(v65 + 320);
        if ( _InterlockedCompareExchange((volatile signed __int32 *)(v86 + 132), 4, 4) )
        {
          if ( (v10[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v88[0] = *(_DWORD *)(*(_QWORD *)(v65 + 320) + 132LL);
            McTemplateU0pppd_EtwWriteTransfer(
              v86,
              &create_c25992,
              KeGetCurrentThread(),
              v65,
              *(_QWORD *)(v65 + 8),
              *(_QWORD *)v88);
          }
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0xA6592u);
          }
          return 3221225506LL;
        }
      }
    }
  }
  if ( *(_WORD *)a4 <= 0x1FEu )
  {
    v89 = *a5;
    v87 = *a6;
    if ( (*((_DWORD *)a8 + 39) & 0x40) == 0 )
    {
      return NtfsOpenExistingPrefixFcb(a1, a2, v87, a8[8], a4, v89, (__int64)a8);
    }
    result = NtfsOpenFcbById(a1, a2, v87, *(_QWORD *)(v65 + 8), a4, v89, (__int64)a8);
    if ( (_DWORD)result != 259 && (_DWORD)result != 871 && (*(_BYTE *)(*((_QWORD *)a8 + 22) + 2LL) & 4) == 0 )
    {
      *(_WORD *)(*((_QWORD *)a8 + 4) + 90LL) = 0;
    }
    return result;
  }
  if ( !NtfsStatusDebugFlags )
  {
    return 3221225523LL;
  }
  v33 = 681373;
LABEL_285:
  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000033, v33);
  return 3221225523LL;
}
