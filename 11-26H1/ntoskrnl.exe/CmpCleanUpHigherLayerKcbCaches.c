/*
 * XREFs of CmpCleanUpHigherLayerKcbCaches
 * Callers:
 *     CmRestoreKey
 * Callees:
 *     CmpCleanUpHigherLayerKcbCachesPostCallback
 *     CmpDelayDerefKeyControlBlock
 *     CmpDrainDelayDerefContext
 *     CmpInitializeDelayDerefContext
 *     CmpReferenceKeyControlBlock
 */

void __fastcall CmpCleanUpHigherLayerKcbCaches(__int64 a1)
{
  _QWORD *v2; // rdi
  _QWORD *v3; // rbx
  ULONG_PTR v4; // rsi
  bool v5; // r14
  char v6; // cl
  _QWORD *v7; // rdx
  ULONG_PTR v8; // rbp
  _OWORD v9[4]; // [rsp+20h] [rbp-48h] BYREF

  v9[0] = 0LL;
  CmpInitializeDelayDerefContext(v9);
  v2 = *(_QWORD **)(a1 + 192);
  if ( v2 )
  {
    v3 = (_QWORD *)v2[4];
    if ( v3 != v2 + 4 )
    {
      v4 = 0LL;
      v5 = 0;
      v6 = 0;
      v7 = *(_QWORD **)(a1 + 192);
      do
      {
        if ( v3 == v7 )
        {
          break;
        }
        if ( v3 != v2 + 4 )
        {
          v8 = v3[2];
          if ( !v6 )
          {
            v2 = v3;
            if ( v8 == v4 )
            {
              v4 = 0LL;
            }
            else
            {
              CmpReferenceKeyControlBlock(v3[2]);
            }
            v3 = (_QWORD *)v3[4];
LABEL_12:
            v6 = 0;
            goto LABEL_13;
          }
          v3 = (_QWORD *)*v3;
          if ( v3 != v2 + 4 )
          {
            v4 = v3[2];
            CmpReferenceKeyControlBlock(v4);
          }
          if ( !v5 )
          {
            v5 = (unsigned int)CmpCleanUpHigherLayerKcbCachesPostCallback(v8, (__int64)v9, 0LL) == 1;
          }
          CmpDelayDerefKeyControlBlock(v8, (__int64)v9);
          if ( !v5 )
          {
            goto LABEL_12;
          }
          if ( v4 )
          {
            CmpDelayDerefKeyControlBlock(v4, (__int64)v9);
            v4 = 0LL;
          }
        }
        v3 = v2;
        v6 = 1;
        v2 = (_QWORD *)v2[3];
LABEL_13:
        v7 = *(_QWORD **)(a1 + 192);
      }
      while ( v3 != v7 + 4 );
    }
  }
  CmpDrainDelayDerefContext(v9, 0);
}
