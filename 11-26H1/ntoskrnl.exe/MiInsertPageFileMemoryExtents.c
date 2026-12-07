/*
 * XREFs of MiInsertPageFileMemoryExtents
 * Callers:
 *     MiCreatePagefileMemoryExtents
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiComparePageFileMemoryExtents
 *     RtlRbInsertNodeEx
 */

void __fastcall MiInsertPageFileMemoryExtents(__int64 a1, __int64 a2)
{
  LONG *v2; // r13
  __int64 v3; // rsi
  KIRQL v4; // cl
  unsigned __int64 v5; // rbx
  int v6; // r15d
  _RTL_RB_TREE *v7; // r13
  unsigned __int64 v8; // rax
  _QWORD *v9; // rcx
  unsigned __int64 v10; // rbp
  __int64 Root; // rdi
  BOOLEAN v12; // r8
  int v13; // r14d
  unsigned __int64 v14; // rax
  char v15; // al
  KIRQL v18; // [rsp+80h] [rbp+18h]
  LONG *v19; // [rsp+88h] [rbp+20h]

  v2 = (LONG *)(a1 + 200);
  v3 = a2;
  v19 = (LONG *)(a1 + 200);
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 200));
  v5 = *(_QWORD *)v3;
  v18 = v4;
  if ( (*(_BYTE *)(v3 + 8) & 1) != 0 && v5 )
  {
    v5 ^= v3;
  }
  v6 = *(_BYTE *)(v3 + 8) & 1;
  if ( v5 )
  {
    v7 = (_RTL_RB_TREE *)(a1 + 232);
    while ( 1 )
    {
      v8 = *(_QWORD *)v5;
      if ( *(_QWORD *)v5 )
      {
        break;
      }
      v9 = (_QWORD *)(v5 + 8);
      v8 = *(_QWORD *)(v5 + 8);
      if ( v8 )
      {
LABEL_9:
        if ( v6 )
        {
          v5 ^= v8;
        }
        else
        {
          v5 = v8;
        }
        *v9 = 0LL;
      }
      else
      {
        v10 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v6 && v10 )
        {
          v10 ^= v5;
        }
        Root = (__int64)v7->Root;
        if ( (*(_BYTE *)(a1 + 240) & 1) != 0 && Root )
        {
          Root ^= (unsigned __int64)v7;
        }
        v12 = 0;
        v13 = *(_BYTE *)(a1 + 240) & 1;
        if ( Root )
        {
          while ( 1 )
          {
            if ( (int)MiComparePageFileMemoryExtents((_DWORD *)(v5 + 24), Root) < 0 )
            {
              v14 = *(_QWORD *)Root;
              if ( v13 )
              {
                if ( !v14 )
                {
                  goto LABEL_31;
                }
                v14 ^= Root;
              }
              if ( !v14 )
              {
LABEL_31:
                v12 = 0;
                break;
              }
            }
            else
            {
              v14 = *(_QWORD *)(Root + 8);
              if ( v13 )
              {
                if ( !v14 )
                {
                  goto LABEL_25;
                }
                v14 ^= Root;
              }
              if ( !v14 )
              {
LABEL_25:
                v12 = 1;
                break;
              }
            }
            Root = v14;
          }
        }
        RtlRbInsertNodeEx(v7, (PRTL_BALANCED_NODE)Root, v12, (PRTL_BALANCED_NODE)v5);
        if ( !v10 )
        {
          v3 = a2;
          v2 = v19;
          v4 = v18;
          goto LABEL_35;
        }
        v5 = v10;
      }
    }
    v9 = (_QWORD *)v5;
    goto LABEL_9;
  }
LABEL_35:
  v15 = *(_BYTE *)(v3 + 8);
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  if ( (v15 & 1) != 0 )
  {
    *(_BYTE *)(v3 + 8) = 1;
  }
  if ( v4 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v2);
  }
  else
  {
    ExReleaseSpinLockExclusive(v2, v4);
  }
}
