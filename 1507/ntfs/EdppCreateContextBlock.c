/*
 * XREFs of EdppCreateContextBlock @ 0x1C01E789C
 * Callers:
 *     EfsOpenEncryptOnCloseFile @ 0x1C00FA610 (EfsOpenEncryptOnCloseFile.c)
 *     EdppQueueWorkItem @ 0x1C01E7D14 (EdppQueueWorkItem.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 */

char *__fastcall EdppCreateContextBlock(POOL_TYPE a1, const void **a2, _OWORD *a3, const void **a4, const void **a5)
{
  SIZE_T v8; // rbx
  char *PoolWithTag; // rax
  char *v10; // rdi
  char *v11; // rbx
  const WCHAR *v12; // rbx

  v8 = *(unsigned __int16 *)a5 + 86 + *(unsigned __int16 *)a4 + (unsigned int)*(unsigned __int16 *)a2;
  PoolWithTag = (char *)ExAllocatePoolWithTag(a1, v8, 0x6D736645u);
  v10 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, (unsigned int)v8);
    *((_OWORD *)v10 + 1) = *a3;
    memmove(v10 + 64, a4[1], *(unsigned __int16 *)a4);
    RtlInitUnicodeString((PUNICODE_STRING)v10 + 2, (PCWSTR)v10 + 32);
    v11 = &v10[2 * ((unsigned __int64)*(unsigned __int16 *)a4 >> 1) + 66];
    memmove(v11, a5[1], *(unsigned __int16 *)a5);
    RtlInitUnicodeString((PUNICODE_STRING)v10 + 3, (PCWSTR)v11);
    v12 = (const WCHAR *)&v11[2 * ((unsigned __int64)*(unsigned __int16 *)a5 >> 1)];
    memmove((void *)(v12 + 1), a2[1], *(unsigned __int16 *)a2);
    RtlInitUnicodeString((PUNICODE_STRING)v10, v12 + 1);
  }
  return v10;
}
