/*
 * XREFs of ?s_CreateUnmappedEntity@CXmlEntity@@SAJPEAUIXmlReader@@W4XmlNodeType@@PEAPEAV1@@Z @ 0x180520954
 * Callers:
 *     ?_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z @ 0x18051ED10 (-_StoreUnmappedEntity@XmlToPropsEngine@@IEAAJW4XmlNodeType@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CXmlEntity::s_CreateUnmappedEntity(struct IXmlReader *a1, signed int a2, struct CXmlEntity **a3)
{
  int v6; // esi
  struct CXmlEntity *v7; // rdi
  void **v8; // rax
  struct CXmlEntity *v9; // rax

  v6 = -2147418113;
  v7 = 0LL;
  if ( a2 == 1 )
  {
    v9 = (struct CXmlEntity *)operator new((DirectUI *)0x38, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v9;
    if ( v9 )
    {
      *((_QWORD *)v9 + 1) = 0LL;
      *((_QWORD *)v9 + 2) = 0LL;
      *((_QWORD *)v9 + 3) = 0LL;
      *(_QWORD *)v9 = &CUnmappedXmlElement::`vftable';
      *((_QWORD *)v9 + 4) = 0LL;
      *((_QWORD *)v9 + 5) = 0LL;
      goto LABEL_17;
    }
  }
  else if ( a2 == 2 )
  {
    v7 = (struct CXmlEntity *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v8 = &CUnmappedXmlAttrib::`vftable';
      *((_QWORD *)v7 + 1) = 0LL;
      goto LABEL_11;
    }
  }
  else
  {
    if ( a2 <= 2 )
      goto LABEL_20;
    if ( a2 <= 4 )
      goto LABEL_7;
    if ( a2 != 7 )
    {
      if ( a2 != 8 )
        goto LABEL_20;
LABEL_7:
      v7 = (struct CXmlEntity *)operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
      if ( v7 )
      {
        *((_QWORD *)v7 + 2) = 0LL;
        *(_QWORD *)v7 = &CUnmappedXmlString::`vftable';
        goto LABEL_17;
      }
      goto LABEL_16;
    }
    v7 = (struct CXmlEntity *)operator new((DirectUI *)0x20, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 )
    {
      v8 = &CUnmappedXmlNameText::`vftable';
LABEL_11:
      *(_QWORD *)v7 = v8;
      *((_QWORD *)v7 + 2) = 0LL;
      *((_QWORD *)v7 + 3) = 0LL;
      goto LABEL_17;
    }
  }
LABEL_16:
  v7 = 0LL;
LABEL_17:
  if ( v7 )
  {
    v6 = (*(__int64 (__fastcall **)(struct CXmlEntity *, struct IXmlReader *, _QWORD))(*(_QWORD *)v7 + 16LL))(
           v7,
           a1,
           (unsigned int)a2);
    if ( v6 >= 0 )
    {
      *a3 = v7;
      return (unsigned int)v6;
    }
  }
  else
  {
    v6 = -2147024882;
  }
LABEL_20:
  *a3 = 0LL;
  if ( v7 )
    (**(void (__fastcall ***)(struct CXmlEntity *, __int64))v7)(v7, 1LL);
  return (unsigned int)v6;
}
