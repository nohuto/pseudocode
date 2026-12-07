/*
 * XREFs of CmpDoAccessCheckOnLayeredSubtree
 * Callers:
 *     CmRenameKey
 *     CmSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmpCheckKcbStackAccess
 *     CmpCheckKeyNodeStackAccess
 *     CmpInitializeKeyNodeStack
 *     CmpSubtreeEnumeratorAdvance
 *     CmpSubtreeEnumeratorCleanup
 *     CmpSubtreeEnumeratorStartForKcbStack
 *     CmpSubtreeEnumeratorStartForKeyNodeStack
 *     memset_0
 */

__int64 __fastcall CmpDoAccessCheckOnLayeredSubtree(
        __int64 a1,
        __int64 a2,
        __int16 *a3,
        char a4,
        ACCESS_MASK a5,
        char a6)
{
  char v9; // r14
  int v10; // eax
  int v11; // ebx
  __int64 v12; // rcx
  __int64 v13; // r10
  __int16 v15; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v16[14]; // [rsp+32h] [rbp-A6h] BYREF
  char v17[80]; // [rsp+40h] [rbp-98h] BYREF
  __int64 v18; // [rsp+90h] [rbp-48h]

  memset_0(v16, 0, 0x66uLL);
  v15 = -2;
  CmpInitializeKeyNodeStack(v17);
  v9 = (a6 & 2) != 0;
  if ( (a6 & 1) != 0 )
  {
    if ( a1 )
    {
      v11 = CmpCheckKcbStackAccess(a1, 0LL, a4, a5, (a6 & 2) != 0);
      if ( v11 < 0 )
      {
        goto LABEL_9;
      }
      goto LABEL_12;
    }
    v11 = CmpCheckKeyNodeStackAccess(a3, a4, a5, (a6 & 2) != 0);
    if ( v11 < 0 )
    {
      goto LABEL_9;
    }
  }
  if ( !a1 )
  {
    v10 = CmpSubtreeEnumeratorStartForKeyNodeStack((__int64)&v15, a3);
    goto LABEL_4;
  }
LABEL_12:
  v10 = CmpSubtreeEnumeratorStartForKcbStack((__int64)&v15, a1);
LABEL_4:
  while ( 1 )
  {
    v11 = v10;
    if ( v10 < 0 )
    {
      break;
    }
    if ( (unsigned int)CmpSubtreeEnumeratorAdvance(&v15) == -2147483622 )
    {
      v11 = 0;
      break;
    }
    v12 = 408LL * v15;
    v13 = *(_QWORD *)(v12 + v18 + 8);
    if ( v13 )
    {
      v10 = CmpCheckKcbStackAccess(v13, 0LL, a4, a5, v9);
    }
    else
    {
      v10 = CmpCheckKeyNodeStackAccess(*(__int16 **)(v12 + v18 + 16), a4, a5, v9);
    }
  }
LABEL_9:
  CmpSubtreeEnumeratorCleanup((__int64)&v15);
  return (unsigned int)v11;
}
