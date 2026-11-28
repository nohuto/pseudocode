/*
 * XREFs of UrlpReAllocHelper @ 0x14026177C
 * Callers:
 *     UrlpAcceptCharFast @ 0x1401861C8 (UrlpAcceptCharFast.c)
 *     UrlpAcceptCharFastAndSlashAware @ 0x140186210 (UrlpAcceptCharFastAndSlashAware.c)
 * Callees:
 *     memmove @ 0x1401C5DC0 (memmove.c)
 */

char __fastcall UrlpReAllocHelper(__int64 a1)
{
  unsigned int v1; // r8d
  unsigned int v3; // edx
  unsigned int v4; // esi
  void *Pool2; // rax
  void *v6; // rdi
  char result; // al

  v1 = *(unsigned __int16 *)(a1 + 50);
  v3 = v1 / 3;
  if ( v1 / 3 < 0x20 )
    v3 = 32;
  v4 = v1 + v3;
  if ( v1 + v3 > 0x7FFF )
    v4 = 0x7FFF;
  if ( (_WORD)v1 == (_WORD)v4 )
  {
    if ( *(int *)(a1 + 4) >= 0 )
      *(_DWORD *)(a1 + 4) = -2147483643;
    return 0;
  }
  Pool2 = (void *)ExAllocatePool2(*(_BYTE *)a1 != 0 ? 256LL : 64LL, 2LL * v4, 1918193989LL);
  v6 = Pool2;
  if ( !Pool2 )
  {
    if ( *(int *)(a1 + 4) >= 0 )
      *(_DWORD *)(a1 + 4) = -1073741670;
    return 0;
  }
  memmove(Pool2, *(const void **)(a1 + 40), 2LL * *(unsigned __int16 *)(a1 + 48));
  ExFreePoolWithTag(*(PVOID *)(a1 + 40), 0);
  result = 1;
  *(_QWORD *)(a1 + 40) = v6;
  *(_WORD *)(a1 + 50) = v4;
  return result;
}
