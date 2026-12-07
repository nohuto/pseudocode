/*
 * XREFs of MxMapFreePageNode
 * Callers:
 *     MxCreateFreePages
 * Callees:
 *     MxCreatePfnsForDescriptor
 *     MxCreatePfnsForPfns
 *     MxIsPfnDatabaseMapped
 */

void __fastcall MxMapFreePageNode(__int64 a1, _QWORD **a2)
{
  __int64 v3; // rbp
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rax

  v3 = a1 + 80;
  while ( 1 )
  {
    v5 = *a2;
    if ( *a2 == a2 )
    {
      break;
    }
    if ( (_QWORD **)v5[1] != a2 )
    {
      goto LABEL_11;
    }
    v6 = (_QWORD *)*v5;
    if ( *(_QWORD **)(*v5 + 8LL) != v5 )
    {
      goto LABEL_11;
    }
    *a2 = v6;
    v6[1] = a2;
    if ( !MxIsPfnDatabaseMapped((__int64)v5)
      && (!(unsigned int)MxCreatePfnsForDescriptor((__int64)v5) || !(unsigned int)MxCreatePfnsForPfns()) )
    {
      KeBugCheckEx(0x1Au, 0x62002uLL, v5[4], v5[5], qword_141020BF0);
    }
    v7 = *(_QWORD **)(a1 + 88);
    if ( *v7 != v3 )
    {
LABEL_11:
      __fastfail(3u);
    }
    *v5 = v3;
    v5[1] = v7;
    *v7 = v5;
    *(_QWORD *)(a1 + 88) = v5;
  }
}
