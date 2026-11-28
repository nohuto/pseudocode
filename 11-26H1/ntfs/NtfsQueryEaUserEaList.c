/*
 * XREFs of NtfsQueryEaUserEaList @ 0x140222F80
 * Callers:
 *     NtfsCommonQueryEa @ 0x1402228A0 (NtfsCommonQueryEa.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     Feature_3430404410__private_IsEnabledDeviceUsageNoInline @ 0x140046DE8 (Feature_3430404410__private_IsEnabledDeviceUsageNoInline.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     NtfsLocateEaByName @ 0x1402172A0 (NtfsLocateEaByName.c)
 */

__int64 __fastcall NtfsQueryEaUserEaList(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        unsigned int *a6,
        char a7)
{
  unsigned int v7; // ebx
  unsigned int v8; // r14d
  unsigned int v9; // r12d
  unsigned int *v10; // r15
  const void *v11; // rbp
  unsigned int i; // edx
  __int64 v13; // r8
  unsigned int v14; // esi
  size_t v15; // rdi
  unsigned int *v16; // rbx
  char *v17; // rsi
  __int64 v18; // r14
  __int64 v19; // rbp
  unsigned int v20; // edi
  unsigned int v21; // ebx
  __int64 result; // rax
  unsigned int v23; // [rsp+20h] [rbp-88h]
  unsigned int v24; // [rsp+24h] [rbp-84h] BYREF
  unsigned int v25; // [rsp+28h] [rbp-80h]
  _DWORD *v26; // [rsp+30h] [rbp-78h]
  _STRING DestinationString; // [rsp+38h] [rbp-70h] BYREF
  _STRING SourceString; // [rsp+48h] [rbp-60h] BYREF

  *(_OWORD *)a1 = 0LL;
  v24 = 0;
  v7 = 0;
  v26 = 0LL;
  v8 = 0;
  v23 = 0;
  v9 = 0;
  while ( 1 )
  {
    v10 = (unsigned int *)((char *)a6 + v7);
    DestinationString = 0LL;
    SourceString = 0LL;
    v11 = (char *)v10 + 5;
    DestinationString.Length = *((unsigned __int8 *)v10 + 4);
    DestinationString.MaximumLength = DestinationString.Length;
    DestinationString.Buffer = (char *)v10 + 5;
    RtlUpperString(&DestinationString, &DestinationString);
    if ( (unsigned __int16)(DestinationString.Length - 1) > 0xFDu )
      break;
    for ( i = 0; i < DestinationString.Length; ++i )
    {
      v13 = (unsigned __int8)DestinationString.Buffer[i];
      if ( (unsigned __int8)v13 >= 0x80u && (_BYTE)NlsMbOemCodePageTag && *((_WORD *)NlsOemLeadByteInfo + v13) )
      {
        ++i;
      }
      else if ( (v13 & 0x80u) == 0LL && (*((_BYTE *)FsRtlLegalAnsiCharacterArray + v13) & 1) == 0 )
      {
        goto LABEL_32;
      }
    }
    v14 = *v10;
    v15 = *((unsigned __int8 *)v10 + 4);
    v25 = *v10 + v7;
    v16 = a6;
    if ( a6 == v10 )
    {
LABEL_15:
      v17 = (char *)(a4 + v9 + v8);
      if ( !NtfsLocateEaByName(a2, *(_DWORD *)(a3 + 4), &DestinationString, &v24) )
        goto LABEL_19;
      v18 = v24;
      v19 = v24 + a2;
      if ( (unsigned int)Feature_3430404410__private_IsEnabledDeviceUsageNoInline()
        && *(unsigned __int8 *)(v19 + 5) + 9LL + v18 + (unsigned __int64)*(unsigned __int16 *)(v19 + 6) > *(unsigned int *)(a3 + 4) )
      {
        v8 = v23;
        v11 = (char *)v10 + 5;
LABEL_19:
        v20 = *((unsigned __int8 *)v10 + 4) + 9;
        if ( v20 + v9 > a5 )
          goto LABEL_31;
        *(_DWORD *)v17 = 0;
        v17[4] = 0;
        v17[5] = *((_BYTE *)v10 + 4);
        *((_WORD *)v17 + 3) = 0;
        memmove(v17 + 8, v11, *((unsigned __int8 *)v10 + 4));
        SourceString.Length = DestinationString.Length;
        SourceString.MaximumLength = DestinationString.Length;
        SourceString.Buffer = v17 + 8;
        RtlUpperString(&SourceString, &SourceString);
        v21 = a5;
        v17[*((unsigned __int8 *)v10 + 4) + 8] = 0;
        goto LABEL_21;
      }
      v21 = a5;
      v20 = *(unsigned __int16 *)(v19 + 6) + *(unsigned __int8 *)(v19 + 5) + 9;
      if ( v20 + v9 > a5 )
      {
LABEL_31:
        result = a1;
        *(_QWORD *)(a1 + 8) = 0LL;
        *(_DWORD *)a1 = -2147483643;
        return result;
      }
      memmove(v17, (const void *)v19, v20);
      v8 = v23;
      *(_DWORD *)v17 = 0;
LABEL_21:
      v8 += v20 + v9;
      v23 = v8;
      if ( a7 )
        goto LABEL_30;
      if ( v26 )
        *v26 = (_DWORD)v17 - (_DWORD)v26;
      if ( !*v10 )
        goto LABEL_30;
      v26 = v17;
      a5 = v21 - (v20 + v9);
      v7 = v25;
      v9 = ((v20 + 3) & 0xFFFFFFFC) - v20;
    }
    else
    {
      while ( (_BYTE)v15 != *((_BYTE *)v16 + 4) || memcmp((char *)v10 + 5, (char *)v16 + 5, v15) )
      {
        v16 = (unsigned int *)((char *)v16 + *v16);
        if ( v16 == v10 )
          goto LABEL_15;
      }
      if ( !v14 )
      {
LABEL_30:
        *(_QWORD *)(a1 + 8) = v8;
        result = a1;
        *(_DWORD *)a1 = 0;
        return result;
      }
      v7 = v25;
    }
  }
LABEL_32:
  *(_QWORD *)(a1 + 8) = v7;
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0x80000013, 0xE0766u);
  *(_DWORD *)a1 = -2147483629;
  return a1;
}
