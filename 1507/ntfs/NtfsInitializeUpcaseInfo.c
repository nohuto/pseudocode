/*
 * XREFs of NtfsInitializeUpcaseInfo @ 0x1C0021A30
 * Callers:
 *     NtfsMountVolume @ 0x1C010A078 (NtfsMountVolume.c)
 * Callees:
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsPostVcbIsCorrupt @ 0x1C004A34C (NtfsPostVcbIsCorrupt.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B1468 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 */

void __fastcall NtfsInitializeUpcaseInfo(int a1, __int64 a2)
{
  char v4; // si
  char v5; // r12
  char v6; // r14
  __int64 v7; // r13
  char v8; // di
  _OWORD *v9; // rcx
  _OWORD *v10; // rax
  __int64 v11; // rcx
  unsigned int v12; // edi
  unsigned int j; // edx
  _OWORD *v14; // rax
  __int64 Scb; // rdi
  __int64 v16; // rdx
  char v17; // al
  void *v18; // rcx
  size_t Size; // [rsp+38h] [rbp-D0h]
  char v20[8]; // [rsp+40h] [rbp-C8h]
  PVOID Bcb; // [rsp+58h] [rbp-B0h] BYREF
  _OWORD *v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23[19]; // [rsp+70h] [rbp-98h] BYREF
  char v24; // [rsp+120h] [rbp+18h]
  unsigned int i; // [rsp+128h] [rbp+20h] BYREF

  v4 = 0;
  v5 = 0;
  v6 = 1;
  v22 = 0LL;
  v7 = *(_QWORD *)(*(_QWORD *)(a2 + 128) + 168LL);
  memset(v23, 0, 0x58uLL);
  *(_QWORD *)(a2 + 808) = ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x6646744Eu);
  v8 = NtfsLookupInFileRecord(a1, v7, (PCUNICODE_STRING)&NtfsUpcaseInfoName, 0LL, 0, 0LL, 0, (__int64)v23);
  v24 = v8;
  if ( v8 )
  {
    NtfsMapAttributeValue(a1, v7, (unsigned int)&v22, (unsigned int)&i, (__int64)&Bcb, (__int64)v23);
    if ( i >= 0x20 )
    {
      v9 = v22;
      if ( *(_DWORD *)v22 == i )
      {
        v10 = *(_OWORD **)(a2 + 808);
        *v10 = *v22;
        v10[1] = v9[1];
        v4 = 1;
      }
    }
    if ( v23[2] )
    {
      if ( !Bcb )
        goto LABEL_8;
      CcUnpinData(Bcb);
    }
    else
    {
      v23[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
  }
LABEL_8:
  if ( !v4 || (v11 = *(_QWORD *)(a2 + 808), *(_QWORD *)(v11 + 8) != *(_QWORD *)(a2 + 800)) )
  {
    v12 = 0;
    for ( i = 0; ; i = v12 )
    {
      if ( v12 >= *(_DWORD *)(a2 + 788) )
      {
        memset(*(void **)(a2 + 808), 0, 0x20uLL);
        **(_DWORD **)(a2 + 808) = 32;
        *(_QWORD *)(*(_QWORD *)(a2 + 808) + 8LL) = *(_QWORD *)(a2 + 800);
        *(_DWORD *)(*(_QWORD *)(a2 + 808) + 16LL) = OSVersionInfo.dwMajorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 808) + 20LL) = OSVersionInfo.dwMinorVersion;
        *(_DWORD *)(*(_QWORD *)(a2 + 808) + 24LL) = OSVersionInfo.dwBuildNumber;
        *(_WORD *)(*(_QWORD *)(a2 + 808) + 28LL) = word_1C0070B74;
        v11 = *(_QWORD *)(a2 + 808);
        *(_WORD *)(v11 + 30) = word_1C0070B76;
        goto LABEL_29;
      }
      if ( *(_WORD *)(*(_QWORD *)(a2 + 792) + 2LL * v12) != RtlUpcaseUnicodeChar(v12) )
        break;
      ++v12;
    }
    v6 = 0;
    for ( j = 0; ; ++j )
    {
      i = j;
      v11 = 32LL * j;
      if ( !*(_DWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11) )
        break;
      if ( *(_QWORD *)(a2 + 800) == *(_QWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11 + 8) )
      {
        v14 = *(_OWORD **)(a2 + 808);
        *v14 = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11);
        v14[1] = *(_OWORD *)((char *)&NtfsKnownUpcaseInfoArray + v11 + 16);
        v6 = 1;
        break;
      }
    }
LABEL_29:
    *(_DWORD *)(*(_QWORD *)(a2 + 808) + 16LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 808) + 20LL) = 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 808) + 24LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 808) + 28LL) = 0;
    *(_WORD *)(*(_QWORD *)(a2 + 808) + 30LL) = 0;
    v5 = v6;
    v8 = v24;
  }
  if ( !v6 )
    NtfsPostVcbIsCorrupt(a1, -1073741774, v7 + 8, 0, 0x16300122D58LL);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) == 0 )
  {
    if ( v8 )
    {
      if ( v4 && !v5 )
        goto LABEL_40;
      if ( *(_BYTE *)(v23[0] + 8) )
      {
        Scb = NtfsCreateScb(a1, v7, 128, (unsigned int)&NtfsUpcaseInfoName, 0, 0LL, 0LL);
        do
        {
          NtfsDeleteAttributeRecord(a1, v7);
          v16 = *(_QWORD *)(Scb + 168);
          if ( v23[5] )
          {
            LODWORD(Size) = 0;
            v17 = NtfsLookupExternalAttribute(a1, v16, *(_DWORD *)(Scb + 240), 0LL, 0, 0LL, Size, (__int64)v23);
          }
          else
          {
            *(_DWORD *)v20 = 0;
            v17 = NtfsLookupInFileRecord(
                    a1,
                    v16,
                    (PCUNICODE_STRING)(Scb + 248),
                    0LL,
                    0,
                    0LL,
                    *(size_t *)v20,
                    (__int64)v23);
          }
        }
        while ( v17 );
      }
      else
      {
        NtfsDeleteAttributeRecord(a1, v7);
      }
      v4 = 0;
    }
    if ( v5 )
    {
      NtfsCleanupAttributeContext(v11, v23);
      memset(v23, 0, 0x58uLL);
      NtfsCreateAttributeWithValue(a1, v7, 128, (int)&NtfsUpcaseInfoName, *(_QWORD *)(a2 + 808), 32, 0, 0LL, 1, v23);
      v4 = 1;
    }
  }
LABEL_40:
  NtfsCleanupAttributeContext(v11, v23);
  v18 = *(void **)(a2 + 808);
  if ( v18 )
  {
    if ( !v4 )
    {
      ExFreePoolWithTag(v18, 0);
      *(_QWORD *)(a2 + 808) = 0LL;
    }
  }
}
