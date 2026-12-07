/*
 * XREFs of PREALLOCMEM2
 * Callers:
 *     ?HmgpAcquireHandleIndex@@YA_NAEAUSESSION_GLOBALS@Base@Gre@@PEAU_GRETHREAD@@PEAI@Z
 *     ?MakeRoom@ThreadRestrictNewHandlesRegion@@QEAA_NXZ
 * Callees:
 *     GreDeleteFastMutex
 *     memmove
 *     memset
 *     PALLOCNOZ
 */

char *__fastcall PREALLOCMEM2(PVOID Buffer, size_t Size, __int64 NumberOfBytes)
{
  unsigned int v3; // ebx
  unsigned int v5; // esi
  char *v6; // rax
  char *v7; // rdi
  unsigned int v8; // r9d
  __int64 v9; // rbx

  v3 = Size;
  v5 = NumberOfBytes;
  v6 = (char *)PALLOCNOZ((unsigned int)NumberOfBytes, 1852994631LL, NumberOfBytes);
  v7 = v6;
  if ( v6 )
  {
    v8 = v5;
    if ( v3 < v5 )
    {
      v8 = v3;
    }
    v9 = v8;
    memmove(v6, Buffer, v8);
    GreDeleteFastMutex((char *)Buffer);
    memset(&v7[v9], 0, v5 - (unsigned int)v9);
  }
  return v7;
}
