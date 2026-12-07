/*
 * XREFs of EtwpCopySchematizedFilters
 * Callers:
 *     EtwpAddRegEntryToGroup
 *     EtwpBuildNotificationPacket
 *     EtwpCalculateUpdateNotification
 *     EtwpClearSessionAndUnreferenceEntry
 *     EtwpRegisterKMProvider
 *     EtwpRegisterUMProvider
 * Callees:
 *     memmove
 */

_QWORD *__fastcall EtwpCopySchematizedFilters(char *a1, __int64 a2, unsigned __int16 a3)
{
  char *v3; // r9
  int v4; // r14d
  unsigned int i; // ebx
  _QWORD *result; // rax
  __int64 v9; // rdi
  __int64 v10; // rcx

  v3 = 0LL;
  v4 = a3;
  for ( i = 0; i < 0x10; ++i )
  {
    result = (_QWORD *)(32LL * i);
    if ( *(_DWORD *)((char *)result + a2 + 128) )
    {
      result = *(_QWORD **)(a2 + 640);
      v9 = result[13 * i + 11];
      if ( v9 )
      {
        if ( _bittest(&v4, (unsigned __int8)i) )
        {
          result = memmove(a1, (const void *)result[13 * i + 11], *(unsigned int *)(v9 + 16));
          v3 = a1;
          v10 = (*(_DWORD *)(v9 + 16) + 7) & 0xFFFFFFF8;
          *((_DWORD *)a1 + 5) = v10;
          a1 += v10;
        }
      }
    }
  }
  if ( v3 )
  {
    *((_DWORD *)v3 + 5) = 0;
  }
  return result;
}
