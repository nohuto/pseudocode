/*
 * XREFs of StringIsGUIDWorker @ 0x180069594
 * Callers:
 *     PathIsVolumeGUIDWorker @ 0x18001149C (PathIsVolumeGUIDWorker.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringIsGUIDWorker(__int64 a1)
{
  const wchar_t *v1; // rdx
  unsigned int v2; // r8d
  __int64 v3; // r9
  __int16 v4; // cx

  v1 = L"{00000000-0000-0000-0000-000000000000}";
  v2 = 0;
  v3 = a1 - (_QWORD)L"{00000000-0000-0000-0000-000000000000}";
  while ( 1 )
  {
    v4 = *(const wchar_t *)((char *)v1 + v3);
    if ( v4 != *v1
      && (*v1 != 48
       || (unsigned __int16)(v4 - 48) > 9u && (unsigned __int16)(v4 - 65) > 5u && (unsigned __int16)(v4 - 97) > 5u) )
    {
      break;
    }
    ++v2;
    ++v1;
    if ( v2 >= 0x26 )
      return 1LL;
  }
  return 0LL;
}
