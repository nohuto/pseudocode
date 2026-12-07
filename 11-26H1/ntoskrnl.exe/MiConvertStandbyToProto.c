/*
 * XREFs of MiConvertStandbyToProto
 * Callers:
 *     MiSharePages
 * Callees:
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 *     MiCreateCombineAnchor
 *     MiDecrementCombinedPteEx
 *     MiMapArbitraryPage
 *     MiReleaseArbitraryPage
 */

__int64 __fastcall MiConvertStandbyToProto(__int64 a1, __int64 a2)
{
  __int64 v2; // r15
  _QWORD *v4; // rcx
  int v6; // r8d
  int v7; // r9d
  int v8; // eax
  int v9; // ebx
  __int64 **v10; // rbp
  __int64 **v12; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 112);
  v4 = *(_QWORD **)a1;
  v12 = 0LL;
  v6 = *(_DWORD *)(a1 + 140);
  v7 = *(_DWORD *)(a1 + 152);
  *(_QWORD *)(a1 + 80) = 48LL * *(_QWORD *)(a1 + 144) - 0x220000000000LL;
  *(_QWORD *)(a1 + 88) = ((*(_QWORD *)(a1 + 96) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  if ( (unsigned int)MiMapArbitraryPage(v4, (_QWORD *)(a1 + 16), v6, v7, 1) )
  {
    v8 = MiCreateCombineAnchor((__int64 *)a1, a2, &v12);
    v9 = v8;
    if ( v8 )
    {
      if ( v8 == -1073741302 )
      {
        v10 = v12;
        v9 = MiCombineWithStandbyExisting(a1, a2, (__int64)v12);
        if ( v9 < 0 )
        {
          MiDecrementCombinedPteEx(v2, (unsigned __int64)(v10 + 4), 0);
        }
      }
    }
    else
    {
      v9 = MiCombineInitialInstance(a1, a2, 0LL);
    }
    MiReleaseArbitraryPage(a1 + 16);
  }
  else
  {
    return (unsigned int)-1073741800;
  }
  return (unsigned int)v9;
}
