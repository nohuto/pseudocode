/*
 * XREFs of IovpExamineIrpStackForwarding
 * Callers:
 *     IovpCallDriver1
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     memcmp
 *     ViErrorReport1
 */

int *__fastcall IovpExamineIrpStackForwarding(
        __int64 a1,
        int a2,
        __int64 a3,
        __int64 a4,
        const void *a5,
        unsigned __int16 *a6,
        _QWORD *a7,
        int *a8)
{
  int v9; // r14d
  unsigned __int16 *v10; // r15
  __int64 v11; // rdi
  int v12; // ecx
  bool v13; // bl
  int v14; // eax
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rbx
  int v18; // edi
  __int64 v19; // rbp
  KIRQL v20; // al
  __int64 i; // rcx
  int *result; // rax

  if ( a2 )
  {
    v9 = 1;
    v10 = 0LL;
    goto LABEL_21;
  }
  v11 = *(_QWORD *)(a4 + 184);
  v9 = *(unsigned __int8 *)(a1 + 186) - *(char *)(a4 + 67);
  v10 = (unsigned __int16 *)(v11 - 72 + 72LL * v9);
  if ( v9 )
  {
    v12 = *a6 - *v10;
    if ( !v12 )
    {
      v12 = *((unsigned __int8 *)a6 + 2) - *((unsigned __int8 *)v10 + 2);
    }
    v13 = v12 == 0;
    v14 = memcmp(a6 + 4, (const void *)(v11 - 64 + 72LL * v9), 0x20uLL);
    v15 = 0;
    if ( *((_QWORD *)a6 + 6) == *(_QWORD *)(v11 + 72LL * v9 - 24) )
    {
      v15 = v13 && v14 == 0;
    }
    if ( v15 )
    {
      v16 = *((_QWORD *)a6 + 7);
      if ( *(_OWORD *)(a6 + 28) == *(_OWORD *)(v11 + 72LL * v9 - 16)
        && *((_BYTE *)a6 + 3) == *(_BYTE *)(v11 + 72LL * v9 - 69) )
      {
        if ( v16 )
        {
          v17 = *(_QWORD *)(v11 + 72LL * v9 - 32);
          v18 = 0;
          v19 = *(_QWORD *)(v17 + 8);
          v20 = KeAcquireQueuedSpinLock(0xAuLL);
          for ( i = *(_QWORD *)(v17 + 24); i; i = *(_QWORD *)(i + 24) )
          {
            if ( *(_QWORD *)(i + 8) == v19 )
            {
              v18 = 1;
              break;
            }
          }
          KeReleaseQueuedSpinLock(0xAuLL, v20);
          if ( !v18 )
          {
            ViErrorReport1(519, a5, (const void *)a4);
            *((_QWORD *)a6 + 7) = 0LL;
            *((_BYTE *)a6 + 3) = 0;
          }
          goto LABEL_21;
        }
      }
      else if ( v16 )
      {
        goto LABEL_21;
      }
      *(_QWORD *)(v11 - 8) = v11;
      *(_QWORD *)(v11 - 16) = IovpInternalCompletionTrap;
      *(_BYTE *)(v11 - 69) = -32;
    }
  }
LABEL_21:
  *a7 = v10;
  result = a8;
  *a8 = v9;
  return result;
}
