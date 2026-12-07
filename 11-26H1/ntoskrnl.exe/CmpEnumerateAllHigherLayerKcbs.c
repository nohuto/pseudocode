/*
 * XREFs of CmpEnumerateAllHigherLayerKcbs
 * Callers:
 *     CmDeleteKey
 *     CmpCleanupDiscardReplaceContext
 *     CmpFlushNotifiesOnAllUnbackedHigherLayerKcbs
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpPrepareDiscardAndReplaceKcbAndUnbackedHigherLayers
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     CmpDelayDerefKeyControlBlock
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpReferenceKeyControlBlock
 *     CmpUnlockKcb
 */

_UNKNOWN **__fastcall CmpEnumerateAllHigherLayerKcbs(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7)
{
  _UNKNOWN **result; // rax
  _QWORD *v8; // rdi
  _QWORD *v11; // rbx
  ULONG_PTR v12; // rbp
  bool v13; // r15
  char v14; // cl
  _QWORD *v15; // rdx
  char *v16; // rsi
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v8 = *(_QWORD **)(a1 + 192);
  if ( v8 )
  {
    result = (_UNKNOWN **)(v8 + 4);
    v11 = (_QWORD *)v8[4];
    if ( v11 != v8 + 4 )
    {
      v12 = 0LL;
      v13 = 0;
      v14 = 0;
      v15 = v8;
      do
      {
        if ( v11 == v15 )
        {
          return result;
        }
        if ( v11 == v8 + 4 )
        {
          v11 = v8;
          v14 = 1;
          v8 = (_QWORD *)v8[3];
        }
        else
        {
          v16 = (char *)v11[2];
          if ( v14 )
          {
            v11 = (_QWORD *)*v11;
            if ( v11 != v8 + 4 )
            {
              v12 = v11[2];
              CmpReferenceKeyControlBlock(v12);
            }
            if ( !v13 )
            {
              v13 = (unsigned int)guard_dispatch_icall_no_overrides((__int64)v16, a4, a5) == 1;
            }
            if ( !a6 )
            {
              CmpUnlockKcb(v16);
            }
            CmpDelayDerefKeyControlBlock((ULONG_PTR)v16, a4);
            if ( v13 )
            {
              if ( v12 )
              {
                CmpDelayDerefKeyControlBlock(v12, a4);
                v12 = 0LL;
              }
              v11 = v8;
              v8 = (_QWORD *)v8[3];
              v14 = 1;
              goto LABEL_16;
            }
          }
          else
          {
            if ( !a6 )
            {
              if ( a7 )
              {
                CmpLockKcbExclusive((__int64)v16);
              }
              else
              {
                CmpLockKcbShared((__int64)v16);
              }
            }
            if ( v16 == (char *)v12 )
            {
              v12 = 0LL;
            }
            else
            {
              CmpReferenceKeyControlBlock((ULONG_PTR)v16);
            }
            if ( (unsigned int)guard_dispatch_icall_no_overrides((__int64)v16, a5) == 1 )
            {
              v8 = v11;
              v11 = (_QWORD *)v11[4];
            }
            else
            {
              v11 = (_QWORD *)*v11;
              if ( !a6 )
              {
                CmpUnlockKcb(v16);
              }
              CmpDelayDerefKeyControlBlock((ULONG_PTR)v16, a4);
            }
          }
          v14 = 0;
        }
LABEL_16:
        v15 = *(_QWORD **)(a1 + 192);
        result = (_UNKNOWN **)(v15 + 4);
      }
      while ( v11 != v15 + 4 );
    }
  }
  return result;
}
