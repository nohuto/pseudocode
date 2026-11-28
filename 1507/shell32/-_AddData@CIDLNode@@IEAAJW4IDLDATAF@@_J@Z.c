/*
 * XREFs of ?_AddData@CIDLNode@@IEAAJW4IDLDATAF@@_J@Z @ 0x1800D2E84
 * Callers:
 *     ?AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z @ 0x1800ABDB8 (-AddData@CIDLTree@@QEAAJW4IDLDATAF@@PEBU_ITEMIDLIST_ABSOLUTE@@_JPEAPEAVCIDLNode@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CIDLNode::_AddData(__int64 a1, int a2, __int64 a3)
{
  _DWORD *v6; // rax
  unsigned int v7; // ecx

  if ( (a2 & 0x10000001) == 0x10000001 )
  {
    *(_QWORD *)(a1 + 48) = a3;
    return 0;
  }
  else
  {
    v6 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = 0;
    if ( v6 )
    {
      v6[2] = a2;
      *((_QWORD *)v6 + 2) = a3;
      *(_QWORD *)v6 = *(_QWORD *)(a1 + 40);
      *(_QWORD *)(a1 + 40) = v6;
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v7;
}
