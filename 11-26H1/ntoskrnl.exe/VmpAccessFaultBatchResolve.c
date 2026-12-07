/*
 * XREFs of VmpAccessFaultBatchResolve
 * Callers:
 *     VmpAccessFaultBatch
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     MmBuildLargePages
 *     MmGetNodeFastLargePageCounts
 *     MmVirtualAccessFault
 *     VmpFillValidFaultInfo
 *     VmpLogFaultResolveFailure
 */

__int64 __fastcall VmpAccessFaultBatchResolve(
        __int64 a1,
        unsigned __int64 a2,
        unsigned int a3,
        __int64 a4,
        int a5,
        char a6,
        int a7)
{
  unsigned __int64 v7; // rbx
  char *v8; // r13
  int v9; // r15d
  int v10; // ecx
  unsigned int v11; // edi
  __int64 v12; // rax
  int v13; // r10d
  unsigned int v14; // ebp
  int v15; // r8d
  int v16; // r14d
  unsigned int v17; // esi
  unsigned __int64 v18; // r9
  __int64 v19; // r12
  int v20; // edx
  int v21; // ebp
  int v23; // eax
  int v24; // ecx
  int v25; // edi
  __int64 v26; // r8
  unsigned __int64 v27; // rcx
  __int64 v28; // r8
  __int64 v29; // r11
  char *v30; // r14
  char *v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rcx
  unsigned int v35; // [rsp+40h] [rbp-108h]
  unsigned int v36; // [rsp+48h] [rbp-100h]
  unsigned __int64 v37; // [rsp+50h] [rbp-F8h]
  char *v38; // [rsp+58h] [rbp-F0h]
  __int64 v39; // [rsp+60h] [rbp-E8h] BYREF
  __int64 v40; // [rsp+68h] [rbp-E0h]
  __int64 v41; // [rsp+70h] [rbp-D8h]
  char v42; // [rsp+80h] [rbp-C8h] BYREF

  v41 = a1;
  v7 = a2;
  v40 = 0LL;
  if ( a4 )
  {
    v8 = *(char **)(a4 + 16);
    v36 = *(_DWORD *)a4;
  }
  else
  {
    v8 = &v42;
    v36 = 16;
  }
  v9 = a5;
  v10 = a5 & 1;
  v38 = v8;
  if ( (a5 & 2) != 0 )
  {
    v10 |= 2u;
    v11 = 3;
  }
  else if ( (a6 & 2) != 0 )
  {
    v10 |= 0x200u;
    v11 = 513;
  }
  else
  {
    v11 = 1;
  }
  v12 = a3;
  v13 = a5 & 0x10;
  v14 = a7 - 1;
  v15 = a5 & 8;
  v16 = a5 & 0x20;
  v17 = 0;
  v18 = a2 + 48 * v12;
  LODWORD(v19) = 0;
  v37 = v18;
  v20 = a5 & 0x40;
  if ( (a5 & 4) == 0 )
  {
    v11 = v10;
  }
  while ( v7 < v18 )
  {
    v23 = v11 | 8;
    if ( !v15 )
    {
      v23 = v11;
    }
    v24 = v23 | 0x10;
    if ( !v13 )
    {
      v24 = v23;
    }
    v25 = v24 | 0x20;
    if ( !v16 )
    {
      v25 = v24;
    }
    v26 = *(_QWORD *)(v7 + 24) & 0xFFFFFFFFFFFFFLL;
    v11 = v25 & 0xFFFFFEFF;
    v35 = v11;
    v39 = *(_QWORD *)(v7 + 24) << 12;
    if ( v17 )
    {
LABEL_20:
      v40 = v17 << 12;
      if ( v17 > 1 && v16 )
      {
        v11 |= 0x100u;
        v35 = v11;
      }
      if ( (*(_QWORD *)(v7 + 32) & 0x800000000000000LL) != 0 && v17 == 1 )
      {
        v11 &= 0xFFFFFFC7;
        v35 = v11;
      }
      v21 = MmVirtualAccessFault(&v39, v8, v11);
      if ( v21 < 0 )
      {
        if ( *(_QWORD *)&VmpTraceLoggingProvider
          && **(_DWORD **)&VmpTraceLoggingProvider
          && tlgKeywordOn(*(__int64 *)&VmpTraceLoggingProvider, 64LL) )
        {
          VmpLogFaultResolveFailure(v33, &v39, v9, v11, *(_QWORD *)(v41 + 120), v21);
        }
        if ( !v16 || (*(_QWORD *)(v7 + 32) & 0x800000000000000LL) != 0 )
        {
          return (unsigned int)v21;
        }
        *(_QWORD *)(v7 + 32) |= 0x200000000000000uLL;
        v7 += 48LL;
        v17 = 0;
      }
      else
      {
        v29 = v7;
        v7 = 0LL;
        v30 = &v8[8 * v17];
        if ( v8 < v30 )
        {
          v31 = v8;
          do
          {
            if ( (*(_QWORD *)v31 & 0x10000000000000LL) != 0 )
            {
              VmpFillValidFaultInfo(v29, v31, v28, v9, a6);
            }
            else
            {
              if ( (v11 & 0x100) == 0 )
              {
                break;
              }
              if ( (*(_QWORD *)v31 & 0x100000000000000LL) == 0 || (*(_QWORD *)(v29 + 32) & 0x800000000000000LL) != 0 )
              {
                if ( !v7 )
                {
                  v7 = v29;
                }
              }
              else
              {
                *(_QWORD *)(v29 + 32) |= 0x200000000000000uLL;
              }
            }
            v31 += 8;
            v29 += 48LL;
            --v17;
          }
          while ( v31 < v30 );
          v11 = v35;
          v8 = v38;
        }
        if ( (v11 & 0x100) != 0 && v7 )
        {
          v19 = (__int64)(v29 - v7) / 48;
        }
        else
        {
          v7 = v29;
        }
        v16 = a5 & 0x20;
      }
      v18 = v37;
      v14 = a7 - 1;
      v20 = a5 & 0x40;
      v15 = a5 & 8;
      v13 = a5 & 0x10;
    }
    else
    {
      v17 = 1;
      if ( !(_DWORD)v19 )
      {
        v27 = v7 + 48;
        if ( v7 + 48 < v18 )
        {
          do
          {
            if ( v17 >= v36 )
            {
              break;
            }
            v32 = *(_QWORD *)(v27 + 24) & 0xFFFFFFFFFFFFFLL;
            if ( v32 != v26 + 1 )
            {
              break;
            }
            v27 += 48LL;
            ++v17;
            v26 = v32;
          }
          while ( v27 < v18 );
          v9 = a5;
          v20 = a5 & 0x40;
        }
        if ( v20 && v17 == 512 && !MmGetNodeFastLargePageCounts(v27, v14) )
        {
          MmBuildLargePages(v34, v14);
        }
        goto LABEL_20;
      }
      LODWORD(v19) = v19 - 1;
      if ( (*(_QWORD *)(v7 + 32) & 0x600000000000000LL) == 0 )
      {
        goto LABEL_20;
      }
      v15 = a5 & 8;
      v7 += 48LL;
      v17 = 0;
    }
  }
  return 0;
}
