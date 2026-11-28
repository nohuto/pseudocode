/*
 * XREFs of NtfsQueryEaUserEaList @ 0x1C00E4EE8
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00E42CC (NtfsCommonQueryEa.c)
 * Callees:
 *     memcmp @ 0x1C0025E40 (memcmp.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsLocateEaByName @ 0x1C00E50A0 (NtfsLocateEaByName.c)
 *     NtfsIsEaNameValid @ 0x1C00E512C (NtfsIsEaNameValid.c)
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
  unsigned int v8; // ebx
  unsigned int v9; // r15d
  unsigned int *v10; // r14
  unsigned int v11; // esi
  size_t v12; // r12
  unsigned int *i; // rbx
  int v14; // ebx
  _DWORD *v15; // r12
  unsigned int v16; // esi
  unsigned int v17; // r13d
  unsigned int v18; // ebx
  __int64 v20; // rdx
  char v21; // al
  NTSTATUS v22; // ebx
  int v23; // r8d
  __int64 v24; // rax
  unsigned int v25; // [rsp+20h] [rbp-38h]
  unsigned int v26; // [rsp+24h] [rbp-34h] BYREF
  _DWORD *v27; // [rsp+28h] [rbp-30h]
  _STRING DestinationString; // [rsp+30h] [rbp-28h] BYREF
  _STRING SourceString; // [rsp+40h] [rbp-18h] BYREF
  int v30; // [rsp+A0h] [rbp+48h]

  v27 = 0LL;
  v8 = 0;
  v30 = 0;
  v9 = 0;
  while ( 2 )
  {
    v10 = (unsigned int *)((char *)a6 + v8);
    DestinationString.Length = *((unsigned __int8 *)v10 + 4);
    DestinationString.MaximumLength = DestinationString.Length;
    DestinationString.Buffer = (char *)v10 + 5;
    RtlUpperString(&DestinationString, &DestinationString);
    if ( (unsigned __int8)NtfsIsEaNameValid(&DestinationString) )
    {
      v11 = *v10;
      v12 = *((unsigned __int8 *)v10 + 4);
      v25 = *v10 + v8;
      for ( i = a6; i != v10; i = (unsigned int *)((char *)i + *i) )
      {
        if ( (_WORD)v12 == *((unsigned __int8 *)i + 4) && !memcmp((char *)v10 + 5, (char *)i + 5, v12) )
        {
          if ( !v11 )
          {
            v18 = v30;
LABEL_9:
            *(_QWORD *)(a1 + 8) = v18;
            *(_DWORD *)a1 = 0;
            return a1;
          }
          goto LABEL_24;
        }
      }
      v14 = v30;
      v15 = (_DWORD *)(a4 + v9 + v30);
      if ( (unsigned __int8)NtfsLocateEaByName(a2, *(unsigned int *)(a3 + 4), &DestinationString, &v26) )
      {
        v20 = a2 + v26;
        v16 = *(unsigned __int16 *)(v20 + 6) + *(unsigned __int8 *)(v20 + 5) + 9;
        v17 = v16 + v9;
        if ( v16 + v9 <= a5 )
        {
          memmove(v15, (const void *)v20, v16);
          *v15 = 0;
LABEL_8:
          v18 = v17 + v14;
          v30 = v18;
          if ( a7 )
            goto LABEL_9;
          if ( v27 )
            *v27 = (_DWORD)v15 - (_DWORD)v27;
          if ( !*v10 )
            goto LABEL_9;
          v27 = v15;
          a5 -= v16 + v9;
          v9 = ((v16 + 3) & 0xFFFFFFFC) - v16;
LABEL_24:
          v8 = v25;
          continue;
        }
      }
      else
      {
        v16 = *((unsigned __int8 *)v10 + 4) + 9;
        v17 = v16 + v9;
        if ( v16 + v9 <= a5 )
        {
          *v15 = 0;
          *((_BYTE *)v15 + 4) = 0;
          *((_BYTE *)v15 + 5) = *((_BYTE *)v10 + 4);
          *((_WORD *)v15 + 3) = 0;
          memmove(v15 + 2, (char *)v10 + 5, *((unsigned __int8 *)v10 + 4));
          SourceString.Length = DestinationString.Length;
          SourceString.MaximumLength = DestinationString.Length;
          SourceString.Buffer = (PCHAR)(v15 + 2);
          RtlUpperString(&SourceString, &SourceString);
          v14 = v30;
          *((_BYTE *)v15 + *((unsigned __int8 *)v10 + 4) + 8) = 0;
          goto LABEL_8;
        }
      }
      v21 = NtfsStatusDebugFlags;
      v22 = -2147483643;
      *(_QWORD *)(a1 + 8) = 0LL;
      if ( !v21 )
        goto LABEL_18;
      v23 = 919323;
      goto LABEL_28;
    }
    break;
  }
  v24 = v8;
  v22 = -2147483629;
  *(_QWORD *)(a1 + 8) = v24;
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v23 = 919147;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v22, v23);
  }
LABEL_18:
  *(_DWORD *)a1 = v22;
  return a1;
}
