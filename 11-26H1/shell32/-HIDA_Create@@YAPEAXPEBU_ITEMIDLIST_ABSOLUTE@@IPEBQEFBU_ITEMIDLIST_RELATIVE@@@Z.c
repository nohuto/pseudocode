/*
 * XREFs of ?HIDA_Create@@YAPEAXPEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1801C13A4
 * Callers:
 *     ??0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@Z @ 0x1801C12B4 (--0CIDLDataObj@@IEAA@PEBU_ITEMIDLIST_ABSOLUTE@@IPEBQEFBU_ITEMIDLIST_RELATIVE@@PEAUIDataObject@@@.c)
 * Callees:
 *     memcpy_0 @ 0x1802ABB44 (memcpy_0.c)
 */

_DWORD *__fastcall HIDA_Create(const ITEMIDLIST *Src, unsigned int a2, const struct _ITEMIDLIST_RELATIVE *const *a3)
{
  _DWORD *v3; // rsi
  int v7; // r13d
  __int64 v8; // rbx
  UINT i; // edi
  _DWORD *v10; // rax
  __int64 v11; // r15
  UINT v12; // edi
  UINT v13; // r14d
  const ITEMIDLIST *v14; // rdi
  UINT v15; // ebx

  v3 = 0LL;
  if ( Src )
  {
    v7 = 4 * a2;
    v8 = 0LL;
    for ( i = ILGetSize(Src) + 4 * a2 + 8; (unsigned int)v8 < a2; v8 = (unsigned int)(v8 + 1) )
      i += ILGetSize((LPCITEMIDLIST)a3[v8]);
    v10 = GlobalAlloc(0x40u, i);
    v3 = v10;
    if ( v10 )
    {
      *v10 = a2;
      if ( a2 )
      {
        v11 = 0LL;
        v12 = ILGetSize(Src);
        v3[1] = v7 + 8;
        memcpy_0((char *)v3 + (unsigned int)(v7 + 8), Src, v12);
        v13 = v12 + v7 + 8;
        do
        {
          v14 = (const ITEMIDLIST *)a3[v11];
          v11 = (unsigned int)(v11 + 1);
          v15 = ILGetSize(v14);
          v3[(unsigned int)v11 + 1] = v13;
          memcpy_0((char *)v3 + v13, v14, v15);
          v13 += v15;
        }
        while ( (_DWORD)v11 != a2 );
      }
    }
  }
  return v3;
}
