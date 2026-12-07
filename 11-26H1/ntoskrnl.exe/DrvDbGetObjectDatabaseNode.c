/*
 * XREFs of DrvDbGetObjectDatabaseNode
 * Callers:
 *     DrvDbDeleteObjectRegKey
 * Callees:
 *     DrvDbFindDatabaseNode
 *     ExFreePool
 *     RtlDuplicateUnicodeString
 *     wcschr
 */

__int64 __fastcall DrvDbGetObjectDatabaseNode(__int64 a1, wchar_t *a2, wchar_t **a3, const UNICODE_STRING **a4)
{
  bool v4; // zf
  wchar_t *v9; // rdi
  int DatabaseNode; // ebx
  wchar_t *v12; // rdi
  wchar_t *v13; // rax
  __int64 v14; // rcx
  const UNICODE_STRING **v15; // r8
  wchar_t *Buffer; // rsi
  UNICODE_STRING StringIn; // [rsp+20h] [rbp-48h] BYREF
  UNICODE_STRING StringOut; // [rsp+30h] [rbp-38h] BYREF

  v4 = *a2 == 64;
  StringOut = 0LL;
  *(_DWORD *)(&StringIn.MaximumLength + 1) = 0;
  if ( !v4
    || (v12 = a2 + 1, (v13 = wcschr(a2 + 1, 0x3Au)) == 0LL)
    || (StringIn.Buffer = v12,
        v14 = (char *)v13 - (char *)v12,
        v9 = v13 + 1,
        StringIn.Length = 2 * (v14 >> 1),
        StringIn.MaximumLength = StringIn.Length,
        v13 == (wchar_t *)-2LL) )
  {
    v9 = a2;
LABEL_3:
    DatabaseNode = 0;
    *a4 = *(const UNICODE_STRING **)(a1 + 48);
LABEL_4:
    *a3 = v9;
    return (unsigned int)DatabaseNode;
  }
  if ( v9 == a2 )
  {
    goto LABEL_3;
  }
  DatabaseNode = RtlDuplicateUnicodeString(1u, &StringIn, &StringOut);
  if ( DatabaseNode >= 0 )
  {
    v15 = a4;
    Buffer = StringOut.Buffer;
    DatabaseNode = DrvDbFindDatabaseNode(a1, StringOut.Buffer, v15);
    if ( Buffer )
    {
      ExFreePool(Buffer);
    }
    if ( DatabaseNode == -1073741772 )
    {
      return (unsigned int)-1073741766;
    }
    if ( DatabaseNode >= 0 )
    {
      goto LABEL_4;
    }
  }
  return (unsigned int)DatabaseNode;
}
