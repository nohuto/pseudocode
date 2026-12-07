/*
 * XREFs of MiSnapThunk
 * Callers:
 *     MiResolveImageReferences
 *     MiSnapThunk
 *     MmGetModuleRoutineAddress
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePool
 *     ExFreePoolWithTag
 *     memmove
 *     MiFindExport
 *     MiSnapThunk
 *     MmGetCurrentProcessorColor
 *     RtlAnsiStringToUnicodeString
 *     RtlUpperChar
 *     strchr
 */

__int64 __fastcall MiSnapThunk(char *a1, __int64 a2, __int64 *a3, char **a4, unsigned __int16 *a5)
{
  __int64 result; // rax
  unsigned __int16 v7; // r13
  PVOID *i; // rdi
  __int64 Length; // rcx
  wchar_t *Buffer; // rsi
  _BYTE *v11; // r15
  wchar_t *v12; // r12
  CHAR v13; // bl
  const char *v14; // r15
  __int64 v15; // rbx
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  _WORD *v18; // rsi
  unsigned int v19; // ebx
  PVOID v20; // rcx
  CHAR Character; // [rsp+30h] [rbp-30h]
  STRING SourceString; // [rsp+38h] [rbp-28h] BYREF
  char *v23; // [rsp+48h] [rbp-18h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  int v25; // [rsp+98h] [rbp+38h]

  v25 = a2;
  SourceString = 0LL;
  DestinationString = 0LL;
  result = MiFindExport(a1, a2, a3, a4, a5);
  if ( (_DWORD)result == -1073741802 )
  {
    v23 = *a4;
    SourceString.Buffer = v23;
    v7 = 1 - (_WORD)v23 + (unsigned __int16)strchr(v23, 46);
    SourceString.Length = v7;
    SourceString.MaximumLength = v7;
    if ( RtlAnsiStringToUnicodeString(&DestinationString, &SourceString, 1u) < 0 )
    {
      return 3221225626LL;
    }
    else
    {
      for ( i = (PVOID *)PsLoadedModuleList; ; i = (PVOID *)*i )
      {
        if ( i == &PsLoadedModuleList )
        {
          goto LABEL_15;
        }
        Length = DestinationString.Length;
        if ( *((unsigned __int16 *)i + 44) >= (unsigned int)DestinationString.Length )
        {
          break;
        }
LABEL_11:
        ;
      }
      Buffer = DestinationString.Buffer;
      v11 = i[12];
      v12 = (wchar_t *)((char *)DestinationString.Buffer + DestinationString.Length);
      while ( Buffer < v12 )
      {
        LOBYTE(Length) = *v11;
        Character = *(_BYTE *)Buffer;
        if ( *(_BYTE *)Buffer != *v11 )
        {
          v13 = RtlUpperChar(Length);
          if ( RtlUpperChar(Character) != v13 )
          {
            goto LABEL_11;
          }
        }
        Buffer = (wchar_t *)((char *)Buffer + 1);
        ++v11;
      }
      v14 = &v23[v7];
      v15 = -1LL;
      *(_QWORD *)&SourceString.Length = 0LL;
      do
      {
        ++v15;
      }
      while ( v14[v15] );
      CurrentProcessorColor = MmGetCurrentProcessorColor(Length);
      PoolMm = ExAllocatePoolMm(256LL, v15 + 5, 538996045LL, CurrentProcessorColor | 0x80000000);
      v18 = PoolMm;
      if ( !PoolMm )
      {
LABEL_15:
        v19 = -1073741213;
        goto LABEL_16;
      }
      memmove(PoolMm + 1, v14, v15 + 1);
      *v18 = 0;
      v20 = i[6];
      *(_QWORD *)&SourceString.Length = 0LL;
      v19 = MiSnapThunk((_DWORD)v20, v25, (unsigned int)&SourceString, (unsigned int)&SourceString, (__int64)v18);
      ExFreePoolWithTag(v18, 0);
      *a4 = *(char **)&SourceString.Length;
LABEL_16:
      if ( DestinationString.Buffer )
      {
        ExFreePool(DestinationString.Buffer);
      }
      return v19;
    }
  }
  return result;
}
