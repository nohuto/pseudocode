/*
 * XREFs of ?_EnsureIndex@CXPContext@@IEAAJXZ @ 0x1804AF898
 * Callers:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804AC670 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1804B1748 (-_WriteSubNodes@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 * Callees:
 *     ?Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z @ 0x18016CE58 (-Create@CByteHashTable@@QEAAJIIIIP6AIPEBEII@Z@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CXPContext::_EnsureIndex(CXPContext *this)
{
  __int64 result; // rax
  CByteHashTable *v3; // rax

  result = 0LL;
  if ( !*((_QWORD *)this + 8) )
  {
    v3 = (CByteHashTable *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v3 )
    {
      *(_QWORD *)v3 = 0LL;
      *((_QWORD *)v3 + 1) = 0LL;
      *((_QWORD *)v3 + 2) = 0LL;
      *((_QWORD *)v3 + 3) = 0LL;
      *((_QWORD *)v3 + 4) = 0LL;
      *((_QWORD *)this + 8) = v3;
      if ( *((_QWORD *)v3 + 2) )
        return 0LL;
      else
        return CByteHashTable::Create(v3, 0x1Fu, 4, 8u, 4u);
    }
    else
    {
      *((_QWORD *)this + 8) = 0LL;
      return 2147942414LL;
    }
  }
  return result;
}
