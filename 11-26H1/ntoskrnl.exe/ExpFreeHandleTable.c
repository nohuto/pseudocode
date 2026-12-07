/*
 * XREFs of ExpFreeHandleTable
 * Callers:
 *     ExDestroyHandleTable
 *     ExDupHandleTable
 * Callees:
 *     ExDereferenceHandleDebugInfo
 *     ExFreePoolWithTag
 *     ExpFreeLowLevelTable
 *     ExpFreeTablePagedPool
 *     PsReturnProcessPagedPoolQuota
 */

void __fastcall ExpFreeHandleTable(_QWORD *P)
{
  ULONG_PTR v2; // rbx
  _QWORD *v3; // rdi
  _DWORD *v4; // rdx
  __int64 v5; // rbp
  void **v6; // rdx
  ULONG_PTR v7; // r8
  _QWORD *v8; // r14
  __int64 v9; // r15
  void **v10; // rdx

  v2 = P[2];
  v3 = (_QWORD *)(P[1] & 0xFFFFFFFFFFFFFFFCuLL);
  if ( (P[1] & 3) != 0 )
  {
    v5 = 0LL;
    if ( (P[1] & 3) == 1 )
    {
      do
      {
        v6 = (void **)v3[v5];
        if ( !v6 )
        {
          break;
        }
        ExpFreeLowLevelTable(v2, v6);
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < 0x200 );
      v7 = 4096LL;
    }
    else
    {
      do
      {
        v8 = (_QWORD *)v3[v5];
        if ( !v8 )
        {
          break;
        }
        v9 = 0LL;
        do
        {
          v10 = (void **)v8[v9];
          if ( !v10 )
          {
            break;
          }
          ExpFreeLowLevelTable(v2, v10);
          v9 = (unsigned int)(v9 + 1);
        }
        while ( (unsigned int)v9 < 0x200 );
        ExpFreeTablePagedPool(v2, v8, 0x1000uLL);
        v5 = (unsigned int)(v5 + 1);
      }
      while ( (unsigned int)v5 < 0x80 );
      v7 = 1024LL;
    }
    ExpFreeTablePagedPool(v2, v3, v7);
  }
  else
  {
    ExpFreeLowLevelTable(P[2], (void **)(P[1] & 0xFFFFFFFFFFFFFFFCuLL));
  }
  v4 = (_DWORD *)P[12];
  if ( v4 )
  {
    ExDereferenceHandleDebugInfo((__int64)P, v4);
  }
  ExFreePoolWithTag(P, 'btbO');
  if ( v2 )
  {
    PsReturnProcessPagedPoolQuota(v2, 0x80uLL);
  }
}
