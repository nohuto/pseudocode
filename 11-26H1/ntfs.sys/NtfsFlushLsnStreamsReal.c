/*
 * XREFs of NtfsFlushLsnStreamsReal
 * Callers:
 *     NtfsFlushLsnStreams
 *     NtfsFlushLsnStreamsWorker
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsFreeAttributeEntry
 *     NtfsGetFirstRestartTable
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsTeardownStructures
 */

__int64 __fastcall NtfsFlushLsnStreamsReal(__int64 a1, __int64 a2, char a3, char a4, char a5, __int64 a6)
{
  char v6; // r15
  __int64 v7; // r13
  __int64 v8; // rsi
  int v9; // r14d
  char v10; // r12
  _DWORD *FirstRestartTable; // rax
  _ERESOURCE *v12; // r11
  __int64 v13; // r10
  unsigned __int16 *v14; // rcx
  unsigned int v15; // edi
  __int64 v16; // rbx
  __int64 v17; // rsi
  _DWORD *v18; // r9
  int i; // edx
  int v20; // r11d
  __int64 v21; // r8
  int v22; // eax
  char v23; // r12
  __int64 v24; // r14
  char v25; // r12
  __int64 v26; // r13
  BOOLEAN v27; // r14
  PERESOURCE *v28; // r12
  __int64 k; // rcx
  __int64 v30; // rdx
  __int64 v31; // rax
  unsigned __int16 *v32; // r8
  __int16 v33; // r9
  unsigned __int64 v34; // rcx
  __int64 v35; // rax
  char *v36; // rax
  char v37; // r12
  char v38; // r12
  volatile signed __int32 *v39; // rcx
  int v40; // eax
  char v41; // r12
  char v42; // r14
  __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned __int16 *v45; // rdx
  __int64 v46; // r10
  _DWORD *v47; // r9
  int m; // ecx
  int v49; // r11d
  __int64 v50; // r8
  _DWORD *v51; // r8
  int n; // ecx
  __int64 v53; // r11
  __int64 v54; // r9
  unsigned __int16 *v55; // r9
  __int16 v56; // r8
  unsigned __int64 v57; // rcx
  __int64 v58; // r8
  _DWORD *v59; // r8
  _DWORD *v60; // rdx
  int j; // r8d
  int v62; // r11d
  __int64 v63; // r9
  unsigned int v64; // ecx
  char v66; // [rsp+34h] [rbp-A4h] BYREF
  BOOLEAN v67; // [rsp+35h] [rbp-A3h]
  char v68; // [rsp+36h] [rbp-A2h]
  int v69; // [rsp+38h] [rbp-A0h]
  _DWORD *v70; // [rsp+40h] [rbp-98h]
  int v71; // [rsp+48h] [rbp-90h]
  int v72; // [rsp+4Ch] [rbp-8Ch]
  unsigned int v73; // [rsp+50h] [rbp-88h]
  unsigned int v74; // [rsp+54h] [rbp-84h]
  __int64 v75; // [rsp+58h] [rbp-80h]
  __int64 v76; // [rsp+60h] [rbp-78h]
  __int64 v77; // [rsp+68h] [rbp-70h]
  __int64 v78; // [rsp+70h] [rbp-68h]
  unsigned __int16 *v79; // [rsp+78h] [rbp-60h]
  __int128 v80; // [rsp+80h] [rbp-58h] BYREF
  int v81; // [rsp+90h] [rbp-48h]

  v6 = a4;
  v7 = a2;
  v8 = a1;
  v74 = 0;
  v80 = 0LL;
  v9 = 0;
  v69 = 0;
  v66 = 0;
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 656), 0);
  ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
  v10 = 48;
  if ( v6 )
  {
    v9 = *(unsigned __int16 *)(*(_QWORD *)(v7 + 1040) + 4LL) >> 1;
    v69 = v9;
    v71 = v9;
  }
  FirstRestartTable = NtfsGetFirstRestartTable(v7 + 832);
  v13 = (__int64)FirstRestartTable;
  v70 = FirstRestartTable;
  while ( FirstRestartTable && (!v6 || v9) )
  {
    v14 = *(unsigned __int16 **)(v7 + 1040);
    if ( (v14[3] & 1) != 0 )
    {
      v15 = ((int)v13 - (int)v14 - 24) / (unsigned int)*v14 + 1;
    }
    else
    {
      v15 = v13 - (_DWORD)v14;
    }
    v16 = *(_QWORD *)(*(_QWORD *)(v13 + 32) + 24LL);
    v76 = v16;
    if ( !v16 )
    {
      if ( !v6 )
      {
        NtfsFreeAttributeEntry(v8, v7, v13);
      }
      goto LABEL_74;
    }
    v17 = *(_QWORD *)(v16 + 184);
    if ( a5 && (*(_DWORD *)(v17 + 4) & 0x100) != 0 )
    {
      v75 = v13;
      v13 += *v14;
      v18 = (_DWORD *)v13;
      v75 = v13;
      for ( i = v13; ; i = v20 + v21 )
      {
        v20 = v13;
        v21 = *v14;
        if ( i - (int)v14 >= (unsigned int)v21 * v14[1] + 24 )
        {
          break;
        }
        if ( *v18 == -1 )
        {
          goto LABEL_16;
        }
        v13 += v21;
        v18 = (_DWORD *)v13;
        v75 = v13;
      }
      goto LABEL_15;
    }
    v22 = *(_DWORD *)(v16 + 200);
    if ( (v22 & 0x1000) != 0 )
    {
      goto LABEL_117;
    }
    if ( v6 )
    {
      if ( (v22 & 0x800) != 0 )
      {
LABEL_117:
        v77 = v13;
        v13 += *v14;
        v60 = (_DWORD *)v13;
        v77 = v13;
        for ( j = v13; ; j = v63 + v62 )
        {
          v62 = v13;
          v63 = *v14;
          if ( j - (int)v14 >= (unsigned int)v63 * v14[1] + 24 )
          {
            break;
          }
          if ( *v60 == -1 )
          {
            goto LABEL_16;
          }
          v13 += v63;
          v60 = (_DWORD *)v13;
          v77 = v13;
        }
LABEL_15:
        v13 = 0LL;
LABEL_16:
        v70 = (_DWORD *)v13;
        if ( v6 )
        {
          v69 = --v9;
          v71 = v9;
        }
        FirstRestartTable = (_DWORD *)v13;
        v8 = a1;
        v12 = (_ERESOURCE *)(v7 + 832);
        continue;
      }
      if ( (*(_DWORD *)(v16 + 200) & 0x800) == 0 )
      {
        _InterlockedOr((volatile signed __int32 *)(v16 + 200), 0x800u);
      }
    }
    else if ( (*(_DWORD *)(v16 + 200) & 0x1000) == 0 )
    {
      _InterlockedOr((volatile signed __int32 *)(v16 + 200), 0x1000u);
    }
    if ( v17 == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
    {
      goto LABEL_50;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v17 + 28));
    v23 = v10 & 0xF5 | 8 | (*(_QWORD *)(v16 + 16) != 0LL ? 2 : 0);
    v24 = a1;
    while ( 2 )
    {
      ExReleaseResourceLite(v12);
      v70 = 0LL;
      ExReleasePushLockEx(v7 + 656, 0LL);
      v25 = v23 & 0xCF;
      v68 = v25;
      if ( (v25 & 2) == 0 )
      {
        goto LABEL_39;
      }
      v26 = 0LL;
      v27 = 0;
      v67 = 0;
      if ( *(_WORD *)v17 == 1794 )
      {
        v26 = v17;
      }
      else if ( *(_QWORD *)(v17 + 16) )
      {
        v26 = *(_QWORD *)(v17 + 184);
      }
      v28 = (PERESOURCE *)(v26 + 112);
      while ( 1 )
      {
        if ( (*(_DWORD *)(v26 + 16) & 0x200) != 0 )
        {
          if ( !a1
            || (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
            && (v28 = (PERESOURCE *)(v26 + 112), (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0) )
          {
            if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v26 + 96) + 2160LL)) )
            {
              if ( v27 )
              {
                ExReleaseResourceLite(*v28);
                v67 = 0;
              }
              KeWaitForSingleObject(*(PVOID *)(*(_QWORD *)(v26 + 96) + 1432LL), Executive, 0, 0, 0LL);
              goto LABEL_32;
            }
          }
        }
        if ( v27 )
        {
          break;
        }
LABEL_32:
        v27 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v26 + 112), 1u);
        v67 = v27;
        v28 = (PERESOURCE *)(v26 + 112);
        if ( !v27 )
        {
          goto LABEL_38;
        }
      }
      v72 = 0;
      for ( k = 0LL; ; k = (unsigned int)(k + 1) )
      {
        v72 = k;
        if ( (unsigned int)k >= 2 )
        {
          break;
        }
        v30 = a1 + 8 * k;
        v31 = *(_QWORD *)(v30 + 48);
        if ( !v31 || v31 == v17 )
        {
          *(_QWORD *)(v30 + 48) = v17;
          break;
        }
      }
LABEL_38:
      v25 = v68 | 1;
      v7 = a2;
      v24 = a1;
LABEL_39:
      NtfsAcquireExclusiveFcb(v24, v17, 0LL, 9);
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 656), 0);
      ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
      v10 = v25 | 0x30;
      v32 = *(unsigned __int16 **)(v7 + 1040);
      v33 = v32[3] & 1;
      if ( v33 )
      {
        if ( !v15 || v15 > v32[1] )
        {
          goto LABEL_149;
        }
LABEL_43:
        if ( v33 )
        {
          v35 = (v15 - 1) * *v32 + 24LL;
        }
        else
        {
          v35 = v15;
        }
        v36 = (char *)v32 + v35;
        v70 = v36;
        if ( *(_DWORD *)v36 == -1 && *(_QWORD *)(*((_QWORD *)v36 + 4) + 24LL) == v16 )
        {
          if ( (v10 & 2) == 0 && *(_QWORD *)(v16 + 16) )
          {
            NtfsReleaseFcbEx(v24, v17, 0);
            v23 = v10 | 2;
            v12 = (_ERESOURCE *)(v7 + 832);
            continue;
          }
        }
        else
        {
          v16 = 0LL;
          v76 = 0LL;
          v70 = 0LL;
        }
      }
      else
      {
        if ( v15 >= 0x18 )
        {
          v34 = *v32;
          if ( v15 < (unsigned int)v34 * v32[1] + 24 && !(((unsigned __int64)v15 - 24) % v34) )
          {
            goto LABEL_43;
          }
        }
LABEL_149:
        v16 = 0LL;
        v76 = 0LL;
      }
      break;
    }
    v6 = a4;
LABEL_50:
    ExReleasePushLockEx(v7 + 656, 0LL);
    v37 = v10 & 0xEF;
    LODWORD(v80) = 0;
    if ( v16 )
    {
      if ( v16 != *(_QWORD *)(v7 + 56)
        && (*(_DWORD *)(v16 + 512) & 0x1000040) == 0
        && (*(_DWORD *)(v16 + 200) & 0x20) != 0
        && ((*(_DWORD *)(*(_QWORD *)(v16 + 184) + 4LL) & 0x100) != 0 || !*(_QWORD *)(v16 + 16)) )
      {
        ExReleaseResourceLite((PERESOURCE)(v7 + 832));
        v38 = v37 & 0xDF;
        v70 = 0LL;
        if ( v17 != *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v16 + 212));
          v38 |= 4u;
        }
        CcFlushCacheToLsn(*(_QWORD *)(v16 + 288) + 16LL, a6, (__int64)&v80);
        if ( (int)v80 < 0 )
        {
          v74 = v80;
          v81 = v80;
        }
        ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
        v37 = v38 | 0x20;
      }
      v39 = (volatile signed __int32 *)(v16 + 200);
      v40 = *(_DWORD *)(v16 + 200);
      if ( v6 )
      {
        if ( (v40 & 0x800) != 0 )
        {
          _InterlockedAnd(v39, 0xFFFFF7FF);
        }
      }
      else if ( (v40 & 0x1000) != 0 )
      {
        _InterlockedAnd(v39, 0xFFFFEFFF);
      }
      if ( !v6 && ((int)v80 >= 0 || a3) )
      {
        if ( v17 == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
        {
          ExReleaseResourceLite((PERESOURCE)(v7 + 832));
          NtfsAcquireExclusiveFcb(a1, *(_QWORD *)(v16 + 184), v16, 1);
          ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
          v37 = v37 & 0xDF | 0x20;
        }
        v55 = *(unsigned __int16 **)(v7 + 1040);
        v56 = v55[3] & 1;
        if ( v56 )
        {
          if ( !v15 || v15 > v55[1] )
          {
            goto LABEL_65;
          }
        }
        else
        {
          if ( v15 < 0x18 )
          {
            goto LABEL_65;
          }
          v57 = *v55;
          if ( v15 >= (unsigned int)v57 * v55[1] + 24 || ((unsigned __int64)v15 - 24) % v57 )
          {
            goto LABEL_65;
          }
        }
        if ( v56 )
        {
          v58 = *v55 * (v15 - 1) + 24LL;
        }
        else
        {
          v58 = v15;
        }
        v59 = (_DWORD *)((char *)v55 + v58);
        v70 = v59;
        if ( *v59 == -1 )
        {
          NtfsFreeAttributeEntry(a1, v7, (__int64)v59);
        }
        if ( v17 == *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
        {
          NtfsReleaseFcbEx(a1, *(_QWORD *)(v16 + 184), 0);
        }
      }
    }
LABEL_65:
    ExReleaseResourceLite((PERESOURCE)(v7 + 832));
    v41 = v37 & 0xDF;
    v70 = 0LL;
    if ( v17 != *(_QWORD *)(*(_QWORD *)(v7 + 48) + 184LL) )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(v7 + 656), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v17 + 28));
      ExReleasePushLockEx(v7 + 656, 0LL);
      v41 &= ~8u;
      v42 = v41;
      if ( (v41 & 4) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 212));
        v41 &= ~4u;
        v42 = v41;
      }
      v66 = 0;
      v43 = v17;
      if ( v16 )
      {
        v43 = v16;
      }
      NtfsTeardownStructures(a1, v43, 0LL, 0, &v66);
      if ( !v66 )
      {
        if ( (v42 & 1) != 0 )
        {
          NtfsReleasePagingResourcePriv(v44, v17);
          if ( a1 )
          {
            v64 = 0;
            v73 = 0;
            while ( v64 < 2 )
            {
              if ( *(_QWORD *)(a1 + 8LL * v64 + 48) == v17 )
              {
                *(_QWORD *)(a1 + 8LL * v64 + 48) = 0LL;
              }
              v73 = ++v64;
            }
          }
          v41 &= ~1u;
        }
        NtfsReleaseFcbEx(a1, v17, 0);
      }
    }
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(v7 + 656), 0);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v7 + 832), 1u);
    v10 = v41 | 0x30;
    v8 = a1;
LABEL_74:
    v45 = *(unsigned __int16 **)(v7 + 1040);
    if ( v6 )
    {
      if ( (v45[3] & 1) != 0 )
      {
        v46 = *v45 * (v15 - 1) + 24LL;
      }
      else
      {
        v46 = v15;
      }
      v13 = (__int64)v45 + v46;
      v70 = (_DWORD *)v13;
      FirstRestartTable = (_DWORD *)v13;
      if ( v13 )
      {
        v78 = v13;
        v13 += *v45;
        v47 = (_DWORD *)v13;
        v78 = v13;
        for ( m = v13; ; m = v50 + v49 )
        {
          v49 = v13;
          v50 = *v45;
          if ( m - (int)v45 >= (unsigned int)v50 * v45[1] + 24 )
          {
            break;
          }
          if ( *v47 == -1 )
          {
            goto LABEL_83;
          }
          v13 += v50;
          v47 = (_DWORD *)v13;
          v78 = v13;
        }
        v13 = 0LL;
LABEL_83:
        v70 = (_DWORD *)v13;
        FirstRestartTable = (_DWORD *)v13;
      }
      v9 = v69 - 1;
      v69 = v9;
      v71 = v9;
    }
    else
    {
      v79 = 0LL;
      if ( v45[2] )
      {
        v13 = (__int64)(v45 + 12);
        v51 = v45 + 12;
        v79 = v45 + 12;
        for ( n = (_DWORD)v45 + 24; ; n = v54 + v53 )
        {
          v53 = v13;
          v54 = *v45;
          if ( n - (int)v45 >= (unsigned int)v54 * v45[1] + 24 )
          {
            break;
          }
          if ( *v51 == -1 )
          {
            goto LABEL_90;
          }
          v13 += v54;
          v51 = (_DWORD *)(v53 + v54);
          v79 = (unsigned __int16 *)(v53 + v54);
        }
      }
      v13 = 0LL;
LABEL_90:
      v70 = (_DWORD *)v13;
      FirstRestartTable = (_DWORD *)v13;
      v9 = v69;
    }
    v12 = (_ERESOURCE *)(v7 + 832);
  }
  if ( (v10 & 0x20) != 0 )
  {
    ExReleaseResourceLite((PERESOURCE)(v7 + 832));
  }
  if ( (v10 & 0x10) != 0 )
  {
    ExReleasePushLockEx(v7 + 656, 0LL);
  }
  return v74;
}
