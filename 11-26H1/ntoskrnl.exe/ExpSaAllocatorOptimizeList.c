/*
 * XREFs of ExpSaAllocatorOptimizeList
 * Callers:
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 * Callees:
 *     ExpSaPageGroupDescriptorFree
 */

void __fastcall ExpSaAllocatorOptimizeList(__int64 a1)
{
  int v1; // edi
  _QWORD *v3; // rsi
  _QWORD *v4; // rcx
  __int64 v5; // rbp
  _QWORD *v6; // r14
  __int64 v7; // rax
  _QWORD *v8; // rdx
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  _QWORD *v11; // rdx

  v1 = *(_DWORD *)(a1 + 64);
  if ( (v1 & 2) != 0 )
  {
    v3 = (_QWORD *)(a1 + 8);
    v4 = *(_QWORD **)(a1 + 8);
    if ( v4 != v3 )
    {
      v5 = a1 + 24;
      do
      {
        v6 = (_QWORD *)*v4;
        if ( *((_DWORD *)v4 + 9) == 512 )
        {
          v10 = (_QWORD *)*v4;
          if ( *(_QWORD **)(*v4 + 8LL) != v4 || (v11 = (_QWORD *)v4[1], (_QWORD *)*v11 != v4) )
          {
LABEL_9:
            __fastfail(3u);
          }
          *v11 = v10;
          v10[1] = v11;
          ExpSaPageGroupDescriptorFree(v4);
        }
        else if ( !*((_DWORD *)v4 + 9) )
        {
          *((_DWORD *)v4 + 10) = 1;
          v7 = *v4;
          if ( *(_QWORD **)(*v4 + 8LL) != v4 )
          {
            goto LABEL_9;
          }
          v8 = (_QWORD *)v4[1];
          if ( (_QWORD *)*v8 != v4 )
          {
            goto LABEL_9;
          }
          *v8 = v7;
          *(_QWORD *)(v7 + 8) = v8;
          v9 = *(_QWORD **)(a1 + 32);
          if ( *v9 != v5 )
          {
            goto LABEL_9;
          }
          *v4 = v5;
          v4[1] = v9;
          *v9 = v4;
          *(_QWORD *)(a1 + 32) = v4;
        }
        v4 = v6;
      }
      while ( v6 != v3 );
    }
    *(_DWORD *)(a1 + 64) = v1 & 0xFFFFFFFD;
  }
}
