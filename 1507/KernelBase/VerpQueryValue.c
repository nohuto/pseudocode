/*
 * XREFs of VerpQueryValue @ 0x18005600C
 * Callers:
 *     VerQueryValueA @ 0x180055FD0 (VerQueryValueA.c)
 *     VerQueryValueW @ 0x180055FF0 (VerQueryValueW.c)
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     CompareStringW @ 0x18001A5B0 (CompareStringW.c)
 *     VerpCheckBlock32 @ 0x180056300 (VerpCheckBlock32.c)
 *     VerpQueryValue16 @ 0x1800941F4 (VerpQueryValue16.c)
 */

__int64 __fastcall VerpQueryValue(unsigned __int16 *a1, const CHAR *a2, _QWORD *a3, _DWORD *a4, int a5)
{
  PWCH Buffer; // rbx
  unsigned __int16 *v8; // rsi
  __int64 v9; // r15
  unsigned __int16 *v10; // rdi
  WCHAR v11; // ax
  __int64 v12; // rdi
  WCHAR *v13; // rbx
  const WCHAR *v15; // rcx
  __int64 v16; // r12
  int v17; // eax
  const WCHAR *v18; // rsi
  NTSTATUS v19; // eax
  unsigned int v20; // ecx
  __int64 v21; // r8
  int v22; // r9d
  unsigned int v23; // ecx
  unsigned __int64 v24; // rdx
  int v25; // edx
  unsigned int v26; // ebx
  unsigned int v27; // ebx
  int Length; // edi
  int v29; // ebx
  DWORD v30; // ecx
  _UNICODE_STRING UnicodeString; // [rsp+30h] [rbp-20h] BYREF
  _STRING DestinationString; // [rsp+40h] [rbp-10h] BYREF
  int v34; // [rsp+A8h] [rbp+58h]

  Buffer = (PWCH)a2;
  v8 = a1;
  if ( a4 )
    *a4 = 0;
  if ( a1[2] == 21334 )
    return VerpQueryValue16(a1);
  if ( a1[2] )
    return 0LL;
  if ( !a5 )
  {
    RtlInitAnsiString(&DestinationString, a2);
    v19 = RtlAnsiStringToUnicodeString(&UnicodeString, &DestinationString, 1u);
    if ( v19 < 0 )
    {
      v30 = v19;
LABEL_50:
      SetLastError_0(v30);
      return 0LL;
    }
    Buffer = UnicodeString.Buffer;
  }
  if ( (unsigned __int16)(*a1 - 8) > 0x7FF8u )
  {
    v29 = 13;
    goto LABEL_47;
  }
  v9 = -1LL;
LABEL_9:
  while ( *Buffer == 92 )
    ++Buffer;
  v10 = (unsigned __int16 *)VerpCheckBlock32(v8, *v8);
  if ( !v10 )
  {
LABEL_46:
    v29 = 1813;
LABEL_47:
    if ( !a5 )
      RtlFreeUnicodeString(&UnicodeString);
    v30 = v29;
    goto LABEL_50;
  }
  v11 = *Buffer;
  if ( *Buffer )
  {
    v15 = Buffer;
    do
    {
      if ( v11 == 92 )
        break;
      v11 = *++Buffer;
    }
    while ( *Buffer );
    v16 = Buffer - v15;
    v17 = (_DWORD)v8 + *v8;
    v18 = v15;
    v34 = v17;
    while ( VerpCheckBlock32(v10, (unsigned int)(v17 - (_DWORD)v10)) )
    {
      if ( CompareStringW(0x7Fu, 1u, v18, v16, v10 + 3, -1) == 2 )
      {
        v8 = v10;
        goto LABEL_9;
      }
      v10 = (unsigned __int16 *)((char *)v10 + ((*v10 + 3) & 0xFFFFFFFC));
      v17 = v34;
    }
    goto LABEL_46;
  }
  v12 = v8[1];
  do
    ++v9;
  while ( v8[v9 + 3] );
  v13 = (unsigned __int16 *)((char *)v8 + ((2 * (_DWORD)v9 + 11) & 0xFFFFFFFC));
  if ( !(_WORD)v12 || v8[2] && (unsigned __int16)v12 < 2u )
    v13 = &v8[v9 + 3];
  *a3 = v13;
  if ( a5 )
    goto LABEL_17;
  RtlFreeUnicodeString(&UnicodeString);
  if ( !v8[2] || !(_DWORD)v12 )
    goto LABEL_17;
  v20 = *a1 + 3;
  v21 = v20 & 0xFFFFFFFC;
  if ( *(_DWORD *)((char *)a1 + v21) == 1479689542 )
  {
    v22 = 1;
    v23 = v20 & 0xFFFFFFFC;
  }
  else
  {
    v22 = 0;
    v23 = (v20 >> 1) & 0x7FFFFFFE;
  }
  v24 = *v8 - ((2 * (_DWORD)v9 + 11) & 0xFFFFFFFC);
  if ( 2 * v12 < v24 )
    LODWORD(v24) = 2 * v12;
  v25 = v24 & 0xFFFFFFFE;
  UnicodeString.MaximumLength = v25;
  if ( v25 )
    UnicodeString.Length = v25 - 2;
  else
    UnicodeString.Length = 0;
  UnicodeString.Buffer = v13;
  v26 = (_DWORD)v13 - (_DWORD)a1;
  if ( v22 )
    v27 = v26 + 4;
  else
    v27 = v26 >> 1;
  DestinationString.Buffer = (char *)a1 + v21 + v27;
  if ( v23 - v27 >= 0xFFFF )
    DestinationString.MaximumLength = -1;
  else
    DestinationString.MaximumLength = v23 - v27;
  if ( RtlUnicodeStringToAnsiString(&DestinationString, &UnicodeString, 0) < 0 )
  {
    v30 = 13;
    goto LABEL_50;
  }
  Length = DestinationString.Length;
  *a3 = DestinationString.Buffer;
  LODWORD(v12) = Length + 1;
LABEL_17:
  if ( a4 )
    *a4 = v12;
  SetLastError_0(0);
  return 1LL;
}
