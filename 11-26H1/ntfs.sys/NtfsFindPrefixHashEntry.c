/*
 * XREFs of NtfsFindPrefixHashEntry
 * Callers:
 *     NtfsFindStartingNode
 * Callees:
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0ppww_EtwWriteTransfer
 *     McTemplateU0pw_EtwWriteTransfer
 *     memcmp
 *     memmove
 *     NtfsAcquireFcbWithPaging
 *     NtfsFindExistingLcb
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 */

__int64 __fastcall NtfsFindPrefixHashEntry(__int64 a1, __int64 a2, __int64 a3, char a4, __int64 a5, UNICODE_STRING *a6)
{
  __int64 v6; // rdi
  __int64 v8; // r11
  _QWORD *v11; // r13
  _DWORD *v12; // r15
  int v13; // edx
  unsigned __int16 *Buffer; // r9
  unsigned __int16 *v15; // r8
  int v16; // ecx
  int v17; // eax
  int v18; // eax
  __int64 i; // rbx
  int v20; // eax
  unsigned int v21; // edx
  int v22; // ecx
  unsigned int v23; // edx
  unsigned int v24; // ebx
  UNICODE_STRING *v25; // rdx
  __int64 v26; // rax
  unsigned __int16 v27; // r13
  size_t v28; // r15
  __int64 v29; // r8
  unsigned __int16 v30; // r15
  USHORT v31; // r13
  WCHAR *v32; // rcx
  __int64 v33; // rcx
  __int64 v34; // r13
  unsigned int v35; // r15d
  int v36; // ebx
  int Length; // ecx
  __int64 v38; // rbx
  char v39; // di
  __int64 v40; // rcx
  __int64 v42; // rcx
  unsigned __int16 v43; // dx
  PWCH v44; // rax
  WCHAR *v45; // r8
  bool v46; // zf
  _QWORD *v47; // rcx
  unsigned __int16 *v48; // rax
  int v49; // r11d
  unsigned __int64 v50; // r9
  int v51; // r8d
  int v52; // ecx
  int v53; // eax
  unsigned int v54; // edx
  __int64 j; // rbx
  int v56; // edx
  unsigned int v57; // ecx
  unsigned int v58; // ebx
  UNICODE_STRING *v59; // rdx
  __int64 v60; // rax
  unsigned __int16 v61; // r13
  size_t v62; // r15
  __int64 v63; // r8
  unsigned __int16 v64; // r15
  USHORT v65; // r13
  __int64 v66; // rcx
  __int64 v67; // r15
  __int64 v68; // r13
  __int64 v69; // rcx
  WCHAR *v70; // rdx
  WCHAR *v71; // rdx
  unsigned int v72; // [rsp+30h] [rbp-B8h]
  __int128 v73; // [rsp+40h] [rbp-A8h] BYREF
  UNICODE_STRING ConstantNameB; // [rsp+50h] [rbp-98h] BYREF
  __int64 v75; // [rsp+60h] [rbp-88h]
  __int64 v76; // [rsp+68h] [rbp-80h]
  UNICODE_STRING ConstantNameA; // [rsp+70h] [rbp-78h] BYREF
  UNICODE_STRING v78; // [rsp+80h] [rbp-68h] BYREF
  __int64 v79; // [rsp+90h] [rbp-58h]
  __int64 v80; // [rsp+98h] [rbp-50h]
  __int64 v81; // [rsp+A0h] [rbp-48h]
  _QWORD *v82; // [rsp+A8h] [rbp-40h]
  int v84; // [rsp+F8h] [rbp+10h]
  _QWORD *v85; // [rsp+100h] [rbp+18h]
  unsigned int v87; // [rsp+110h] [rbp+28h]
  __int64 v88; // [rsp+118h] [rbp+30h]
  char v89; // [rsp+118h] [rbp+30h]
  _QWORD *ExistingLcb; // [rsp+118h] [rbp+30h]

  v6 = a3;
  v8 = a1;
  v11 = *(_QWORD **)(a1 + 104);
  v85 = v11;
  v82 = v11;
  v81 = a3;
  v88 = 0LL;
  v73 = 0LL;
  v84 = 0;
  v79 = 0LL;
  if ( !a3 )
  {
    v6 = v11[4];
  }
  v12 = (_DWORD *)(a1 + 16);
  if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
    && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
  {
    v72 = a6->Length >> 1;
    McTemplateU0ppww_EtwWriteTransfer(
      v72,
      &hashsup_c292,
      a2,
      v6,
      *(unsigned __int16 *)(v6 + 656) >> 1,
      *(_QWORD *)(v6 + 664),
      v72,
      a6->Buffer,
      v73);
    v8 = a1;
    v12 = (_DWORD *)(a1 + 16);
  }
  v13 = *(_DWORD *)(v6 + 672);
  *(_DWORD *)(a5 + 72) = v13;
  *(_DWORD *)(a5 + 80) = v13;
  if ( v6 != v11[4] )
  {
    v13 = *(unsigned __int16 *)(v11[98] + 184LL) + 37 * v13;
    *(_DWORD *)(a5 + 72) = v13;
  }
  Buffer = a6->Buffer;
  v15 = (unsigned __int16 *)((char *)Buffer + a6->Length);
  if ( Buffer < v15 )
  {
    do
    {
      v13 = *(unsigned __int16 *)(v11[98] + 2LL * *Buffer++) + 37 * v13;
    }
    while ( Buffer < v15 );
    v12 = (_DWORD *)(v8 + 16);
  }
  v16 = -314159269 * v13;
  if ( -314159269 * v13 < 0 )
  {
    v16 = 314159269 * v13;
  }
  *(_DWORD *)(a5 + 72) = v16 % 1000000007;
  ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 16), 0);
  v17 = *(unsigned __int16 *)(v6 + 656);
  if ( !(_WORD)v17 )
  {
    ExReleasePushLockEx(a2 + 16, 0LL);
    if ( (*v12 & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v42, &hashsup_c338);
    }
    return 0LL;
  }
  *(_DWORD *)(a5 + 84) = v17;
  *(_DWORD *)(a5 + 76) = v17;
  v18 = v17 + a6->Length;
  *(_DWORD *)(a5 + 76) = v18;
  if ( v6 != v11[4] )
  {
    *(_DWORD *)(a5 + 76) = v18 + 2;
  }
  i = 0LL;
  v20 = *(_DWORD *)(a5 + 72);
  v21 = v20 & (*(_DWORD *)a2 - 1);
  v87 = v21;
  if ( v21 < *(_DWORD *)(a2 + 4) )
  {
    v21 = v20 & (2 * *(_DWORD *)a2 - 1);
    v87 = v21;
  }
  ExAcquirePushLockSharedEx(
    (PULONG_PTR)(*(_QWORD *)(a2 + 8 * ((unsigned __int64)v21 >> 10) + 24) + 8LL + 16LL * (v21 & 0x3FF)),
    0);
  while ( 1 )
  {
    v22 = *(_DWORD *)(a5 + 72);
    v23 = 0;
    if ( !i )
    {
      v24 = v22 & (*(_DWORD *)a2 - 1);
      if ( v24 < *(_DWORD *)(a2 + 4) )
      {
        v24 = v22 & (2 * *(_DWORD *)a2 - 1);
      }
      i = *(_QWORD *)(a2 + 8 * ((unsigned __int64)v24 >> 10) + 24) + 16LL * (v24 & 0x3FF);
    }
    for ( i = *(_QWORD *)i; i; i = *(_QWORD *)i )
    {
      ++v23;
      if ( *(_DWORD *)(i + 16) == v22 )
      {
        break;
      }
    }
    if ( v23 > 5 && !*(_DWORD *)(a2 + 8) && *(_DWORD *)a2 < 0x8000u )
    {
      *(_DWORD *)(a2 + 8) = 1;
    }
    if ( !i )
    {
      break;
    }
    if ( *(_DWORD *)(i + 20) == *(_DWORD *)(a5 + 76) )
    {
      v25 = a6;
      v76 = *(_QWORD *)(i + 8);
      v26 = *(_QWORD *)(v76 + 24);
      v75 = v26;
      v78 = 0LL;
      v27 = *(_WORD *)(v26 + 656);
      if ( v27 )
      {
        if ( v6 == v26 )
        {
LABEL_34:
          if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(v76 + 72), v25, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 192) + 784LL)) )
          {
            v34 = *(_QWORD *)(i + 8);
            v88 = v34;
            v84 = 0;
            v79 = (__int64)a6->Buffer + a6->Length;
            *(_DWORD *)(a5 + 84) = 0;
            *(_DWORD *)(a5 + 76) = 0;
            goto LABEL_36;
          }
        }
        else
        {
          ConstantNameB = 0LL;
          ConstantNameA = 0LL;
          v28 = *(unsigned __int16 *)(v6 + 656);
          if ( (unsigned __int16)v28 < v27 )
          {
            v29 = *(_QWORD *)(v6 + 192);
            v80 = v29;
            if ( v6 == *(_QWORD *)(v29 + 32) )
            {
              v30 = 2;
              goto LABEL_30;
            }
            v70 = *(WCHAR **)(v26 + 664);
            if ( v70[v28 >> 1] == 92 )
            {
              ConstantNameB.Length = v28;
              ConstantNameB.MaximumLength = v28;
              ConstantNameB.Buffer = v70;
              if ( !memcmp(*(const void **)(v6 + 664), v70, v28) )
              {
                v30 = v28 + 2;
                v29 = v80;
LABEL_30:
                v31 = v27 - v30;
                ConstantNameA.Length = v31;
                ConstantNameA.MaximumLength = v31;
                ConstantNameA.Buffer = (PWCH)(*(_QWORD *)(v75 + 664) + v30);
                if ( (unsigned __int64)v31 + 2 < a6->Length )
                {
                  v32 = a6->Buffer;
                  if ( v32[(unsigned __int64)v31 >> 1] == 92 )
                  {
                    ConstantNameB.Length = v31;
                    ConstantNameB.MaximumLength = v31;
                    ConstantNameB.Buffer = v32;
                    if ( FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(v29 + 784)) )
                    {
                      v33 = (unsigned __int16)(ConstantNameA.Length + 2);
                      v78.Length = a6->Length - v33;
                      v78.MaximumLength = v78.Length;
                      v78.Buffer = (PWCH)((char *)a6->Buffer + v33);
                      v25 = &v78;
                      goto LABEL_34;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v34 = 0LL;
LABEL_36:
  if ( v34 )
  {
    goto LABEL_37;
  }
  v35 = v87;
  ExReleasePushLockEx(*(_QWORD *)(a2 + 8 * ((unsigned __int64)v87 >> 10) + 24) + 8LL + 16LL * (v87 & 0x3FF), 0LL);
  LOWORD(v73) = a6->Length;
  v43 = v73;
  v44 = a6->Buffer;
  v45 = &v44[((unsigned __int64)(unsigned __int16)v73 - 2) >> 1];
  while ( v43 > 2u )
  {
    v43 -= 2;
    v46 = *v45 == 92;
    LOWORD(v73) = v43;
    if ( v46 )
    {
      *((_QWORD *)&v73 + 1) = v44;
      WORD1(v73) = v43;
      ExReleasePushLockEx(a2 + 16, 0LL);
      v47 = v85;
      if ( v6 != v85[4] )
      {
        *(_DWORD *)(a5 + 80) = 37 * *(_DWORD *)(a5 + 80) + *(unsigned __int16 *)(v85[98] + 184LL);
        *(_DWORD *)(a5 + 84) += 2;
        v47 = v85;
      }
      v48 = (unsigned __int16 *)*((_QWORD *)&v73 + 1);
      v49 = (unsigned __int16)v73;
      v50 = *((_QWORD *)&v73 + 1) + (unsigned __int16)v73;
      v51 = *(_DWORD *)(a5 + 80);
      if ( *((_QWORD *)&v73 + 1) < v50 )
      {
        do
        {
          v51 = *(unsigned __int16 *)(v47[98] + 2LL * *v48++) + 37 * v51;
        }
        while ( (unsigned __int64)v48 < v50 );
      }
      v52 = -314159269 * v51;
      if ( -314159269 * v51 < 0 )
      {
        v52 = 314159269 * v51;
      }
      *(_DWORD *)(a5 + 80) = v52 % 1000000007;
      *(_DWORD *)(a5 + 84) += v49;
      ExAcquirePushLockSharedEx((PULONG_PTR)(a2 + 16), 0);
      v53 = *(_DWORD *)(a5 + 80);
      v54 = v53 & (*(_DWORD *)a2 - 1);
      v87 = v54;
      if ( v54 < *(_DWORD *)(a2 + 4) )
      {
        v54 = v53 & (2 * *(_DWORD *)a2 - 1);
        v87 = v54;
      }
      ExAcquirePushLockSharedEx(
        (PULONG_PTR)(*(_QWORD *)(a2 + 8 * ((unsigned __int64)v54 >> 10) + 24) + 8LL + 16LL * (v54 & 0x3FF)),
        0);
      j = 0LL;
      while ( 1 )
      {
        while ( 1 )
        {
LABEL_79:
          v56 = *(_DWORD *)(a5 + 80);
          v57 = 0;
          if ( !j )
          {
            v58 = v56 & (*(_DWORD *)a2 - 1);
            if ( v58 < *(_DWORD *)(a2 + 4) )
            {
              v58 = v56 & (2 * *(_DWORD *)a2 - 1);
            }
            j = *(_QWORD *)(a2 + 8 * ((unsigned __int64)v58 >> 10) + 24) + 16LL * (v58 & 0x3FF);
          }
          for ( j = *(_QWORD *)j; j; j = *(_QWORD *)j )
          {
            ++v57;
            if ( *(_DWORD *)(j + 16) == v56 )
            {
              break;
            }
          }
          if ( v57 > 5 && !*(_DWORD *)(a2 + 8) && *(_DWORD *)a2 < 0x8000u )
          {
            *(_DWORD *)(a2 + 8) = 1;
          }
          if ( !j )
          {
            v34 = v88;
LABEL_100:
            if ( !v34 )
            {
              v35 = v87;
              ExReleasePushLockEx(
                *(_QWORD *)(a2 + 8 * ((unsigned __int64)v87 >> 10) + 24) + 8LL + 16LL * (v87 & 0x3FF),
                0LL);
              goto LABEL_38;
            }
LABEL_37:
            v35 = v87;
            goto LABEL_38;
          }
          if ( *(_DWORD *)(j + 20) == *(_DWORD *)(a5 + 84) )
          {
            v59 = (UNICODE_STRING *)&v73;
            v80 = *(_QWORD *)(j + 8);
            v60 = *(_QWORD *)(v80 + 24);
            v75 = v60;
            v78 = 0LL;
            v61 = *(_WORD *)(v60 + 656);
            if ( v61 )
            {
              break;
            }
          }
        }
        if ( v6 != v60 )
        {
          ConstantNameB = 0LL;
          ConstantNameA = 0LL;
          v62 = *(unsigned __int16 *)(v6 + 656);
          if ( (unsigned __int16)v62 >= v61 )
          {
            goto LABEL_79;
          }
          v63 = *(_QWORD *)(v6 + 192);
          v76 = v63;
          if ( v6 == *(_QWORD *)(v63 + 32) )
          {
            v64 = 2;
          }
          else
          {
            v71 = *(WCHAR **)(v60 + 664);
            if ( v71[v62 >> 1] != 92 )
            {
              goto LABEL_79;
            }
            ConstantNameB.Length = v62;
            ConstantNameB.MaximumLength = v62;
            ConstantNameB.Buffer = v71;
            if ( memcmp(*(const void **)(v6 + 664), v71, v62) )
            {
              goto LABEL_79;
            }
            v64 = v62 + 2;
            v63 = v76;
          }
          v65 = v61 - v64;
          ConstantNameA.Length = v65;
          ConstantNameA.MaximumLength = v65;
          ConstantNameA.Buffer = (PWCH)(*(_QWORD *)(v75 + 664) + v64);
          if ( (unsigned __int64)v65 + 2 >= (unsigned __int16)v73 )
          {
            goto LABEL_79;
          }
          if ( *(_WORD *)(*((_QWORD *)&v73 + 1) + 2 * ((unsigned __int64)v65 >> 1)) != 92 )
          {
            goto LABEL_79;
          }
          ConstantNameB.Length = v65;
          ConstantNameB.MaximumLength = v65;
          ConstantNameB.Buffer = (PWCH)*((_QWORD *)&v73 + 1);
          if ( !FsRtlAreNamesEqual(&ConstantNameA, &ConstantNameB, 1u, *(PCWCH *)(v63 + 784)) )
          {
            goto LABEL_79;
          }
          v66 = (unsigned __int16)(ConstantNameA.Length + 2);
          v78.Length = v73 - v66;
          v78.MaximumLength = v73 - v66;
          v78.Buffer = (PWCH)(*((_QWORD *)&v73 + 1) + v66);
          v59 = &v78;
        }
        if ( FsRtlAreNamesEqual((PCUNICODE_STRING)(v80 + 72), v59, 1u, *(PCWCH *)(*(_QWORD *)(v6 + 192) + 784LL)) )
        {
          v34 = *(_QWORD *)(j + 8);
          v88 = v34;
          v84 = a6->Length - (unsigned __int16)v73 - 2;
          v79 = (__int64)a6->Buffer + (unsigned __int16)v73 + 2;
          *(_DWORD *)(a5 + 84) = 0;
          goto LABEL_100;
        }
      }
    }
    --v45;
  }
  *(_DWORD *)(a5 + 84) = 0;
LABEL_38:
  if ( v34 )
  {
    v36 = v84 + *(unsigned __int16 *)(v34 + 72) + 2;
    if ( !v84 )
    {
      v36 = *(unsigned __int16 *)(v34 + 72);
    }
    *((_QWORD *)&v73 + 1) = (char *)a6->Buffer + (unsigned int)a6->Length - v36;
    LOWORD(v73) = *(_WORD *)(v34 + 72);
    WORD1(v73) = v73;
    memmove(*((void **)&v73 + 1), *(const void **)(v34 + 80), *(unsigned __int16 *)(v34 + 72));
    Length = a6->Length;
    if ( v36 != Length )
    {
      memmove(
        a6->Buffer,
        (const void *)(*(_QWORD *)(*(_QWORD *)(v34 + 24) + 664LL)
                     + (unsigned int)*(unsigned __int16 *)(*(_QWORD *)(v34 + 24) + 656LL)
                     - (Length
                      - v36
                      - 2)),
        (unsigned int)(Length - v36 - 2));
    }
    v38 = a1;
    if ( a4 == 1 && v84 && (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)(a1 + 112) + 184LL) + 2LL) & 4) == 0 )
    {
      v39 = 16;
    }
    else
    {
      v39 = 0;
      *(_DWORD *)(a5 + 156) &= ~0x400u;
    }
    if ( (unsigned __int8)NtfsAcquireFcbWithPaging(a1, *(_QWORD *)(v34 + 48), 0LL, v39 | 2u) )
    {
      ExReleasePushLockEx(*(_QWORD *)(a2 + 8 * ((unsigned __int64)v35 >> 10) + 24) + 8LL + 16LL * (v35 & 0x3FF), 0LL);
      ExReleasePushLockEx(a2 + 16, 0LL);
      if ( v81 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v81 + 184), 0);
      }
      *(_QWORD *)(a5 + 96) = *(_QWORD *)(v34 + 48);
    }
    else
    {
      v76 = *(_QWORD *)(v34 + 48);
      v67 = v76;
      v68 = *(_QWORD *)(*(_QWORD *)(v34 + 24) + 184LL);
      v75 = v68;
      v89 = *(_BYTE *)(*(_QWORD *)(v88 + 192) + 65LL);
      ExAcquirePushLockSharedEx(v85 + 82, 0);
      _InterlockedIncrement((volatile signed __int32 *)(v67 + 28));
      _InterlockedIncrement((volatile signed __int32 *)(v68 + 28));
      ExReleasePushLockEx((__int64)(v85 + 82), 0LL);
      if ( v81 )
      {
        NtfsReleaseFcbEx(a1, *(_QWORD *)(v81 + 184), 0);
        *(_QWORD *)(a5 + 96) = 0LL;
      }
      ExReleasePushLockEx(*(_QWORD *)(a2 + 8 * ((unsigned __int64)v87 >> 10) + 24) + 8LL + 16LL * (v87 & 0x3FF), 0LL);
      ExReleasePushLockEx(a2 + 16, 0LL);
      NtfsAcquireFcbWithPaging(a1, v67, 0LL, v39);
      *(_QWORD *)(a5 + 96) = v67;
      ExistingLcb = NtfsFindExistingLcb(v69, v68, v67, (const void **)&v73, v89, 0);
      ExAcquirePushLockSharedEx(v85 + 82, 0);
      _InterlockedDecrement((volatile signed __int32 *)(v67 + 28));
      _InterlockedDecrement((volatile signed __int32 *)(v68 + 28));
      ExReleasePushLockEx((__int64)(v85 + 82), 0LL);
      v34 = (__int64)ExistingLcb;
      if ( !ExistingLcb )
      {
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3080892LL);
      }
      v38 = a1;
    }
    a6->Length = v84;
    a6->MaximumLength = v84;
    a6->Buffer = (PWCH)v79;
  }
  else
  {
    ExReleasePushLockEx(a2 + 16, 0LL);
    v38 = a1;
  }
  if ( (*(_DWORD *)(v38 + 16) & 0x100000) == 0 )
  {
    if ( v34 )
    {
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
      {
        McTemplateU0pw_EtwWriteTransfer(v40, &hashsup_c741, v34, *(_WORD *)(v34 + 72) >> 1, *(_QWORD *)(v34 + 80));
      }
    }
    else if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x80000000LL) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v40, &hashsup_c750);
    }
  }
  return v34;
}
