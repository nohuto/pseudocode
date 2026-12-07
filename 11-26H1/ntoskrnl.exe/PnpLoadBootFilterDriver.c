/*
 * XREFs of PnpLoadBootFilterDriver
 * Callers:
 *     PipCallDriverAddDeviceQueryRoutine
 * Callees:
 *     ExFreePoolWithTag
 *     IopGetDriverNameFromKeyNode
 *     ObfReferenceObjectWithTag
 *     PipIs32bitKey
 *     PnpInitializeBootStartDriver
 *     RtlEqualUnicodeString
 */

__int64 __fastcall PnpLoadBootFilterDriver(HANDLE KeyHandle, PCUNICODE_STRING String1, unsigned int a3, _QWORD *a4)
{
  bool v4; // zf
  __int64 v6; // r10
  unsigned int i; // r8d
  __int64 **v10; // rdx
  __int64 *j; // rax
  __int64 v12; // rdi
  char *k; // rbx
  int started; // eax
  PVOID v15; // rsi
  int v16; // edi
  unsigned int v18; // [rsp+30h] [rbp-38h]
  UNICODE_STRING String2; // [rsp+40h] [rbp-28h] BYREF
  PVOID Object; // [rsp+88h] [rbp+20h] BYREF

  v4 = IopGroupTable == 0LL;
  String2 = 0LL;
  v6 = a3;
  Object = 0LL;
  *a4 = 0LL;
  if ( v4 || a3 >= IopGroupIndex )
  {
    return 3221225473LL;
  }
  for ( i = 0; i < (unsigned int)v6; ++i )
  {
    v10 = (__int64 **)((char *)IopGroupTable + 16 * i);
    for ( j = *v10; j != (__int64 *)v10; j = (__int64 *)*j )
    {
      if ( !*((_BYTE *)j + 47) )
      {
        return 3221225473LL;
      }
    }
  }
  _mm_lfence();
  v12 = 16 * v6;
  for ( k = (char *)*((_QWORD *)IopGroupTable + 2 * v6); k != (char *)IopGroupTable + v12; k = *(char **)k )
  {
    if ( (int)IopGetDriverNameFromKeyNode(*((HANDLE *)k + 4), &String2) >= 0 )
    {
      if ( RtlEqualUnicodeString(String1, &String2, 1u) )
      {
        if ( k[47] )
        {
          v16 = *((_DWORD *)k + 10);
          if ( v16 >= 0 )
          {
            v16 = -1073741823;
          }
        }
        else
        {
          started = PnpInitializeBootStartDriver(
                      &String2.Length,
                      (UNICODE_STRING *)(*((_QWORD *)k + 3) + 32LL),
                      *(_QWORD *)(*(_QWORD *)(*((_QWORD *)k + 3) + 48LL) + 56LL),
                      *(_QWORD *)(*((_QWORD *)k + 3) + 48LL),
                      1u,
                      1,
                      v18,
                      &Object);
          v15 = Object;
          v16 = started;
          *((_DWORD *)k + 10) = started;
          *((_QWORD *)k + 2) = v15;
          k[47] = 1;
          if ( v15 )
          {
            ObfReferenceObjectWithTag(v15, 'tlfD');
            *a4 = v15;
          }
          else
          {
            k[46] = 1;
          }
        }
        ExFreePoolWithTag(String2.Buffer, 0);
        return (unsigned int)v16;
      }
      ExFreePoolWithTag(String2.Buffer, 0);
    }
  }
  v16 = -1073741823;
  if ( (unsigned int)PipIs32bitKey(KeyHandle) )
  {
    return (unsigned int)-1073740948;
  }
  return (unsigned int)v16;
}
