/*
 * XREFs of AdtpEtwBuildString
 * Callers:
 *     AdtpPackageParameters
 * Callees:
 *     ExAllocatePool2
 *     memmove
 */

__int64 __fastcall AdtpEtwBuildString(__int64 a1, unsigned __int16 *a2, __int64 a3, unsigned int *a4, _BYTE *a5)
{
  unsigned int v5; // ebx
  const void **v6; // r14
  unsigned __int16 v7; // ax
  __int64 v8; // r10
  __int64 v11; // rdx
  void *Pool2; // rdi
  __int64 v13; // rax
  unsigned int v14; // ecx
  unsigned int v15; // ebx
  __int64 result; // rax

  v5 = *a2;
  v6 = (const void **)(a2 + 4);
  v7 = a2[1];
  v8 = v5 >> 1;
  if ( v7 > (unsigned __int16)v5 )
  {
    Pool2 = (void *)*v6;
    if ( !*((_WORD *)*v6 + v8) )
    {
      goto LABEL_8;
    }
  }
  v11 = (unsigned int)(v8 + 1);
  if ( v7 == (_WORD)v5 && (unsigned int)v11 > 1 )
  {
    Pool2 = (void *)*v6;
    if ( !*((_WORD *)*v6 + (unsigned int)(v8 - 1)) )
    {
      v15 = v5 & 0xFFFFFFFE;
      goto LABEL_9;
    }
  }
  v13 = *a4;
  v14 = v8 + v13 + 1;
  if ( v14 < 0x400 )
  {
    Pool2 = (void *)(a3 + 2 * v13);
    *a4 = v14;
LABEL_7:
    memmove(Pool2, *v6, *a2);
    *((_WORD *)Pool2 + (v5 >> 1)) = 0;
LABEL_8:
    v15 = (v5 & 0xFFFFFFFE) + 2;
LABEL_9:
    *(_QWORD *)a1 = Pool2;
    result = 0LL;
    *(_DWORD *)(a1 + 8) = v15;
    *(_DWORD *)(a1 + 12) = 0;
    return result;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 2 * v11, 'kAeS');
  if ( Pool2 )
  {
    *a5 = 1;
    goto LABEL_7;
  }
  return 3221225495LL;
}
