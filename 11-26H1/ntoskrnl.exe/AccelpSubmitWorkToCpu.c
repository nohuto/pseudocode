/*
 * XREFs of AccelpSubmitWorkToCpu
 * Callers:
 *     AccelpCpuInternalOperationHandler
 * Callees:
 *     memmove
 *     memset_0
 *     RtlCompareMemory
 */

__int64 __fastcall AccelpSubmitWorkToCpu(__int64 a1, char *a2)
{
  unsigned int v4; // ecx
  char v5; // al
  SIZE_T v6; // rcx
  char v7; // al
  char v8; // al

  switch ( *(_BYTE *)(a1 + 7) )
  {
    case 0:
      v8 = *a2;
      goto LABEL_14;
    case 2:
      memmove(*(void **)(a1 + 24), *(const void **)(a1 + 16), *(unsigned int *)(a1 + 32));
      goto LABEL_11;
    case 3:
      memset_0(*(void **)(a1 + 24), *(unsigned __int8 *)(a1 + 16), *(unsigned int *)(a1 + 32));
LABEL_11:
      v8 = *a2;
LABEL_14:
      v5 = v8 & 0xC0 | 1;
      v4 = 0;
      goto LABEL_15;
    case 4:
      v6 = RtlCompareMemory(*(const void **)(a1 + 16), *(const void **)(a1 + 24), *(unsigned int *)(a1 + 32));
      if ( v6 == *(_DWORD *)(a1 + 32) )
      {
        v7 = 0;
      }
      else
      {
        *((_DWORD *)a2 + 1) = v6;
        v7 = 1;
      }
      a2[1] = v7;
      goto LABEL_11;
  }
  v4 = -1073741811;
  v5 = *a2 & 0xC0 | 2;
LABEL_15:
  *a2 = v5;
  return v4;
}
