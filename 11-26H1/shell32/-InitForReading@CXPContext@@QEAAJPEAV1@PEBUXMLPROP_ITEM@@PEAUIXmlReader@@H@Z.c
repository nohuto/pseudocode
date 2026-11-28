/*
 * XREFs of ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1804AD67C
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804B0238 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     ?GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z @ 0x1804AC670 (-GetNextIndex@CXPContext@@QEAAJPEBUXMLPROP_ITEM@@PEAI@Z.c)
 *     ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1804AF7A0 (-_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXPContext::InitForReading(
        IUnknown **this,
        struct CXPContext *a2,
        const struct XMLPROP_ITEM *a3,
        struct IXmlReader *a4,
        int a5)
{
  unsigned int v5; // esi
  const struct XMLPROP_ITEM *v7; // rdi
  struct CXPContext *v8; // rax
  IUnknown *i; // rdx
  signed int NextIndex; // eax
  __int64 v12; // rdx
  __int64 v13; // rdx
  IUnknown *j; // rax
  struct IUnknownVtbl *lpVtbl; // rcx
  __int64 v16; // rdx
  unsigned int v17; // ecx
  unsigned int v19; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  *this = (IUnknown *)a2;
  v19 = 0;
  v7 = a3;
  v8 = a2;
  if ( !a3 )
    return (unsigned int)CXPContext::_CreateUnmappedElement((CXPContext *)this, v7, a4, v5, a5);
  if ( *((_DWORD *)a3 + 2) == 6 )
  {
    this[1] = (IUnknown *)a3;
    if ( *((_QWORD *)a3 + 3) )
    {
      for ( i = (IUnknown *)*((_QWORD *)a2 + 7); !i; i = (IUnknown *)*((_QWORD *)v8 + 7) )
        v8 = *(struct CXPContext **)v8;
      IUnknown_Set(this + 7, i);
      NextIndex = CXPContext::GetNextIndex((CXmlIndexMap **)*this, v7, &v19);
      if ( NextIndex >= 0 )
      {
        v5 = v19;
        LOBYTE(v12) = 1;
        NextIndex = (*((__int64 (__fastcall **)(IUnknown *, __int64, _QWORD, char *))v7 + 3))(
                      this[7],
                      v12,
                      v19,
                      (char *)this + 32);
        if ( NextIndex >= 0 )
        {
          if ( this[6] || *((_DWORD *)v7 + 10) )
            return (unsigned int)CXPContext::_CreateUnmappedElement((CXPContext *)this, v7, a4, v5, a5);
          NextIndex = (*this)[2].lpVtbl != 0LL ? 0x80029C83 : 0;
        }
        goto LABEL_24;
      }
      goto LABEL_23;
    }
    return (unsigned int)CXPContext::_CreateUnmappedElement((CXPContext *)this, v7, a4, v5, a5);
  }
  if ( *((_DWORD *)a3 + 2) != 7 )
    return (unsigned int)CXPContext::_CreateUnmappedElement((CXPContext *)this, v7, a4, v5, a5);
  NextIndex = CXPContext::GetNextIndex((CXmlIndexMap **)a2, a3, &v19);
  if ( NextIndex < 0 )
  {
LABEL_23:
    v5 = v19;
    goto LABEL_24;
  }
  v5 = v19;
  this[1] = (IUnknown *)*((_QWORD *)v7 + 2);
  for ( j = *this; ; j = (IUnknown *)j->lpVtbl )
  {
    lpVtbl = j[7].lpVtbl;
    if ( lpVtbl )
      break;
  }
  LOBYTE(v13) = 1;
  NextIndex = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, __int64, _QWORD, char *))v7 + 3))(
                lpVtbl,
                v13,
                v5,
                (char *)this + 56);
  if ( NextIndex >= 0 )
  {
    LOBYTE(v16) = 1;
    NextIndex = (*(__int64 (__fastcall **)(IUnknown *, __int64, _QWORD, char *))(*((_QWORD *)v7 + 2) + 24LL))(
                  this[7],
                  v16,
                  0LL,
                  (char *)this + 32);
    if ( NextIndex >= 0 )
    {
      if ( this[6] || *((_DWORD *)v7 + 8) || !(*this)[2].lpVtbl )
        return (unsigned int)CXPContext::_CreateUnmappedElement((CXPContext *)this, v7, a4, v5, a5);
      return (unsigned int)-2147312509;
    }
  }
LABEL_24:
  if ( NextIndex == -2147319765 )
  {
    this[1] = 0LL;
    v7 = 0LL;
    return (unsigned int)CXPContext::_CreateUnmappedElement((CXPContext *)this, v7, a4, v5, a5);
  }
  v17 = NextIndex;
  if ( NextIndex >= 0 )
    return (unsigned int)CXPContext::_CreateUnmappedElement((CXPContext *)this, v7, a4, v5, a5);
  return v17;
}
