/*
 * XREFs of ?s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z @ 0x1804B1F44
 * Callers:
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x1804B0FEC (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CXmlEntity::s_CreateUnmappedEntity(struct IXmlReader *a1, unsigned int a2, struct CXmlEntity **a3)
{
  int v6; // esi
  struct CXmlEntity *v7; // rbx
  void **v8; // rax
  struct CXmlEntity *v10; // rax

  if ( a2 != 1 )
  {
    switch ( a2 )
    {
      case 2u:
        v7 = (struct CXmlEntity *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v7 )
          goto LABEL_13;
        v8 = &CUnmappedXmlAttrib::`vftable';
        *((_QWORD *)v7 + 1) = 0LL;
        break;
      case 3u:
      case 4u:
LABEL_15:
        v7 = (struct CXmlEntity *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v7 )
          goto LABEL_13;
        v8 = &CUnmappedXmlString::`vftable';
        goto LABEL_11;
      case 7u:
        v7 = (struct CXmlEntity *)operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v7 )
        {
LABEL_13:
          *a3 = 0LL;
          return (unsigned int)-2147024882;
        }
        v8 = &CUnmappedXmlNameText::`vftable';
        break;
      case 8u:
        goto LABEL_15;
      default:
        v6 = -2147418113;
        *a3 = 0LL;
        return (unsigned int)v6;
    }
    *((_QWORD *)v7 + 3) = 0LL;
LABEL_11:
    *((_QWORD *)v7 + 2) = 0LL;
    goto LABEL_12;
  }
  v10 = (struct CXmlEntity *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v10;
  if ( !v10 )
    goto LABEL_13;
  *((_QWORD *)v10 + 1) = 0LL;
  *((_QWORD *)v10 + 2) = 0LL;
  *((_QWORD *)v10 + 3) = 0LL;
  v8 = &CUnmappedXmlElement::`vftable';
  *((_QWORD *)v7 + 4) = 0LL;
  *((_QWORD *)v7 + 5) = 0LL;
LABEL_12:
  *(_QWORD *)v7 = v8;
  if ( !v7 )
    goto LABEL_13;
  v6 = (*(__int64 (__fastcall **)(struct CXmlEntity *, struct IXmlReader *, _QWORD))(*(_QWORD *)v7 + 16LL))(v7, a1, a2);
  if ( v6 >= 0 )
  {
    *a3 = v7;
  }
  else
  {
    *a3 = 0LL;
    (**(void (__fastcall ***)(struct CXmlEntity *, __int64))v7)(v7, 1LL);
  }
  return (unsigned int)v6;
}
