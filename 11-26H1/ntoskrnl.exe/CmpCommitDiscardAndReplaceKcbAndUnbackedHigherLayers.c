/*
 * XREFs of CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers
 * Callers:
 *     CmDeleteKey
 *     CmDeleteLayeredKey
 *     CmpLightWeightCommitDeleteKeyUoW
 * Callees:
 *     CmpCommitDiscardReplacePost
 *     CmpDelayDerefKeyControlBlock
 *     CmpReferenceKeyControlBlock
 */

__int64 __fastcall CmpCommitDiscardAndReplaceKcbAndUnbackedHigherLayers(_QWORD *Entry, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rdi
  _QWORD *v7; // rbx
  ULONG_PTR v8; // rbp
  bool v9; // r12
  char v10; // cl
  _QWORD *v11; // rdx
  ULONG_PTR v12; // rsi

  v3 = (_QWORD *)Entry[24];
  if ( v3 )
  {
    v7 = (_QWORD *)v3[4];
    if ( v7 != v3 + 4 )
    {
      v8 = 0LL;
      v9 = 0;
      v10 = 0;
      v11 = v3;
      do
      {
        if ( v7 == v11 )
        {
          return CmpCommitDiscardReplacePost(Entry, a3, a2);
        }
        if ( v7 != v3 + 4 )
        {
          v12 = v7[2];
          if ( !v10 )
          {
            if ( v12 == v8 )
            {
              v8 = 0LL;
            }
            else
            {
              CmpReferenceKeyControlBlock(v7[2]);
            }
            if ( *(_DWORD *)(v12 + 40) == -1 )
            {
              v3 = v7;
              v7 = (_QWORD *)v7[4];
            }
            else
            {
              v7 = (_QWORD *)*v7;
              CmpDelayDerefKeyControlBlock(v12, a3);
            }
LABEL_13:
            v10 = 0;
            goto LABEL_14;
          }
          v7 = (_QWORD *)*v7;
          if ( v7 != v3 + 4 )
          {
            v8 = v7[2];
            CmpReferenceKeyControlBlock(v8);
          }
          if ( !v9 )
          {
            v9 = (unsigned int)CmpCommitDiscardReplacePost((_WORD *)v12, a3, a2) == 1;
          }
          CmpDelayDerefKeyControlBlock(v12, a3);
          if ( !v9 )
          {
            goto LABEL_13;
          }
          if ( v8 )
          {
            CmpDelayDerefKeyControlBlock(v8, a3);
            v8 = 0LL;
          }
        }
        v7 = v3;
        v10 = 1;
        v3 = (_QWORD *)v3[3];
LABEL_14:
        v11 = (_QWORD *)Entry[24];
      }
      while ( v7 != v11 + 4 );
    }
  }
  return CmpCommitDiscardReplacePost(Entry, a3, a2);
}
