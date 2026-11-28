/*
 * XREFs of ?InitForWriting@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@IPEAVCXmlElement@@@Z @ 0x1804AD830
 * Callers:
 *     ?_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z @ 0x18027A8C4 (-_WriteNode@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@PEBGIPEAVCXmlElement@@H@Z.c)
 * Callees:
 *     ?_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z @ 0x1804B0D3C (-_SetUnmappedElement@CXPContext@@IEAAJPEAVCXmlElement@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXPContext::InitForWriting(
        CXPContext *this,
        struct CXPContext *a2,
        const struct XMLPROP_ITEM *a3,
        unsigned int a4,
        struct CXmlElement *a5)
{
  __int64 result; // rax
  __int64 v9; // rcx

  *(_QWORD *)this = a2;
  if ( *((_DWORD *)a3 + 2) == 6 )
  {
    *((_QWORD *)this + 1) = a3;
    if ( *((_QWORD *)a3 + 3) )
    {
      while ( !*((_QWORD *)a2 + 7) )
        a2 = *(struct CXPContext **)a2;
      IUnknown_Set((IUnknown **)this + 7, *((IUnknown **)a2 + 7));
      result = (*((__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))a3 + 3))(
                 *((_QWORD *)this + 7),
                 0LL,
                 a4,
                 (char *)this + 32);
LABEL_13:
      if ( (int)result < 0 )
        return result;
    }
    return CXPContext::_SetUnmappedElement(this, a5);
  }
  if ( *((_DWORD *)a3 + 2) != 7 )
    return CXPContext::_SetUnmappedElement(this, a5);
  *((_QWORD *)this + 1) = *((_QWORD *)a3 + 2);
  while ( 1 )
  {
    v9 = *((_QWORD *)a2 + 7);
    if ( v9 )
      break;
    a2 = *(struct CXPContext **)a2;
  }
  result = (*((__int64 (__fastcall **)(__int64, _QWORD, _QWORD, char *))a3 + 3))(v9, 0LL, a4, (char *)this + 56);
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, char *))(*((_QWORD *)a3 + 2) + 24LL))(
               *((_QWORD *)this + 7),
               0LL,
               0LL,
               (char *)this + 32);
    goto LABEL_13;
  }
  return result;
}
