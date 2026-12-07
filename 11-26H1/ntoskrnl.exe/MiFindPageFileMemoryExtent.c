/*
 * XREFs of MiFindPageFileMemoryExtent
 * Callers:
 *     MiTransferMemoryPagefileData
 * Callees:
 *     ExAcquireSpinLockShared
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockShared
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     MiComparePageFileMemoryExtents
 */

__int64 __fastcall MiFindPageFileMemoryExtent(__int64 a1, int a2, int a3)
{
  LONG *v3; // rsi
  LONG *v5; // rcx
  KIRQL v7; // bp
  __int64 v8; // rbx
  int v9; // edi
  int v10; // eax
  __int64 v11; // rax
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v13 = a2;
  v3 = (LONG *)(a1 + 200);
  v5 = (LONG *)(a1 + 200);
  if ( a3 )
  {
    v7 = 17;
    ExAcquireSpinLockSharedAtDpcLevel(v5);
  }
  else
  {
    v7 = ExAcquireSpinLockShared(v5);
  }
  v8 = *(_QWORD *)(a1 + 232);
  if ( (*(_BYTE *)(a1 + 240) & 1) != 0 && v8 )
  {
    v8 ^= a1 + 232;
  }
  v9 = *(_BYTE *)(a1 + 240) & 1;
  if ( !v8 )
  {
    goto LABEL_18;
  }
  do
  {
    v10 = MiComparePageFileMemoryExtents(&v13, v8);
    if ( v10 >= 0 )
    {
      if ( v10 <= 0 )
      {
        break;
      }
      v11 = *(_QWORD *)(v8 + 8);
    }
    else
    {
      v11 = *(_QWORD *)v8;
    }
    if ( v9 && v11 )
    {
      v8 ^= v11;
    }
    else
    {
      v8 = v11;
    }
  }
  while ( v8 );
  if ( !v8 )
  {
LABEL_18:
    NT_ASSERT("Node != ((void *)0)");
  }
  if ( a3 || v7 == 17 )
  {
    ExReleaseSpinLockSharedFromDpcLevel(v3);
  }
  else
  {
    ExReleaseSpinLockShared(v3, v7);
  }
  return v8;
}
