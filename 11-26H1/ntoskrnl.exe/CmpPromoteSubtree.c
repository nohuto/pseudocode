/*
 * XREFs of CmpPromoteSubtree
 * Callers:
 *     CmRenameKey
 *     CmSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpInitializeKeyNodeStack
 *     CmpKeyEnumStackNotifyPromotion
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorBeginForKcbStack
 *     CmpSubtreeEnumeratorCleanup
 *     CmpSubtreeEnumeratorStart
 *     CmpSubtreeEnumeratorStartForKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpPromoteSubtree(__int64 a1, __int16 *a2)
{
  __int16 v4; // si
  int v5; // ebx
  int v6; // eax
  __int64 v7; // r14
  __int16 *v8; // rdi
  __int64 v9; // r9
  __int64 v10; // r10
  __int64 v11; // r11
  __int64 v12; // r15
  __int16 *v13; // r14
  int v14; // eax
  __int16 v16; // [rsp+20h] [rbp-49h] BYREF
  _BYTE v17[14]; // [rsp+22h] [rbp-47h] BYREF
  char v18[80]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v19; // [rsp+80h] [rbp+17h]

  memset_0(v17, 0, 0x66uLL);
  v16 = -2;
  CmpInitializeKeyNodeStack(v18);
  if ( a1 )
  {
    v4 = *(_WORD *)(a1 + 2);
    v5 = CmpSubtreeEnumeratorStart((__int64)&v16, v4);
    if ( v5 >= 0 )
    {
      CmpSubtreeEnumeratorBeginForKcbStack((__int64)&v16, a1);
LABEL_3:
      while ( 1 )
      {
        v6 = CmpSubtreeEnumeratorAdvance(&v16);
        v5 = v6;
        if ( v6 == -2147483622 )
        {
          break;
        }
        if ( v6 < 0 )
        {
          goto LABEL_10;
        }
        v7 = 408LL * v16;
        v8 = *(__int16 **)(v7 + v19 + 16);
        v12 = *(_QWORD *)(CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v8, v4) + 16);
        if ( v11 )
        {
          v14 = CmpPromoteSingleKeyFromKcbStacks(v9, v11, 1);
        }
        else if ( v9 )
        {
          v14 = CmpPromoteSingleKeyFromParentKcbAndChildKeyNode(v9, v8, 1);
        }
        else
        {
          v13 = *(__int16 **)(v7 + v10 - 392);
          v5 = CmpPartialPromoteSingleKeyFromKeyNodeStacks(v13, (__int64)v8);
          if ( v5 < 0 )
          {
            goto LABEL_10;
          }
          v14 = CmpFullPromoteSingleKeyFromKeyNodeStacks((__int64)v13, v8);
        }
        v5 = v14;
        if ( v14 < 0 )
        {
          goto LABEL_10;
        }
        if ( !v12 )
        {
          CmpKeyEnumStackNotifyPromotion((__int16 *)(v19 + 56 + 408LL * (v16 - 1)));
        }
      }
      v5 = 0;
    }
  }
  else
  {
    v4 = *a2;
    v5 = CmpSubtreeEnumeratorStartForKeyNodeStack((__int64)&v16, a2);
    if ( v5 >= 0 )
    {
      goto LABEL_3;
    }
  }
LABEL_10:
  CmpSubtreeEnumeratorCleanup((__int64)&v16);
  return (unsigned int)v5;
}
