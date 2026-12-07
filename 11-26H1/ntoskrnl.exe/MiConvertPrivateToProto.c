/*
 * XREFs of MiConvertPrivateToProto
 * Callers:
 *     MiSharePages
 * Callees:
 *     MiCombineInitialInstance
 *     MiCombineWithExisting
 *     MiCreateCombineAnchor
 *     MiDecrementCombinedPteEx
 *     MiSharePageGetFlushList
 */

__int64 __fastcall MiConvertPrivateToProto(__int64 a1, _QWORD *a2)
{
  __int64 *v2; // rbp
  __int64 v5; // r15
  __int64 FlushList; // r14
  int v7; // eax
  int v8; // ebx
  __int64 v9; // r9
  __int64 **v10; // r14
  __int64 **v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(__int64 **)a1;
  v12 = 0LL;
  v5 = v2[14];
  FlushList = MiSharePageGetFlushList(a1);
  v7 = MiCreateCombineAnchor(v2, (__int64)a2, &v12);
  v8 = v7;
  if ( !v7 )
  {
    v8 = MiCombineInitialInstance((__int64)v2, (__int64)a2, FlushList);
LABEL_6:
    if ( v8 < 0 )
    {
      return (unsigned int)v8;
    }
LABEL_7:
    *a2 = *(_QWORD *)(a1 + 136);
    *(_QWORD *)(a1 + 136) = a2;
    return (unsigned int)v8;
  }
  if ( v7 != -1073741302 )
  {
    goto LABEL_6;
  }
  v9 = FlushList;
  v10 = v12;
  v8 = MiCombineWithExisting((__int64)v2, (__int64)a2, (__int64)v12, v9);
  if ( v8 >= 0 )
  {
    goto LABEL_7;
  }
  MiDecrementCombinedPteEx(v5, (unsigned __int64)(v10 + 4), 0);
  return (unsigned int)v8;
}
