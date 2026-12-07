/*
 * XREFs of ObpInsertHandleCount
 * Callers:
 *     ObpLockHandleDataBaseEntry
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     memset_0
 *     OBJECT_HEADER_TO_HANDLE_INFO
 */

char *__fastcall ObpInsertHandleCount(__int64 a1)
{
  int **v2; // rax
  int **v3; // rsi
  unsigned int v4; // ecx
  int *v5; // r14
  size_t v6; // rbp
  int v7; // r15d
  size_t v8; // r12
  int *Pool2; // rax
  int *v10; // rdi
  char v11; // cl
  char *result; // rax
  int v13; // eax
  _BYTE Src[24]; // [rsp+20h] [rbp-48h] BYREF

  memset(Src, 0, 20);
  v2 = (int **)OBJECT_HEADER_TO_HANDLE_INFO(a1);
  v3 = v2;
  if ( !v2 )
  {
    return 0LL;
  }
  if ( (*(_BYTE *)(a1 + 27) & 0x40) != 0 )
  {
    v4 = 40;
    *(_DWORD *)Src = 1;
    v5 = (int *)Src;
    v6 = 24LL;
    *(_OWORD *)&Src[8] = *(_OWORD *)v2;
    v7 = 2;
    v8 = 16LL;
  }
  else
  {
    v5 = *v2;
    v8 = 64LL;
    v13 = **v2;
    v6 = (16 * v13) | 8u;
    v4 = 16 * v13 + 72;
    v7 = v13 + 4;
  }
  Pool2 = (int *)ExAllocatePool2(POOL_FLAG_PAGED, v4, 'dHbO');
  v10 = Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  memmove(Pool2, v5, v6);
  v11 = *(_BYTE *)(a1 + 27);
  if ( (v11 & 0x40) != 0 )
  {
    *(_BYTE *)(a1 + 27) = v11 & 0xBF;
  }
  else
  {
    ExFreePoolWithTag(v5, 0);
  }
  memset_0((char *)v10 + v6, 0, v8);
  *v10 = v7;
  result = (char *)v10 + v6;
  *v3 = v10;
  return result;
}
