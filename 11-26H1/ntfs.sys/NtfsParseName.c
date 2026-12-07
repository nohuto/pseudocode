/*
 * XREFs of NtfsParseName
 * Callers:
 *     NtfsParseNameForCreate
 *     NtfsStreamRename
 * Callees:
 *     __security_check_cookie
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsParseName(unsigned __int16 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  unsigned int v6; // r9d
  char v8; // r10
  char v9; // bp
  unsigned int v10; // ebx
  unsigned int i; // r8d
  int v12; // eax
  __int64 v13; // r8
  __int64 v14; // rcx
  USHORT v15; // dx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  NTSTATUS v21; // edi
  __int128 v22; // [rsp+20h] [rbp-78h]
  UNICODE_STRING SourceString; // [rsp+30h] [rbp-68h] BYREF
  STRING DestinationString; // [rsp+40h] [rbp-58h] BYREF
  _DWORD v25[4]; // [rsp+50h] [rbp-48h]
  __int16 v26; // [rsp+60h] [rbp-38h]

  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v6 = *a1 >> 1;
  v8 = 4;
  v25[0] = -1;
  v9 = 1;
  v10 = 1;
  if ( !v6 )
  {
    return 0;
  }
  for ( i = 0; i < v6; ++i )
  {
    v12 = *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 2LL * i);
    if ( v12 == 58 )
    {
      if ( i == v6 - 1 || v10 >= 4 )
      {
        goto LABEL_9;
      }
      v17 = v10;
      v8 = 20;
      ++v10;
      v25[v17] = i;
    }
    else if ( (unsigned __int16)v12 <= 0xFFu
           && (v12 & 0x80u) == 0
           && ((unsigned __int8)v8 & *((_BYTE *)FsRtlLegalAnsiCharacterArray
                                     + *(unsigned __int16 *)(*((_QWORD *)a1 + 1) + 2LL * i))) == 0 )
    {
      *a3 = 1;
LABEL_9:
      v9 = 0;
      --v10;
      goto LABEL_10;
    }
  }
  v25[v10] = i;
LABEL_10:
  while ( v10 )
  {
    v13 = v10 - 1;
    v14 = (unsigned int)(v25[v13] + 1);
    v15 = 2 * (LOWORD(v25[v10]) - (LOWORD(v25[v13]) + 1));
    if ( v15 )
    {
      if ( v10 == 1 )
      {
        *(_DWORD *)a4 |= 1u;
        v10 = 0;
        DWORD1(v22) = 0;
        LOWORD(v22) = v15;
        WORD1(v22) = v15;
        *((_QWORD *)&v22 + 1) = *((_QWORD *)a1 + 1) + 2 * v14;
        *(_OWORD *)(a4 + 8) = v22;
      }
      else
      {
        if ( v10 == 2 )
        {
          *(_DWORD *)a4 |= 4u;
          v16 = *((_QWORD *)a1 + 1);
          *(_WORD *)(a4 + 40) = v15;
          *(_WORD *)(a4 + 42) = v15;
          *(_QWORD *)(a4 + 48) = v16 + 2 * v14;
          goto LABEL_15;
        }
        if ( v10 == 3 )
        {
          *(_DWORD *)a4 |= 2u;
          v19 = *((_QWORD *)a1 + 1);
          v10 = 2;
          *(_WORD *)(a4 + 24) = v15;
          *(_WORD *)(a4 + 26) = v15;
          *(_QWORD *)(a4 + 32) = v19 + 2 * v14;
        }
        else
        {
          if ( v10 == 4 )
          {
            v20 = *((_QWORD *)a1 + 1);
            SourceString.Length = 2 * (v26 - (LOWORD(v25[v13]) + 1));
            SourceString.MaximumLength = v15;
            DestinationString = 0LL;
            *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
            SourceString.Buffer = (PWCH)(v20 + 2 * v14);
            v21 = RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 1u);
            if ( v21 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v21 < 0xFFFFFFED
                && v21 != STATUS_MORE_PROCESSING_REQUIRED
                && v21 != STATUS_END_OF_FILE
                && (unsigned int)(v21 + 2147483643) > 1
                && v21 != STATUS_CANT_WAIT )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v21, 0x180251u);
              }
              ExRaiseStatus(v21);
            }
            RtlFreeOemString(&DestinationString);
            *(_DWORD *)a4 |= 8u;
            *(_DWORD *)(a4 + 56) = 0;
          }
LABEL_15:
          --v10;
        }
      }
    }
    else
    {
      --v10;
    }
  }
  if ( (*(_DWORD *)a4 & 8) != 0 && (*(_DWORD *)a4 & 1) == 0 )
  {
    return 0;
  }
  return v9;
}
