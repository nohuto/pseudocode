/*
 * XREFs of LdrpLoadDependentModuleA
 * Callers:
 *     LdrpMapAndSnapDependency
 * Callees:
 *     __security_check_cookie
 *     LdrpLoadDependentModuleInternal
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtdllpReallocateStringRoutine
 *     RtlAnsiStringToUnicodeString
 *     RtlpAllocateAtom
 *     RtlpSysVolFree
 *     RtlUTF8ToUnicodeN
 */

__int64 __fastcall LdrpLoadDependentModuleA(
        PCANSI_STRING SourceString,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  _QWORD *v6; // rdi
  ULONG UTF8StringByteCount; // eax
  char *Buffer; // r9
  ULONG v13; // edx
  unsigned __int16 v14; // cx
  unsigned int v15; // ebx
  ULONG v16; // r8d
  char *v17; // rdi
  int DependentModuleInternal; // ebx
  char *Atom; // rax
  signed __int32 v21[8]; // [rsp+0h] [rbp-100h] BYREF
  ULONG UnicodeStringActualByteCount; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v23; // [rsp+38h] [rbp-C8h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  _DWORD v25[2]; // [rsp+50h] [rbp-B0h] BYREF
  void *Src; // [rsp+58h] [rbp-A8h]
  __int16 v27; // [rsp+60h] [rbp-A0h] BYREF
  char v28[254]; // [rsp+62h] [rbp-9Eh] BYREF

  v6 = a5;
  v23 = (__int64)a5;
  v25[1] = 0;
  memset_thunk_772440563353939046(v28, 0, 0xFEuLL);
  v25[0] = 0x1000000;
  Src = &v27;
  v27 = 0;
  UTF8StringByteCount = SourceString->Length;
  DestinationString = 0LL;
  if ( !(_WORD)UTF8StringByteCount )
  {
    goto LABEL_9;
  }
  Buffer = SourceString->Buffer;
  UnicodeStringActualByteCount = 0;
  _InterlockedOr(v21, 0);
  if ( CodePageTable.CodePage == 0xFDE9 || GlobalRtlNlsState.CodePage == 0xFDE9 )
  {
    RtlUTF8ToUnicodeN(0LL, 0, &UnicodeStringActualByteCount, Buffer, UTF8StringByteCount);
    v13 = UnicodeStringActualByteCount;
  }
  else
  {
    _InterlockedOr(v21, 0);
    if ( GlobalRtlNlsState.DBCSCodePage )
    {
      v13 = 0;
      while ( UTF8StringByteCount )
      {
        if ( *(_WORD *)(qword_1801C3020 + 2LL * (unsigned __int8)*Buffer) )
        {
          if ( UTF8StringByteCount == 1 )
          {
            v13 += 2;
            break;
          }
          UTF8StringByteCount -= 2;
          v13 += 2;
          Buffer += 2;
        }
        else
        {
          v13 += 2;
          ++Buffer;
          --UTF8StringByteCount;
        }
      }
    }
    else
    {
      v13 = 2 * UTF8StringByteCount;
    }
  }
  v14 = v25[0];
  LOWORD(v15) = HIWORD(v25[0]);
  v16 = v13 + LOWORD(v25[0]);
  if ( v16 + 2 <= HIWORD(v25[0]) )
  {
    v17 = (char *)Src;
LABEL_8:
    DestinationString.MaximumLength = v15 - v14;
    DestinationString.Buffer = (wchar_t *)&v17[v14];
    DestinationString.Length = 0;
    RtlAnsiStringToUnicodeString(&DestinationString, SourceString, 0);
    LOWORD(v25[0]) += DestinationString.Length;
    v6 = (_QWORD *)v23;
LABEL_9:
    DependentModuleInternal = LdrpLoadDependentModuleInternal(v25, a2, a3, a4, v6, a6);
    goto LABEL_10;
  }
  if ( v16 + 2 <= 0xFFFE )
  {
    v15 = (v16 + 65) & 0xFFFFFFC0;
    if ( v15 > 0xFFFE )
    {
      v15 = 65534;
    }
    if ( Src == &v27 )
    {
      Atom = (char *)RtlpAllocateAtom(v15);
      v17 = Atom;
      if ( !Atom )
      {
        goto LABEL_27;
      }
      v14 = v25[0];
      if ( !LOWORD(v25[0]) )
      {
LABEL_32:
        Src = v17;
        HIWORD(v25[0]) = v15;
        goto LABEL_8;
      }
      memmove(Atom, Src, LOWORD(v25[0]));
    }
    else
    {
      v17 = (char *)NtdllpReallocateStringRoutine(v15, Src);
      if ( !v17 )
      {
LABEL_27:
        v6 = (_QWORD *)v23;
        DependentModuleInternal = -1073741801;
        goto LABEL_10;
      }
    }
    v14 = v25[0];
    goto LABEL_32;
  }
  DependentModuleInternal = -1073741562;
LABEL_10:
  if ( DependentModuleInternal < 0 )
  {
    *v6 = 0LL;
    **(_DWORD **)(a2 + 40) = DependentModuleInternal;
  }
  if ( &v27 != Src )
  {
    RtlpSysVolFree(Src);
  }
  return (unsigned int)DependentModuleInternal;
}
