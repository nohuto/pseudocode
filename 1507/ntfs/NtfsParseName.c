/*
 * XREFs of NtfsParseName @ 0x1C00D93D0
 * Callers:
 *     NtfsParsePath @ 0x1C00D92A4 (NtfsParsePath.c)
 *     NtfsStreamRename @ 0x1C0175884 (NtfsStreamRename.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsParseName(unsigned __int16 *a1, __int64 a2, _BYTE *a3, __int64 a4)
{
  unsigned int v7; // r10d
  unsigned int v8; // r8d
  char v9; // r11
  char v10; // r15
  unsigned int v11; // r9d
  __int64 v12; // rsi
  unsigned __int16 v13; // cx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rsi
  __int64 v17; // rcx
  USHORT v18; // dx
  __int64 v19; // rax
  char result; // al
  __int64 v21; // rax
  __int64 v22; // rax
  int v23; // edi
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-60h] BYREF
  __int128 v25; // [rsp+38h] [rbp-48h]
  _STRING DestinationString; // [rsp+48h] [rbp-38h] BYREF
  _DWORD v27[4]; // [rsp+58h] [rbp-28h]
  __int16 v28; // [rsp+68h] [rbp-18h]

  v27[0] = -1;
  *a3 = 0;
  *(_DWORD *)a4 = 0;
  v7 = *a1 >> 1;
  v8 = 1;
  v9 = 4;
  v10 = 1;
  if ( !v7 )
    return 0;
  v11 = 0;
  v12 = *((_QWORD *)a1 + 1);
  while ( 1 )
  {
    v13 = *(_WORD *)(v12 + 2LL * v11);
    if ( v13 != 58 )
      break;
    if ( v11 == v7 - 1 || v8 >= 4 )
      goto LABEL_23;
    v14 = v8;
    v9 = 20;
    ++v8;
    v27[v14] = v11;
LABEL_7:
    if ( ++v11 >= v7 )
    {
      v27[v8] = v11;
      goto LABEL_14;
    }
  }
  if ( v13 > 0xFFu || (v13 & 0x80u) != 0 || ((unsigned __int8)v9 & *((_BYTE *)FsRtlLegalAnsiCharacterArray + v13)) != 0 )
    goto LABEL_7;
  *a3 = 1;
LABEL_23:
  v10 = 0;
  --v8;
LABEL_14:
  while ( v8 )
  {
    v16 = v8 - 1;
    v17 = (unsigned int)(v27[v16] + 1);
    v18 = 2 * (LOWORD(v27[v8]) - (LOWORD(v27[v16]) + 1));
    if ( v18 )
    {
      switch ( v8 )
      {
        case 1u:
          v15 = *((_QWORD *)a1 + 1);
          *(_DWORD *)a4 |= 1u;
          LOWORD(v25) = v18;
          WORD1(v25) = v18;
          *((_QWORD *)&v25 + 1) = v15 + 2 * v17;
          *(_OWORD *)(a4 + 8) = v25;
          break;
        case 2u:
          *(_DWORD *)a4 |= 4u;
          v19 = *((_QWORD *)a1 + 1);
          *(_WORD *)(a4 + 40) = v18;
          *(_WORD *)(a4 + 42) = v18;
          *(_QWORD *)(a4 + 48) = v19 + 2 * v17;
          break;
        case 3u:
          *(_DWORD *)a4 |= 2u;
          v21 = *((_QWORD *)a1 + 1);
          *(_WORD *)(a4 + 24) = v18;
          *(_WORD *)(a4 + 26) = v18;
          *(_QWORD *)(a4 + 32) = v21 + 2 * v17;
          break;
        case 4u:
          v22 = *((_QWORD *)a1 + 1);
          SourceString.Length = 2 * (v28 - (LOWORD(v27[v16]) + 1));
          SourceString.MaximumLength = v18;
          SourceString.Buffer = (PWCH)(v22 + 2 * v17);
          v23 = RtlUnicodeStringToCountedOemString(&DestinationString, &SourceString, 1u);
          if ( v23 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, v23, 1573464);
            ExRaiseStatus(v23);
          }
          RtlFreeOemString(&DestinationString);
          *(_DWORD *)a4 |= 8u;
          *(_DWORD *)(a4 + 56) = 0;
          break;
      }
    }
    v8 = v16;
  }
  result = v10;
  if ( (*(_BYTE *)a4 & 9) == 8 )
    return 0;
  return result;
}
