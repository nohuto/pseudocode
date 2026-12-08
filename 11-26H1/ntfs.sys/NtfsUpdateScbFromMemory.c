/*
 * XREFs of NtfsUpdateScbFromMemory
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 * Callees:
 *     ClearFlagInterlocked
 *     Feature_2119150904__private_IsEnabledDeviceUsageNoInline
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     SetFlagInterlocked
 */

__int64 __fastcall NtfsUpdateScbFromMemory(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // r10
  int v7; // r15d
  char v8; // r14
  char v9; // bp
  int v10; // eax
  int v11; // ecx
  int v12; // r8d
  signed __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  signed __int64 v16; // rcx
  signed __int64 v17; // r8
  int v18; // esi
  int v19; // edx
  __int64 v20; // r9
  __int64 v21; // r8
  int v22; // r9d
  _QWORD *v23; // rdx
  signed __int64 v24; // rcx
  _QWORD *v25; // r8
  signed __int64 v26; // r10
  _QWORD *v27; // rdx
  int v28; // r10d
  signed __int64 v29; // rcx
  signed __int64 *v30; // r9
  signed __int64 *v31; // rdx
  int v32; // r8d
  signed __int64 v33; // r10
  signed __int64 v34; // rdx
  __int64 v35; // rdx
  __int64 *v36; // r8
  unsigned __int8 v37; // al
  int IsEnabledDeviceUsageNoInline; // eax
  int v39; // edx
  __int64 v40; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  int v43; // r8d
  int v44; // ecx
  int v45; // eax
  __int64 v46; // rax
  unsigned int i; // edx
  __int64 v48; // rdx
  BOOLEAN IsFastIoPossible; // al
  __int64 v50; // rax
  __int64 v51; // rcx
  int v53; // [rsp+28h] [rbp-20h]
  char v54; // [rsp+30h] [rbp-18h]

  v3 = 0;
  v7 = 0;
  v8 = 4;
  v9 = 1;
  if ( *(_BYTE *)(a3 + 33) )
  {
    v10 = *(_DWORD *)(a2 + 200);
    v11 = v10;
    v12 = v10;
    v13 = (*(_QWORD *)(a3 + 8) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v10 & 0x20000) != 0 && *(_QWORD *)(a2 + 24) > v13 && *(_QWORD *)(a2 + 464) > v13 )
    {
      if ( (v10 & 0x200) != 0 )
      {
        v11 = *(_DWORD *)(a2 + 200);
        v12 = v11;
      }
      *(_QWORD *)(a2 + 464) = v13;
    }
    *(_QWORD *)(a2 + 24) = v13;
    if ( (v11 & 0x200) != 0 )
    {
      goto LABEL_29;
    }
    if ( (v11 & 0x20000) != 0 )
    {
      v14 = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)(a2 + 32) < v14 )
      {
        v15 = *(_QWORD *)(a2 + 464);
        if ( v14 >= v15 )
        {
          v14 = *(_QWORD *)(a2 + 464);
        }
        if ( v14 > *(_QWORD *)(a2 + 40) )
        {
          if ( (v12 & 0x20000) != 0 && v15 < v14 )
          {
            *(_QWORD *)(a2 + 464) = v14;
          }
          *(_QWORD *)(a2 + 40) = v14;
        }
      }
    }
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 8);
    if ( (*(_DWORD *)(a2 + 200) & 0x20000) != 0 )
    {
      v16 = *(_QWORD *)(a3 + 8);
      v17 = *(_QWORD *)(a2 + 464);
      if ( v17 >= v16 )
      {
        if ( *(_QWORD *)(a2 + 40) <= v16 )
        {
          goto LABEL_28;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
        {
          if ( v16 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a2 + 464) = *(_QWORD *)(a3 + 8);
          }
          else
          {
            if ( (__int64)((v16 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v17 )
            {
              *(_QWORD *)(a2 + 464) = (*(_QWORD *)(a3 + 8) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
            }
            v9 = 1;
          }
          v8 = 4;
          goto LABEL_28;
        }
      }
      *(_QWORD *)(a2 + 464) = *(_QWORD *)(a3 + 8);
    }
LABEL_28:
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 8);
LABEL_29:
    v18 = 8;
    *(_QWORD *)(a2 + 472) = *(_QWORD *)(a2 + 24);
    goto LABEL_106;
  }
  v19 = *(_DWORD *)(a2 + 200);
  if ( (v19 & 0x200) == 0 )
  {
    v20 = *(_QWORD *)(a2 + 192);
    if ( *(_QWORD *)a3 > *(_QWORD *)(v20 + 7776) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0xA4F72u);
      }
      NtfsRaiseFsLimitationStatusInternal(2, a1, *(_QWORD *)(a2 + 184), *(_QWORD *)a3, 675698LL, v53, v54);
    }
    v21 = *(_QWORD *)(a2 + 184);
    if ( (*(_DWORD *)(*(_QWORD *)(v21 + 96) + 24LL) & 0x40000) == 0
      || (*(_DWORD *)(v21 + 4) & 0x100) != 0 && *(_DWORD *)(v21 + 8) != 2
      || (*(_DWORD *)(a2 + 512) & 0x20) != 0
      || (*(_WORD *)(a3 + 34) & 0xC0FF) != 0
      || (v19 & 8) != 0
      || *(_DWORD *)(a2 + 256) != 128
      || *(_DWORD *)(a2 + 448) )
    {
      if ( !NtfsMapLogfileInDaxMode || (*(_DWORD *)(v20 + 24) & 0x40000) == 0 || *(_DWORD *)(v21 + 8) != 2 )
      {
        goto LABEL_57;
      }
      v22 = *(_DWORD *)(a2 + 200);
    }
    else
    {
      v22 = *(_DWORD *)(a2 + 200);
    }
    v23 = (_QWORD *)(a3 + 16);
    v24 = *(_QWORD *)(a3 + 16);
    v25 = (_QWORD *)(a2 + 464);
    v26 = *(_QWORD *)(a2 + 464);
    if ( v26 >= v24 )
    {
      if ( *(_QWORD *)(a2 + 40) <= v24 )
      {
        goto LABEL_57;
      }
      if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
      {
        if ( v24 != 0x7FFFFFFFFFFFFFFFLL )
        {
          if ( (__int64)((v24 + 4095) & 0xFFFFFFFFFFFFF000uLL) < v26 )
          {
            *(_QWORD *)(a2 + 464) = (*(_QWORD *)(a3 + 16) + 4095LL) & 0xFFFFFFFFFFFFF000uLL;
          }
          goto LABEL_57;
        }
        if ( (v22 & 0x200) != 0 && v26 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v23 = (_QWORD *)(a3 + 16);
          v25 = (_QWORD *)(a2 + 464);
        }
      }
    }
    *v25 = *v23;
LABEL_57:
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
    v27 = (_QWORD *)(a3 + 16);
    *(_QWORD *)(a2 + 40) = *(_QWORD *)(a3 + 16);
    v28 = *(_DWORD *)(a2 + 200);
    if ( (v28 & 0x20000) != 0 )
    {
      v29 = *(_QWORD *)(a3 + 8);
      if ( *(_QWORD *)(a2 + 32) < v29 )
      {
        v30 = (signed __int64 *)(a2 + 464);
        if ( v29 >= *(_QWORD *)(a2 + 464) )
        {
          v29 = *(_QWORD *)(a2 + 464);
        }
        if ( v29 > *(_QWORD *)(a2 + 40) )
        {
          v31 = (signed __int64 *)(a2 + 464);
          if ( (v28 & 0x200) != 0 )
          {
            v31 = (signed __int64 *)(a2 + 464);
          }
          v32 = *(_DWORD *)(a2 + 200);
          if ( (v32 & 0x20000) != 0 )
          {
            v33 = *v30;
            if ( *v30 >= v29 )
            {
              if ( *(_QWORD *)(a2 + 40) > v29 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a2 + 288) + 16LL) )
                {
                  if ( v29 == 0x7FFFFFFFFFFFFFFFLL )
                  {
                    *(_QWORD *)(a2 + 464) = 0x7FFFFFFFFFFFFFFFLL;
                  }
                  else
                  {
                    v34 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v34 < v33 )
                    {
                      *(_QWORD *)(a2 + 464) = v34;
                    }
                  }
                }
                else
                {
                  if ( (v32 & 0x200) != 0 && v33 != v29 )
                  {
                    v31 = (signed __int64 *)(a2 + 464);
                  }
                  *v31 = v29;
                }
              }
            }
            else
            {
              if ( (v32 & 0x200) != 0 )
              {
                v30 = v31;
              }
              *v30 = v29;
            }
          }
          *(_QWORD *)(a2 + 40) = v29;
          v27 = (_QWORD *)(a3 + 16);
        }
      }
    }
    v3 = 0;
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a3 + 8);
    v8 = 4;
    v9 = 1;
    if ( *(_BYTE *)(a3 + 34) )
    {
      *(_QWORD *)(a2 + 464) = *v27;
    }
  }
  v35 = *(_QWORD *)(a2 + 184);
  if ( ((*(_DWORD *)(*(_QWORD *)(v35 + 96) + 24LL) & 0x40000) != 0
     && ((*(_DWORD *)(v35 + 4) & 0x100) == 0 || *(_DWORD *)(v35 + 8) == 2)
     && (*(_DWORD *)(a2 + 512) & 0x20) == 0
     && (*(_WORD *)(a3 + 34) & 0xC0FF) == 0
     && (*(_DWORD *)(a2 + 200) & 8) == 0
     && *(_DWORD *)(a2 + 256) == 128
     && !*(_DWORD *)(a2 + 448)
     || NtfsMapLogfileInDaxMode
     && (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 24LL) & 0x40000) != 0
     && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2)
    && *(_QWORD *)(a2 + 24) > *(_QWORD *)a3
    && *(_QWORD *)(a2 + 464) > *(_QWORD *)a3 )
  {
    *(_DWORD *)(a2 + 200) = *(_DWORD *)(a2 + 200);
    *(_QWORD *)(a2 + 464) = *(_QWORD *)a3;
  }
  v36 = (__int64 *)(a2 + 24);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)a3;
  v7 = 8;
  *(_QWORD *)(a2 + 472) = *(_QWORD *)(a3 + 24);
  v37 = *(_BYTE *)(a3 + 32);
  if ( v37 && v37 < 0x1Fu )
  {
    IsEnabledDeviceUsageNoInline = Feature_2119150904__private_IsEnabledDeviceUsageNoInline();
    v3 = 0;
    if ( IsEnabledDeviceUsageNoInline && *(__int16 *)(a3 + 34) >= 0 && *(_BYTE *)(a3 + 32) > 4u )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xA4FC5u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, 0, *(_QWORD *)(a2 + 184), 675781LL);
    }
    v36 = (__int64 *)(a2 + 24);
    *(_DWORD *)(a2 + 452) = 1 << *(_BYTE *)(a3 + 32) << *(_DWORD *)(*(_QWORD *)(a2 + 192) + 488LL);
    *(_BYTE *)(a2 + 462) = *(_BYTE *)(a3 + 32);
  }
  v39 = *(_DWORD *)(a2 + 452);
  if ( v39 )
  {
    v41 = v39 - 1;
    v42 = -v39;
  }
  else
  {
    v40 = *(_QWORD *)(a2 + 192);
    v41 = *(unsigned int *)(v40 + 480);
    v42 = *(int *)(v40 + 484);
  }
  v18 = *v36 > (v42 & (*(_QWORD *)(a2 + 32) + v41));
LABEL_106:
  v43 = *(unsigned __int16 *)(a3 + 34);
  *(_WORD *)(a2 + 460) = v43;
  if ( (v43 & 0xFFFF3F00) != 0 )
  {
    if ( *(_BYTE *)(a1 + 32)
      || (v44 = *(_DWORD *)(*(_QWORD *)(a1 + 208) + 48LL), (v44 & 0x1A7) != 0)
      || (v44 & 0x10000) != 0
      && (*(_WORD *)(a2 + 264)
       || (v45 = *(_DWORD *)(a2 + 256), v45 != 128) && (v45 || (*(_DWORD *)(a2 + 200) & 0x10) == 0)) )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00004B4, 0xA4FF8u);
      }
      NtfsRaiseStatusInternal(a1, -1073740620, 0, 0, 675832LL);
    }
  }
  if ( (v43 & 0x80FF) != 0 )
  {
    if ( (v43 & 0x8000u) != 0 )
    {
      *(_BYTE *)(a2 + 6) |= 4u;
    }
    if ( *(_DWORD *)(a2 + 256) == 128 )
    {
      if ( (_BYTE)v43 )
      {
        v18 |= 0x80000u;
      }
      if ( !*(_DWORD *)(a2 + 452) )
      {
        v46 = *(_QWORD *)(a2 + 192);
        for ( i = 16 << *(_DWORD *)(v46 + 488); ; i >>= 1 )
        {
          *(_BYTE *)(a2 + 462) = v8;
          *(_DWORD *)(a2 + 452) = i;
          if ( i <= *(_DWORD *)(v46 + 4808) )
          {
            break;
          }
          --v8;
        }
      }
    }
  }
  v48 = *(_QWORD *)(a2 + 184);
  if ( (_bittest((const signed __int32 *)(*(_QWORD *)(v48 + 96) + 24LL), 0x12u)
     && ((*(_DWORD *)(v48 + 4) & 0x100) == 0 || *(_DWORD *)(v48 + 8) == 2)
     && (*(_DWORD *)(a2 + 512) & 0x20) == 0
     && (v43 & 0xC0FF) == 0
     && (*(_DWORD *)(a2 + 200) & 8) == 0
     && *(_DWORD *)(a2 + 256) == 128
     && !*(_DWORD *)(a2 + 448)
     || NtfsMapLogfileInDaxMode
     && _bittest((const signed __int32 *)(*(_QWORD *)(a2 + 192) + 24LL), 0x12u)
     && *(_DWORD *)(*(_QWORD *)(a2 + 184) + 8LL) == 2)
    && (v18 & 8) == 0 )
  {
    SetFlagInterlocked((unsigned int *)(a2 + 200), 0x20000u);
  }
  if ( (*(_DWORD *)(*(_QWORD *)(a2 + 192) + 4LL) & 0x4000005) == 1
    && *(_WORD *)a2 == 1797
    && (IsFastIoPossible = FsRtlOplockIsFastIoPossible((POPLOCK)(a2 + 88)), v3 = 0, IsFastIoPossible) )
  {
    if ( *(_DWORD *)(a2 + 452)
      || (v50 = *(_QWORD *)(a2 + 584)) != 0 && *(_BYTE *)(v50 + 16)
      || (v51 = *(_QWORD *)(a2 + 192), (*(_DWORD *)(v51 + 4) & 0x2000000) != 0)
      || (*(_DWORD *)(a2 + 512) & 0x4000000) != 0
      || *(_QWORD *)(a2 + 528)
      || *(_QWORD *)(v51 + 40) )
    {
      v9 = 2;
    }
  }
  else
  {
    v9 = v3;
  }
  *(_BYTE *)(a2 + 5) = v9;
  SetFlagInterlocked((unsigned int *)(a2 + 200), v18 | 0x230);
  return ClearFlagInterlocked((unsigned int *)(a2 + 200), v7);
}
