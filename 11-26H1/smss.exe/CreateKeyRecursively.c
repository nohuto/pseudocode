/*
 * XREFs of CreateKeyRecursively
 * Callers:
 *     CreateMergeLink
 * Callees:
 *     <none>
 */

__int64 __fastcall CreateKeyRecursively(HANDLE *a1, void *a2, __int128 *a3, char a4)
{
  ULONG v5; // r14d
  ULONG CreateOptions; // r15d
  ACCESS_MASK v7; // r12d
  __int128 v8; // xmm0
  NTSTATUS v9; // ebx
  __int64 result; // rax
  unsigned __int16 v11; // di
  _WORD *v12; // rsi
  __int16 v13; // bx
  _WORD *v14; // rsi
  __int16 v15; // ax
  NTSTATUS v16; // edi
  __int128 v17; // [rsp+40h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+C8h] [rbp+48h] BYREF
  ULONG Disposition; // [rsp+D8h] [rbp+58h] BYREF

  KeyHandle = a2;
  Disposition = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  *(&ObjectAttributes.Attributes + 1) = 0;
  if ( a4 )
  {
    v5 = 320;
    CreateOptions = 3;
    v7 = 131110;
  }
  else
  {
    v5 = 64;
    v7 = 131078;
    CreateOptions = 0;
  }
  v8 = *a3;
  KeyHandle = 0LL;
  ObjectAttributes.ObjectName = (PCUNICODE_STRING)&v17;
  ObjectAttributes.Length = 48;
  v17 = v8;
  ObjectAttributes.RootDirectory = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ObjectAttributes.Attributes = v5;
  v9 = NtCreateKey(&KeyHandle, v7, &ObjectAttributes, 0, 0LL, CreateOptions, &Disposition);
  result = 3221225524LL;
  if ( v9 != STATUS_OBJECT_NAME_NOT_FOUND )
  {
LABEL_27:
    if ( v9 >= 0 )
    {
      *a1 = KeyHandle;
    }
    return (unsigned int)v9;
  }
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  WORD1(v17) = v17;
  v11 = (unsigned __int16)v17 >> 1;
  v12 = (_WORD *)(*((_QWORD *)&v17 + 1) - 2LL + 2LL * ((unsigned __int16)v17 >> 1));
  while ( v9 == STATUS_OBJECT_NAME_NOT_FOUND )
  {
    if ( !v11 )
    {
      return result;
    }
    while ( *v12 != 92 )
    {
      --v12;
      if ( !--v11 )
      {
        goto LABEL_13;
      }
    }
    do
    {
      --v12;
      --v11;
    }
    while ( v11 && *v12 == 92 );
LABEL_13:
    LOWORD(v17) = 2 * v11;
    v9 = NtCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, &Disposition);
    result = 3221225524LL;
  }
  if ( v9 >= 0 )
  {
    ObjectAttributes.RootDirectory = KeyHandle;
    v13 = (WORD1(v17) >> 1) - v11;
    v14 = (_WORD *)(*((_QWORD *)&v17 + 1) + 2LL * v11);
    while ( 1 )
    {
      KeyHandle = 0LL;
      if ( !v13 )
      {
        break;
      }
      do
      {
        if ( *v14 != 92 )
        {
          break;
        }
        ++v14;
        --v13;
      }
      while ( v13 );
      *((_QWORD *)&v17 + 1) = v14;
      v15 = 0;
      for ( LOWORD(v17) = 0; v13; --v13 )
      {
        if ( *v14 == 92 )
        {
          break;
        }
        v15 += 2;
        ++v14;
        LOWORD(v17) = v15;
      }
      WORD1(v17) = v15;
      if ( !v13 )
      {
        break;
      }
      v16 = NtCreateKey(&KeyHandle, KEY_WRITE, &ObjectAttributes, 0, 0LL, 0, &Disposition);
      NtClose(ObjectAttributes.RootDirectory);
      if ( v16 < 0 )
      {
        return (unsigned int)v16;
      }
      ObjectAttributes.RootDirectory = KeyHandle;
    }
    ObjectAttributes.Attributes = v5;
    v9 = NtCreateKey(&KeyHandle, v7, &ObjectAttributes, 0, 0LL, CreateOptions, &Disposition);
    NtClose(ObjectAttributes.RootDirectory);
    goto LABEL_27;
  }
  return (unsigned int)v9;
}
