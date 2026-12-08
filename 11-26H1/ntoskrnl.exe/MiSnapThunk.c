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
  wchar_t *Buffer; // rsi
  CHAR *v10; // r15
  wchar_t *v11; // r12
  CHAR v12; // bl
  const char *v13; // r15
  __int64 v14; // rbx
  int CurrentProcessorColor; // eax
  _WORD *PoolMm; // rax
  _WORD *v17; // rsi
  unsigned int v18; // ebx
  PVOID v19; // rcx
  CHAR Character; // [rsp+30h] [rbp-30h]
  STRING SourceString; // [rsp+38h] [rbp-28h] BYREF
  char *v22; // [rsp+48h] [rbp-18h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp-10h] BYREF
  int v24; // [rsp+98h] [rbp+38h]

  v24 = a2;
  SourceString = 0LL;
  DestinationString = 0LL;
  result = MiFindExport(a1, a2, a3, a4, a5);
  if ( (_DWORD)result == -1073741802 )
  {
    v22 = *a4;
    SourceString.Buffer = v22;
    v7 = 1 - (_WORD)v22 + (unsigned __int16)strchr(v22, 46);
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
        if ( *((unsigned __int16 *)i + 44) >= (unsigned int)DestinationString.Length )
        {
          break;
        }
LABEL_11:
        ;
      }
      Buffer = DestinationString.Buffer;
      v10 = (CHAR *)i[12];
      v11 = (wchar_t *)((char *)DestinationString.Buffer + DestinationString.Length);
      while ( Buffer < v11 )
      {
        Character = *(_BYTE *)Buffer;
        if ( *(_BYTE *)Buffer != *v10 )
        {
          v12 = RtlUpperChar(*v10);
          if ( RtlUpperChar(Character) != v12 )
          {
            goto LABEL_11;
          }
        }
        Buffer = (wchar_t *)((char *)Buffer + 1);
        ++v10;
      }
      v13 = &v22[v7];
      v14 = -1LL;
      *(_QWORD *)&SourceString.Length = 0LL;
      do
      {
        ++v14;
      }
      while ( v13[v14] );
      CurrentProcessorColor = MmGetCurrentProcessorColor();
      PoolMm = ExAllocatePoolMm(256LL, v14 + 5, 538996045LL, CurrentProcessorColor | 0x80000000);
      v17 = PoolMm;
      if ( !PoolMm )
      {
LABEL_15:
        v18 = -1073741213;
        goto LABEL_16;
      }
      memmove(PoolMm + 1, v13, v14 + 1);
      *v17 = 0;
      v19 = i[6];
      *(_QWORD *)&SourceString.Length = 0LL;
      v18 = MiSnapThunk((_DWORD)v19, v24, (unsigned int)&SourceString, (unsigned int)&SourceString, (__int64)v17);
      ExFreePoolWithTag(v17, 0);
      *a4 = *(char **)&SourceString.Length;
LABEL_16:
      if ( DestinationString.Buffer )
      {
        ExFreePool(DestinationString.Buffer);
      }
      return v18;
    }
  }
  return result;
}
