/*
 * XREFs of RtlLookupAtomInAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     _wcsicmp
 *     NLS_UPCASE
 *     RtlAcquireSRWLockExclusive
 *     RtlReleaseSRWLockExclusive
 *     RtlUnicodeStringToInteger
 */

NTSTATUS RtlLookupAtomInAtomTable(PVOID AtomTableHandle, PCWSTR AtomName, PRTL_ATOM Atom)
{
  const wchar_t *v6; // rdi
  const wchar_t *v7; // r13
  _RTL_SRWLOCK *v8; // r15
  PCWSTR v9; // rbx
  unsigned int i; // r11d
  unsigned __int16 v11; // ax
  __int64 v12; // rbx
  NTSTATUS v13; // ebx
  unsigned __int64 v14; // r8
  unsigned __int64 v15; // rdx
  __int16 v16; // cx
  PCWSTR v17; // rax
  PCWSTR v18; // r8
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // rdi
  UNICODE_STRING String; // [rsp+40h] [rbp-58h] BYREF
  PCWSTR v23; // [rsp+50h] [rbp-48h]
  PCWSTR v24; // [rsp+58h] [rbp-40h]
  char *v25; // [rsp+60h] [rbp-38h]
  __int16 v26; // [rsp+A0h] [rbp+8h]
  ULONG Value; // [rsp+B8h] [rbp+20h] BYREF

  v6 = 0LL;
  if ( AtomTableHandle && *(_DWORD *)AtomTableHandle == 1836020801 )
  {
    v7 = 0LL;
    v8 = (_RTL_SRWLOCK *)((char *)AtomTableHandle + 8);
    v25 = (char *)AtomTableHandle + 8;
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)AtomTableHandle + 1);
    String = 0LL;
    v23 = 0LL;
    Value = 0;
    if ( ((unsigned __int64)AtomName & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      if ( *AtomName == 35 )
      {
        v16 = (_WORD)AtomName + 2;
        v17 = AtomName + 1;
        v23 = AtomName + 1;
        v18 = AtomName + 1;
        while ( *v17 )
        {
          if ( (unsigned __int16)(*v17 - 48) > 9u )
          {
            goto LABEL_5;
          }
          v17 = v18 + 1;
          v23 = ++v18;
        }
        Value = 0;
        LOWORD(String.Buffer) = (_WORD)AtomName + 2;
        *(_DWORD *)((char *)&String.Buffer + 2) = (unsigned __int64)(AtomName + 1) >> 16;
        HIWORD(String.Buffer) = (unsigned __int64)(AtomName + 1) >> 48;
        String.Length = (_WORD)v18 - v16;
        String.MaximumLength = (_WORD)v18 - v16;
        if ( RtlUnicodeStringToInteger(&String, 0xAu, &Value) >= 0 )
        {
          if ( Value - 1 > 0xBFFF )
          {
            v26 = -16384;
          }
          else
          {
            v26 = Value;
          }
          LOWORD(AtomName) = v26;
LABEL_37:
          if ( (unsigned __int16)AtomName >= 0xC000u )
          {
            LOWORD(AtomName) = 0;
            v13 = STATUS_INVALID_PARAMETER;
          }
          else
          {
            v13 = 0;
          }
          if ( Atom )
          {
            *Atom = (unsigned __int16)AtomName;
          }
          goto LABEL_63;
        }
      }
    }
    else if ( (unsigned __int16)AtomName < 0xC000u )
    {
      if ( !(_WORD)AtomName )
      {
        LOWORD(AtomName) = -16384;
      }
      goto LABEL_37;
    }
LABEL_5:
    if ( !*AtomName )
    {
      v13 = STATUS_OBJECT_NAME_INVALID;
LABEL_63:
      RtlReleaseSRWLockExclusive(v8);
      return v13;
    }
    v24 = 0LL;
    if ( ((unsigned __int64)AtomName & 0xFFFFFFFFFFFF0000uLL) != 0 )
    {
      v9 = AtomName;
      v24 = AtomName;
      for ( i = 0; ; i += v11 + (v11 >> 1) + 2 * v11 )
      {
        v11 = *v9;
        if ( !*v9 )
        {
          break;
        }
        v24 = ++v9;
        if ( v11 >= 0x61u )
        {
          if ( v11 > 0x7Au )
          {
            v11 = NLS_UPCASE(qword_1801C3038, v11);
          }
          else
          {
            v11 -= 32;
          }
        }
      }
      v12 = v9 - AtomName;
      if ( (unsigned int)v12 > 0xFF )
      {
        goto LABEL_20;
      }
      v6 = (const wchar_t *)((char *)AtomTableHandle + 8 * (i % *((_DWORD *)AtomTableHandle + 16)) + 72);
      do
      {
        v6 = *(const wchar_t **)v6;
      }
      while ( v6 && (*((unsigned __int8 *)v6 + 16) != (_DWORD)v12 || wcsicmp(v6 + 9, AtomName)) );
    }
    else if ( (unsigned __int16)AtomName >= 0xC000u )
    {
      v19 = *((_QWORD *)AtomTableHandle + 5);
      v20 = v19 + *((_DWORD *)AtomTableHandle + 5) * ((unsigned __int16)AtomName & 0x3FFFu);
      if ( v20
        && v20 >= v19
        && v20 < *((_QWORD *)AtomTableHandle + 6)
        && ((*((_DWORD *)AtomTableHandle + 5) - 1) & (unsigned int)v20) == 0
        && (*(_BYTE *)v20 & 1) != 0 )
      {
        v6 = *(const wchar_t **)(v20 + 8);
      }
      else
      {
        v6 = 0LL;
      }
    }
    if ( v6 == (const wchar_t *)-12LL )
    {
      v13 = STATUS_NO_MEMORY;
LABEL_21:
      if ( v13 >= 0 )
      {
        if ( v7 )
        {
          v14 = *((_QWORD *)AtomTableHandle + 5);
          v15 = v14 + (unsigned int)v7[4] * *((_DWORD *)AtomTableHandle + 5);
          if ( v15
            && v15 >= v14
            && v15 < *((_QWORD *)AtomTableHandle + 6)
            && ((*((_DWORD *)AtomTableHandle + 5) - 1) & (unsigned int)v15) == 0
            && (*(_BYTE *)v15 & 1) != 0
            && *(_QWORD *)(v15 + 8) )
          {
            v13 = 0;
            if ( Atom )
            {
              *Atom = v7[5];
            }
          }
          else
          {
            v13 = STATUS_INVALID_HANDLE;
          }
        }
        else
        {
          v13 = STATUS_OBJECT_NAME_NOT_FOUND;
        }
      }
      goto LABEL_63;
    }
LABEL_20:
    v7 = v6;
    v13 = 0;
    goto LABEL_21;
  }
  return STATUS_INVALID_PARAMETER;
}
