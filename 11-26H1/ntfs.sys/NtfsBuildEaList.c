/*
 * XREFs of NtfsBuildEaList
 * Callers:
 *     NtfsAddEa
 *     NtfsCommonSetEa
 * Callees:
 *     memmove
 *     memset
 *     NtfsDeleteEa
 *     NtfsLocateEaByName
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildEaList(__int64 a1, __int64 a2, _DWORD *a3, __int64 a4, char a5, _QWORD *a6, _DWORD *a7)
{
  int v7; // edi
  signed int v8; // r15d
  unsigned int v9; // r13d
  __int64 v10; // r14
  __int64 v11; // rbp
  __int64 v12; // rsi
  __int64 v13; // r12
  unsigned int v14; // eax
  unsigned int v15; // r8d
  unsigned int v16; // r9d
  __int64 v17; // rax
  char v19; // al
  unsigned __int16 *v20; // rbx
  BOOLEAN v21; // al
  int v22; // ecx
  unsigned int v23; // edx
  __int64 v24; // rcx
  int v25; // eax
  unsigned int v26; // ebx
  int v27; // edx
  int v28; // eax
  __int64 v29; // rsi
  int v30; // ecx
  CHAR *v31; // rdi
  USHORT v32; // ax
  unsigned int v33; // r8d
  SIZE_T v34; // rdi
  char *PoolWithTag; // rbp
  void *v36; // rcx
  int v37; // [rsp+20h] [rbp-78h]
  unsigned int v38; // [rsp+24h] [rbp-74h] BYREF
  STRING String2; // [rsp+28h] [rbp-70h] BYREF
  STRING DestinationString; // [rsp+38h] [rbp-60h] BYREF
  __int64 v44; // [rsp+B8h] [rbp+20h]

  v44 = a4;
  String2 = 0LL;
  v7 = 0;
  v37 = 0;
  v8 = 0;
  v9 = 0;
  v10 = (__int64)a3;
  v11 = a2;
  v12 = a1;
  while ( 1 )
  {
    v13 = a4 + v9;
    v14 = *(unsigned __int8 *)(v13 + 5);
    String2.Length = v14;
    String2.MaximumLength = v14;
    String2.Buffer = (PCHAR)(v13 + 8);
    if ( !(_WORD)v14 || (unsigned __int16)v14 > 0xFEu )
    {
LABEL_9:
      v8 = -2147483629;
      *a6 = v9;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_10;
      }
      v33 = 920216;
      goto LABEL_41;
    }
    v15 = 0;
    v16 = v14;
    while ( v15 < v16 )
    {
      v17 = *(unsigned __int8 *)(v15 + v13 + 8);
      if ( (unsigned __int8)v17 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v17) )
      {
        ++v15;
      }
      else if ( (v17 & 0x80u) == 0LL && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v17) & 1) == 0 )
      {
        goto LABEL_9;
      }
      ++v15;
    }
    v19 = *(_BYTE *)(v13 + 4);
    if ( v19 )
    {
      if ( v19 != (char)0x80 )
      {
        break;
      }
    }
    if ( !RtlPrefixString(&KernelEaNamePrefix, &String2, 1u) )
    {
      v7 |= 1u;
      v20 = (unsigned __int16 *)(v13 + 6);
LABEL_22:
      v37 = v7;
      goto LABEL_23;
    }
    if ( !a5 )
    {
      goto LABEL_34;
    }
    v20 = (unsigned __int16 *)(v13 + 6);
    if ( *(_WORD *)(v13 + 6) )
    {
      v21 = RtlPrefixString(&KernelPurgeableEaNamePrefix, &String2, 1u);
      v22 = 4;
      if ( !v21 )
      {
        v22 = 2;
      }
      v7 |= v22;
      goto LABEL_22;
    }
LABEL_23:
    v23 = *(_DWORD *)(v10 + 8);
    v24 = *(_QWORD *)(v10 + 16);
    v38 = 0;
    if ( NtfsLocateEaByName(v24, v23, &String2, &v38) )
    {
      NtfsDeleteEa(v12, v10, v38);
    }
    v25 = *v20;
    if ( (_WORD)v25 )
    {
      v26 = *(_DWORD *)v13;
      v27 = v25;
      v28 = *(unsigned __int8 *)(v13 + 5);
      DestinationString = 0LL;
      v29 = (unsigned int)(v27 + v28 + 9);
      if ( !v26 )
      {
        v26 = (v27 + v28 + 12) & 0xFFFFFFFC;
      }
      v30 = *(_DWORD *)(v10 + 8);
      if ( v30 + v26 > *(_DWORD *)(v10 + 12) )
      {
        v34 = *(_DWORD *)(v11 + 484) & (v26 + v30 + *(_DWORD *)(v11 + 480));
        PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v34, 'EFtN');
        memmove(PoolWithTag, *(const void **)(v10 + 16), *(unsigned int *)(v10 + 12));
        memset(&PoolWithTag[*(unsigned int *)(v10 + 12)], 0, (unsigned int)(v34 - *(_DWORD *)(v10 + 12)));
        v36 = *(void **)(v10 + 16);
        if ( v36 )
        {
          ExFreePoolWithTag(v36, 0);
        }
        *(_QWORD *)(v10 + 16) = PoolWithTag;
        v11 = a2;
        *(_DWORD *)(v10 + 12) = v34;
      }
      if ( *(char *)(v13 + 4) < 0 )
      {
        ++*(_WORD *)(v10 + 4);
      }
      v31 = (CHAR *)(*(_QWORD *)(v10 + 16) + *(unsigned int *)(v10 + 8));
      memmove(v31, (const void *)v13, (unsigned int)v29);
      if ( v26 > (unsigned int)v29 )
      {
        memset(&v31[v29], 0, v26 - (unsigned int)v29);
      }
      v32 = (unsigned __int8)v31[5];
      *(_DWORD *)v31 = v26;
      DestinationString.Length = v32;
      DestinationString.MaximumLength = v32;
      DestinationString.Buffer = v31 + 8;
      RtlUpperString(&DestinationString, &DestinationString);
      v10 = (__int64)a3;
      v7 = v37;
      v12 = a1;
      a3[2] += v26;
      *a3 += *(unsigned __int8 *)(v13 + 5) + *(unsigned __int16 *)(v13 + 6) + 5;
    }
LABEL_34:
    if ( !*(_DWORD *)v13 )
    {
      if ( *(_DWORD *)v10 <= 0xFFFBu )
      {
        goto LABEL_10;
      }
      v8 = -1073741744;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_10;
      }
      v33 = 920325;
LABEL_41:
      NtfsStatusTraceAndDebugInternal(0LL, v8, v33);
      goto LABEL_10;
    }
    a4 = v44;
    v9 += *(_DWORD *)v13;
  }
  v8 = -2147483629;
  *a6 = v9;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0x80000013, 0xE0AA4u);
  }
LABEL_10:
  if ( a7 )
  {
    if ( v8 < 0 )
    {
      v7 = 0;
    }
    *a7 = v7;
  }
  if ( NtfsStatusDebugFlags && v8 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v8, 0xE0B12u);
  }
  return (unsigned int)v8;
}
