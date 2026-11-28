/*
 * XREFs of ?_AddUpdateItem@CByteHashTable@@AEAAJHPEBEI0IPEAEI@Z @ 0x180150AC8
 * Callers:
 *     ?_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z @ 0x18032F100 (-_AddCategoryEntry@CCategoryEnum@@AEAAJPEAUICategoryDescription@@@Z.c)
 *     ?GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804AC6C0 (-GetNextIndex@CXmlIndexMap@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B1748 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?_GrowTable@CByteHashTable@@AEAAXXZ @ 0x18011987C (-_GrowTable@CByteHashTable@@AEAAXXZ.c)
 *     ?_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z @ 0x18012A888 (-_GetValueWorker@CByteHashTable@@AEBAJPEAUBHASHENTRY@1@PEAPEAEPEAHPEAEI@Z.c)
 *     memcmp_0 @ 0x1802ABB38 (memcmp_0.c)
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CByteHashTable::_AddUpdateItem(
        CByteHashTable *this,
        int a2,
        const unsigned __int8 *a3,
        int *a4,
        const unsigned __int8 *Src,
        unsigned int a6,
        unsigned __int8 *a7,
        unsigned int a8)
{
  size_t v9; // rbp
  unsigned int ValueWorker; // edi
  unsigned __int64 v13; // rdx
  __int64 i; // r8
  int v15; // ecx
  unsigned int v16; // r14d
  __int64 v17; // r12
  __int64 *v18; // rsi
  _QWORD *v19; // rax
  _QWORD *v20; // rsi
  unsigned int v22; // eax
  size_t Size; // [rsp+28h] [rbp-50h]

  v9 = (unsigned int)a4;
  ValueWorker = -2147467259;
  if ( !*((_QWORD *)this + 2) )
    return ValueWorker;
  if ( *(_QWORD *)this )
  {
    v16 = (*(__int64 (__fastcall **)(const unsigned __int8 *, _QWORD, _QWORD))this)(
            a3,
            (unsigned int)a4,
            *((unsigned int *)this + 3));
  }
  else
  {
    v13 = 0LL;
    for ( i = 314159269LL; v13 < (unsigned int)a4; i = (((unsigned int)i >> 2) + 2080 * (_DWORD)i + v15) ^ (unsigned int)i )
      v15 = a3[v13++];
    LODWORD(i) = i & 0x7FFFFFFF;
    v16 = (unsigned int)i % *((_DWORD *)this + 3);
  }
  v17 = v16;
  v18 = *(__int64 **)(*((_QWORD *)this + 2) + 8LL * v16);
  if ( !v18 )
    goto LABEL_11;
  do
  {
    if ( (_DWORD)v9 == *((_DWORD *)v18 + 2) && !memcmp_0(a3, (char *)v18 + *((unsigned int *)this + 8), v9) )
      break;
    v18 = (__int64 *)*v18;
  }
  while ( v18 );
  if ( !v18 )
  {
    v17 = v16;
LABEL_11:
    if ( a6 == *((_DWORD *)this + 6) && v16 < *((_DWORD *)this + 3) )
    {
      v19 = LocalAlloc(0x40u, (unsigned int)(v9 + *((_DWORD *)this + 8)));
      v20 = v19;
      if ( v19 )
      {
        *((_DWORD *)v19 + 2) = v9;
        ValueWorker = 0;
        memcpy_0((char *)v19 + *((unsigned int *)this + 8), a3, v9);
        memcpy_0((char *)v20 + *((unsigned int *)this + 7), Src, *((unsigned int *)this + 6));
        *v20 = *(_QWORD *)(*((_QWORD *)this + 2) + 8LL * v16);
        *(_QWORD *)(*((_QWORD *)this + 2) + 8 * v17) = v20;
        if ( ++*((_DWORD *)this + 2) > *((_DWORD *)this + 3) )
          CByteHashTable::_GrowTable(this);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
    return ValueWorker;
  }
  if ( !a2 )
  {
    LODWORD(Size) = a8;
    ValueWorker = CByteHashTable::_GetValueWorker(
                    this,
                    (struct CByteHashTable::BHASHENTRY *)v18,
                    (unsigned __int8 **)i,
                    a4,
                    0LL,
                    Size);
    if ( (ValueWorker & 0x80000000) == 0 )
    {
      v22 = *((_DWORD *)this + 6);
      if ( a6 == v22 )
      {
        ValueWorker = 0;
        memcpy_0((char *)v18 + *((unsigned int *)this + 7), Src, v22);
      }
      else
      {
        return (unsigned int)-2147467259;
      }
    }
  }
  return ValueWorker;
}
