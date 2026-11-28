/*
 * XREFs of NtfsRegistryOpenDeepestPath @ 0x1C011D8A8
 * Callers:
 *     NtfsWatchForRegistryChanges @ 0x1C011D740 (NtfsWatchForRegistryChanges.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsRegistryOpenDeepestPath(__int128 *a1, HANDLE *a2, bool *a3)
{
  __int128 v3; // xmm0
  NTSTATUS v7; // edx
  unsigned __int16 v8; // cx
  bool v10; // zf
  __int128 v11; // [rsp+20h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-30h] BYREF
  HANDLE KeyHandle; // [rsp+80h] [rbp+20h] BYREF

  v3 = *a1;
  ObjectAttributes.Length = 48;
  KeyHandle = 0LL;
  v11 = v3;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = 576;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)&v11;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v7 = ZwOpenKey(&KeyHandle, 0x10u, &ObjectAttributes);
  if ( v7 >= 0 )
  {
LABEL_2:
    v8 = v11;
LABEL_3:
    *a2 = KeyHandle;
    *a3 = v8 == *(_WORD *)a1;
    return (unsigned int)v7;
  }
  while ( 1 )
  {
    v8 = v11;
    if ( !(_WORD)v11 )
      break;
    while ( *(_WORD *)(*((_QWORD *)&v11 + 1) + 2 * ((unsigned __int64)v8 >> 1) - 2) != 92 )
    {
      v10 = v8 == 2;
      v8 -= 2;
      LOWORD(v11) = v8;
      if ( v10 )
        goto LABEL_8;
    }
    v10 = v8 == 2;
    v8 -= 2;
    LOWORD(v11) = v8;
    if ( v10 )
      break;
    ObjectAttributes.Length = 48;
    ObjectAttributes.ObjectName = (PUNICODE_STRING)&v11;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = ZwOpenKey(&KeyHandle, 0x10u, &ObjectAttributes);
    if ( v7 >= 0 )
      goto LABEL_2;
  }
LABEL_8:
  if ( v7 >= 0 )
    goto LABEL_3;
  return (unsigned int)v7;
}
