/*
 * XREFs of ?Parse@CTpResponseSection@@QEAAJPEAU_TPCXMLR_STATE@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CE0DC
 * Callers:
 *     ?Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z @ 0x1800CCE2C (-Parse@CTpResponseMessage@@QEAAJPEAUIXmlReader@@PEBQ6AJPEBGPEAPEAVITpCommand@@@Z@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?TpCommandConstructor@CQueryResponseTpCommand@Diagnostics@Microsoft@@SAJPEBGPEAPEAVITpCommand@@@Z @ 0x18005D7A0 (-TpCommandConstructor@CQueryResponseTpCommand@Diagnostics@Microsoft@@SAJPEBGPEAPEAVITpCommand@@@.c)
 *     ?AddToTail@?$CList@PEAVCTpResponseSection@@@@QEAAJAEAPEAVCTpResponseSection@@@Z @ 0x1800CB6C4 (-AddToTail@-$CList@PEAVCTpResponseSection@@@@QEAAJAEAPEAVCTpResponseSection@@@Z.c)
 *     ?Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z @ 0x1800CC7E4 (-Parse@CTpNamespaceTree@@QEAAJPEAU_TPCXMLR_STATE@@@Z.c)
 *     ?XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z @ 0x1800CE4E4 (-XmlrxReadNextNode@@YAJPEAU_TPCXMLR_STATE@@W4XmlNodeType@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall CTpResponseSection::Parse(
        CTpResponseSection *this,
        struct _TPCXMLR_STATE *a2,
        int (**a3)(const unsigned __int16 *, struct ITpCommand **))
{
  int v4; // edi
  int NextNode; // eax
  unsigned int i; // ebx
  int (__fastcall *v7)(wchar_t *, struct ITpCommand **); // rdi
  struct ITpCommand *v8; // rsi
  wchar_t *v9; // rsi
  struct ITpCommand *v10; // rax
  struct ITpCommand *v11; // rdi
  int v12; // eax
  _QWORD *v14; // [rsp+20h] [rbp-20h] BYREF
  const wchar_t **v15; // [rsp+28h] [rbp-18h]
  __int64 v16; // [rsp+30h] [rbp-10h]
  wchar_t *String2; // [rsp+70h] [rbp+30h] BYREF
  struct ITpCommand *v18; // [rsp+80h] [rbp+40h] BYREF

  v18 = (struct ITpCommand *)a3;
  v14 = *(_QWORD **)a2;
  v15 = (const wchar_t **)*((_QWORD *)a2 + 1);
  v16 = *((_QWORD *)a2 + 2);
  v4 = CTpNamespaceTree::Parse((CTpResponseSection *)((char *)this + 16), (struct _TPCXMLR_STATE *)&v14);
  if ( v4 >= 0 )
  {
    while ( 1 )
    {
      NextNode = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v14, XmlNodeType_Element);
      v4 = NextNode;
      if ( NextNode == -2147023547 )
        return 0;
      if ( NextNode || !*v15 )
        return (unsigned int)v4;
      if ( _wcsicmp(*v15, L"cmd") )
        return (unsigned int)-2147024773;
      *v15 = 0LL;
      String2 = 0LL;
      v18 = 0LL;
      v4 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*v14 + 80LL))(*v14, L"nm", 0LL);
      if ( v4 )
        return (unsigned int)v4;
      v4 = (*(__int64 (__fastcall **)(_QWORD, wchar_t **, _QWORD))(*(_QWORD *)*v14 + 128LL))(*v14, &String2, 0LL);
      if ( v4 < 0 )
        return (unsigned int)v4;
      for ( i = 0; ; ++i )
      {
        v7 = (int (__fastcall *)(wchar_t *, struct ITpCommand **))*(&funcs_1800CE20D + i);
        if ( !v7 || v7(String2, &v18) >= 0 )
          break;
      }
      v8 = v18;
      if ( !v18 )
      {
        v9 = String2;
        v10 = (struct ITpCommand *)operator new(0x50uLL);
        v18 = v10;
        v11 = v10;
        if ( v10 )
        {
          *(_QWORD *)v10 = &CTpGenericCommand::`vftable';
          *((_QWORD *)v10 + 1) = 0LL;
          *((_QWORD *)v10 + 2) = 0LL;
          *((_QWORD *)v10 + 3) = &CTpNonUniqueArgumentSet::`vftable';
          *((_DWORD *)v10 + 18) = -1;
          *((_QWORD *)v10 + 4) = 0LL;
          *((_QWORD *)v10 + 5) = 0LL;
          *((_DWORD *)v10 + 12) = 0;
          *((_QWORD *)v10 + 7) = 0LL;
          *((_QWORD *)v10 + 8) = 0LL;
        }
        else
        {
          v11 = 0LL;
        }
        v18 = v11;
        if ( !v11 )
          return (unsigned int)-2147024882;
        v12 = (*(__int64 (__fastcall **)(struct ITpCommand *, wchar_t *))(*(_QWORD *)v11 + 24LL))(v11, v9);
        v8 = v18;
        v4 = v12;
        if ( v12 >= 0 )
        {
          v4 = 0;
        }
        else
        {
          if ( v18 )
            (**(void (__fastcall ***)(struct ITpCommand *, __int64))v18)(v18, 1LL);
          v8 = 0LL;
          v18 = 0LL;
        }
        if ( v4 < 0 )
          return (unsigned int)v4;
      }
      v4 = (*(__int64 (__fastcall **)(struct ITpCommand *, _QWORD **))(*(_QWORD *)v8 + 40LL))(v8, &v14);
      if ( v4 < 0 )
        break;
      v4 = CList<CTpResponseSection *>::AddToTail((__int64)this + 152, &v18);
      if ( v4 < 0 )
        break;
      v4 = XmlrxReadNextNode((struct _TPCXMLR_STATE *)&v14, XmlNodeType_EndElement);
      if ( v4 )
        return (unsigned int)v4;
      if ( !*v15 || _wcsicmp(*v15, L"cmd") )
        return (unsigned int)-2147024773;
      *v15 = 0LL;
    }
    if ( v18 )
      (**(void (__fastcall ***)(struct ITpCommand *, __int64))v18)(v18, 1LL);
  }
  return (unsigned int)v4;
}
