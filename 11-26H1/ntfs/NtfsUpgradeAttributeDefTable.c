/*
 * XREFs of NtfsUpgradeAttributeDefTable @ 0x1401B0710
 * Callers:
 *     NtfsMountVolume @ 0x1401DAEC8 (NtfsMountVolume.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsMapAttributeValue @ 0x1401607F0 (NtfsMapAttributeValue.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsOpenSystemFile @ 0x1401B160C (NtfsOpenSystemFile.c)
 */

__int64 __fastcall NtfsUpgradeAttributeDefTable(__int64 a1, __int64 a2, char a3)
{
  char *v5; // rdi
  char v6; // r12
  char v7; // r15
  unsigned int v8; // esi
  __int64 v9; // rcx
  unsigned int v10; // r15d
  unsigned int i; // r8d
  unsigned int v12; // edx
  unsigned int v13; // edx
  unsigned int j; // r8d
  unsigned int v15; // r9d
  unsigned int v16; // esi
  __int64 v17; // r15
  char *PoolWithTag; // r12
  unsigned int v19; // esi
  unsigned int v20; // edi
  __int64 v21; // rdx
  unsigned int v22; // r8d
  _OWORD *v23; // rdx
  char *v24; // rax
  unsigned __int64 v25; // r10
  unsigned int v26; // r11d
  unsigned int v27; // r9d
  unsigned int k; // edx
  unsigned __int64 v29; // rsi
  int v30; // r9d
  unsigned int m; // r8d
  _OWORD *v32; // rdx
  char *v33; // rax
  char v34; // r11
  SIZE_T Length; // [rsp+20h] [rbp-128h]
  char v37; // [rsp+50h] [rbp-F8h]
  char v38; // [rsp+51h] [rbp-F7h]
  PVOID Bcb; // [rsp+60h] [rbp-E8h] BYREF
  char v40; // [rsp+68h] [rbp-E0h]
  char v41; // [rsp+69h] [rbp-DFh]
  unsigned int v42; // [rsp+6Ch] [rbp-DCh] BYREF
  unsigned int v43; // [rsp+70h] [rbp-D8h]
  unsigned int v44; // [rsp+74h] [rbp-D4h]
  int v45; // [rsp+78h] [rbp-D0h]
  char *v46; // [rsp+80h] [rbp-C8h]
  __int64 v47; // [rsp+88h] [rbp-C0h]
  _DWORD *v48; // [rsp+90h] [rbp-B8h] BYREF
  int v49[2]; // [rsp+98h] [rbp-B0h]
  unsigned int v50; // [rsp+A0h] [rbp-A8h]
  unsigned int v51; // [rsp+A4h] [rbp-A4h]
  __int64 v52[19]; // [rsp+B0h] [rbp-98h] BYREF
  char v54; // [rsp+158h] [rbp+10h]
  char v56; // [rsp+168h] [rbp+20h]

  v44 = 0;
  v42 = 0;
  v48 = 0LL;
  v5 = 0LL;
  v46 = 0LL;
  LODWORD(v47) = 0;
  Bcb = 0LL;
  v37 = 0;
  v6 = 0;
  v56 = 0;
  v7 = 0;
  v54 = 0;
  v38 = 0;
  v8 = 0;
  NtfsOpenSystemFile(a1, a2 + 80, a2, 4, 0LL, 128, 0);
  *(_QWORD *)v49 = *(_QWORD *)(*(_QWORD *)(a2 + 80) + 184LL);
  memset(v52, 0, 0x58uLL);
  if ( NtfsLookupInFileRecord(
         a1,
         *(__int64 *)v49,
         (_DWORD *)(*(_QWORD *)v49 + 8LL),
         128,
         0LL,
         0LL,
         0,
         0LL,
         0,
         (__int64)v52) )
  {
    if ( a3 )
    {
      NtfsMapAttributeValue(a1, *(__int64 *)v49, (PVOID *)&v48, &v42, &Bcb, (LARGE_INTEGER)v52);
      v37 = 1;
      if ( v42 >= 0xA0 && (v9 = v42, v42 == 160 * (v42 / 0xA0uLL)) )
      {
        v10 = v42 / 0xA0;
        LODWORD(v47) = v42 / 0xA0;
        v50 = v42 / 0xA0;
        for ( i = 0; i < v10; ++i )
        {
          v9 = 160LL * i;
          v12 = *(_DWORD *)((char *)v48 + v9 + 128);
          if ( v12 )
          {
            if ( *(_WORD *)((char *)v48 + v9) != 36
              || !*(_WORD *)((char *)v48 + v9 + 2)
              || (v12 & 0xF) != 0
              || v12 <= v8
              || v12 >= 0x1000 )
            {
              v6 = 1;
              v56 = 1;
              goto LABEL_33;
            }
            if ( v12 >> 4 > 0x11 || !*(_DWORD *)&NtfsAttributeDefinitions[160 * (v12 >> 4) - 32] )
            {
              v54 = 1;
              v40 = 1;
            }
            v8 = v12;
            v51 = v12;
          }
        }
        v13 = 0;
        for ( j = 0; j < 0x11; ++j )
        {
          v9 = 160LL * j;
          v15 = *(_DWORD *)&NtfsAttributeDefinitions[v9 + 128];
          if ( v15 )
          {
            while ( 1 )
            {
              v9 = v13;
              if ( v13 >= v10 )
                goto LABEL_30;
              if ( v48[40 * v13 + 32] >= v15 )
                break;
              ++v13;
            }
            if ( v13 >= v10 || v48[40 * v13 + 32] > v15 )
            {
LABEL_30:
              v38 = 1;
              v41 = 1;
              break;
            }
          }
        }
LABEL_33:
        v7 = v54;
      }
      else
      {
        v6 = 1;
        v56 = 1;
      }
    }
    if ( !v6 && v7 )
    {
      v16 = v8 >> 4;
      v17 = 17LL;
      if ( v16 > 0x11 )
        v17 = v16;
      v45 = v17;
      if ( (unsigned __int64)(160 * v17) > 0xFFFFFFFF )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x4616C7u);
        ExRaiseStatus(-1073741437);
      }
      PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, (unsigned int)(160 * v17), 0x6F4D744Eu);
      v46 = PoolWithTag;
      v19 = 0;
      v20 = 0;
      v43 = 0;
      while ( v20 < (unsigned int)v17 )
      {
        if ( v20 < 0x11 && (v21 = 160LL * v20, *(_DWORD *)&NtfsAttributeDefinitions[v21 + 128]) )
        {
          v9 = (__int64)&PoolWithTag[v21];
          *(_OWORD *)v9 = *(_OWORD *)&NtfsAttributeDefinitions[v21];
          *(_OWORD *)(v9 + 16) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 16];
          *(_OWORD *)(v9 + 32) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 32];
          *(_OWORD *)(v9 + 48) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 48];
          *(_OWORD *)(v9 + 64) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 64];
          *(_OWORD *)(v9 + 80) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 80];
          *(_OWORD *)(v9 + 96) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 96];
          *(_OWORD *)(v9 + 112) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 112];
          *(_OWORD *)(v9 + 128) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 128];
          *(_OWORD *)(v9 + 144) = *(_OWORD *)&NtfsAttributeDefinitions[v21 + 144];
        }
        else
        {
          v22 = 16 * (v20 + 1);
          while ( v19 < (unsigned int)v47 )
          {
            if ( v48[40 * v19 + 32] >= v22 )
            {
              if ( v19 < (unsigned int)v47 )
              {
                v23 = &v48[40 * v19];
                if ( *((_DWORD *)v23 + 32) == v22 )
                {
                  v24 = &PoolWithTag[160 * v20];
                  *(_OWORD *)v24 = *v23;
                  *((_OWORD *)v24 + 1) = v23[1];
                  *((_OWORD *)v24 + 2) = v23[2];
                  *((_OWORD *)v24 + 3) = v23[3];
                  *((_OWORD *)v24 + 4) = v23[4];
                  *((_OWORD *)v24 + 5) = v23[5];
                  *((_OWORD *)v24 + 6) = v23[6];
                  v9 = 128LL;
                  *((_OWORD *)v24 + 7) = v23[7];
                  *((_OWORD *)v24 + 8) = v23[8];
                  *((_OWORD *)v24 + 9) = v23[9];
                  goto LABEL_52;
                }
              }
              break;
            }
            ++v19;
          }
          memset(&PoolWithTag[160 * v20], 0, 0xA0uLL);
        }
LABEL_52:
        v43 = ++v20;
      }
      *(_QWORD *)(a2 + 4704) = PoolWithTag;
      *(_DWORD *)(a2 + 4712) = v17;
      v5 = 0LL;
      v46 = 0LL;
      v6 = v56;
    }
    if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
    {
      if ( !a3 || v6 )
      {
        ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 80) + 200LL), 544);
        if ( *(_BYTE *)(a2 + 778) > 3u )
        {
          LODWORD(Length) = 2720;
          NtfsChangeAttributeValue(
            a1,
            *(__int64 *)v49,
            0,
            (void *)L"$STANDARD_INFORMATION",
            Length,
            1,
            1,
            v34,
            v34,
            v52);
        }
        else
        {
          v47 = 2720LL;
          v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xAA0uLL, 0x6F4D744Eu);
          v46 = v5;
          memmove(v5, L"$STANDARD_INFORMATION", 0xAA0uLL);
          memmove(v5 + 2240, v5 + 2400, 0x140uLL);
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
          LODWORD(Length) = 2560;
          NtfsChangeAttributeValue(a1, *(__int64 *)v49, 0, v5, Length, 1, 1, 0, 0, v52);
        }
      }
      else if ( v38 )
      {
        ClearFlagInterlocked((unsigned int *)(*(_QWORD *)(a2 + 80) + 200LL), 544);
        v27 = 1;
        v45 = 1;
        for ( k = v26; k < *(_DWORD *)(a2 + 4712); ++k )
        {
          if ( *(_DWORD *)(160LL * k + *(_QWORD *)(a2 + 4704) + 128) != v26 )
            v45 = ++v27;
        }
        v29 = 160LL * v27;
        if ( v29 > v25 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, 0x461799u);
          ExRaiseStatus(-1073741437);
        }
        v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)v29, 0x6F4D744Eu);
        v46 = v5;
        v30 = 0;
        v43 = 0;
        for ( m = 0; m < *(_DWORD *)(a2 + 4712); ++m )
        {
          v32 = (_OWORD *)(*(_QWORD *)(a2 + 4704) + 160LL * m);
          if ( *((_DWORD *)v32 + 32) )
          {
            v33 = &v5[160 * v30];
            *(_OWORD *)v33 = *v32;
            *((_OWORD *)v33 + 1) = v32[1];
            *((_OWORD *)v33 + 2) = v32[2];
            *((_OWORD *)v33 + 3) = v32[3];
            *((_OWORD *)v33 + 4) = v32[4];
            *((_OWORD *)v33 + 5) = v32[5];
            *((_OWORD *)v33 + 6) = v32[6];
            *((_OWORD *)v33 + 7) = v32[7];
            *((_OWORD *)v33 + 8) = v32[8];
            *((_OWORD *)v33 + 9) = v32[9];
            v43 = ++v30;
          }
        }
        memset(&v5[160 * v30], 0, 0xA0uLL);
        if ( *(_BYTE *)(a2 + 778) <= 3u )
        {
          *((_QWORD *)v5 + 19) = 72LL;
          *((_QWORD *)v5 + 139) = 12LL;
          *((_DWORD *)v5 + 555) &= ~0x80u;
        }
        LODWORD(Length) = v29;
        NtfsChangeAttributeValue(a1, *(__int64 *)v49, 0, v5, Length, 1, 1, 0, 0, v52);
      }
    }
  }
  else
  {
    v44 = -1073741774;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000032, 0x46162Fu);
  }
  if ( v37 )
  {
    if ( v52[2] )
    {
      v9 = (__int64)Bcb;
      if ( !Bcb )
        goto LABEL_87;
      CcUnpinData(Bcb);
    }
    else
    {
      v52[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_87:
  NtfsCleanupAttributeContext(v9, v52);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  return v44;
}
