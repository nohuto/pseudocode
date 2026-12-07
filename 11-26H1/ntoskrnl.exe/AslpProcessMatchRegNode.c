/*
 * XREFs of AslpProcessMatchRegNode
 * Callers:
 *     AslRegWildcardFindNext
 * Callees:
 *     AslAlloc
 *     AslFree
 *     AslRegistryEnumKey
 *     AslRegistryGetKey
 *     AslRegistryOpenSubKey
 *     AslStringPatternMatchExW
 *     RtlAppendUnicodeToString
 *     ZwClose
 */

__int64 __fastcall AslpProcessMatchRegNode(__int64 a1, __int64 a2)
{
  HANDLE *v2; // r15
  __int64 v4; // rcx
  int Key; // ebx
  wchar_t *Buffer; // r14
  __int64 v7; // rcx
  __int64 v8; // rax
  wchar_t *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  void *v12; // rbp
  __int16 *v13; // rax
  __int16 v14; // bx
  int v15; // eax
  __int64 v16; // rax
  const WCHAR *v17; // rdx
  UNICODE_STRING Destination; // [rsp+30h] [rbp-48h] BYREF

  v2 = (HANDLE *)(a1 + 32);
  Destination = 0LL;
  if ( *(_QWORD *)(a1 + 8) == a2 )
  {
    if ( *v2 )
    {
      ZwClose(*v2);
      *v2 = 0LL;
      Key = -2147483622;
    }
    else
    {
      Key = AslRegistryGetKey(v2, *(const WCHAR **)(a1 + 24), 0x20019u, 1);
    }
    Buffer = Destination.Buffer;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 24);
    v8 = -1LL;
    do
    {
      ++v8;
    }
    while ( *(_WORD *)(v7 + 2 * v8) );
    Destination.MaximumLength = 2 * (v8 + 261);
    v9 = (wchar_t *)AslAlloc(261LL, Destination.MaximumLength);
    v11 = *(_QWORD *)(a1 + 8);
    Buffer = v9;
    Destination.Buffer = v9;
    v12 = *(void **)(v11 + 32);
    while ( 1 )
    {
      *Buffer = 0;
      Key = AslRegistryEnumKey(Buffer, v10, v12, *(_DWORD *)(a1 + 40));
      if ( Key < 0 )
      {
        break;
      }
      v13 = *(__int16 **)(a1 + 24);
      ++*(_DWORD *)(a1 + 40);
      v14 = *v13;
      *v13 = 0;
      v15 = AslStringPatternMatchExW(*(unsigned __int16 **)(a1 + 16), Buffer);
      **(_WORD **)(a1 + 24) = v14;
      if ( v15 )
      {
        v16 = -1LL;
        do
        {
          ++v16;
        }
        while ( Buffer[v16] );
        v17 = *(const WCHAR **)(a1 + 24);
        Destination.Length = 2 * v16;
        RtlAppendUnicodeToString(&Destination, v17);
        if ( *v2 )
        {
          ZwClose(*v2);
          *v2 = 0LL;
        }
        Buffer = Destination.Buffer;
        Key = AslRegistryOpenSubKey(v2, v12, Destination.Buffer);
        if ( Key >= 0 )
        {
          goto LABEL_18;
        }
      }
    }
    *(_DWORD *)(a1 + 40) = 0;
  }
LABEL_18:
  AslFree(v4, Buffer);
  return (unsigned int)Key;
}
