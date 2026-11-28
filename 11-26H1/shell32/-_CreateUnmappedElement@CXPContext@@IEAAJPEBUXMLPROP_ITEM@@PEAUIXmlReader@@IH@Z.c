/*
 * XREFs of ?_CreateUnmappedElement@CXPContext@@IEAAJPEBUXMLPROP_ITEM@@PEAUIXmlReader@@IH@Z @ 0x1804AF7A0
 * Callers:
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1804AD67C (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804ABC24 (-AddChildMappedElem@CXmlElement@@QEAAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     ?AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z @ 0x1804ABCD4 (-AddChildUnmappedElem@CXmlElement@@QEAAJPEAUIXmlReader@@PEAPEAV1@@Z.c)
 *     ?SetComments@CXmlElement@@QEAAJPEAV1@@Z @ 0x1804AEE94 (-SetComments@CXmlElement@@QEAAJPEAV1@@Z.c)
 *     ?s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z @ 0x1804B1CD8 (-s_CreateInstance@CUnmappedXmlStorage@@SAJPEBUXMLPROP_ITEM@@PEAPEAV1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CXPContext::_CreateUnmappedElement(
        CXPContext *this,
        const struct XMLPROP_ITEM *a2,
        struct IXmlReader *a3,
        int a4,
        int a5)
{
  int v9; // ebx
  __int64 v10; // rax
  _QWORD *v11; // rsi
  LPVOID **v12; // r8
  CXmlElement *v13; // rcx
  int v14; // eax
  struct CXmlElement *v15; // rdx
  struct CUnmappedXmlStorage *v17; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0;
  v10 = *(_QWORD *)this;
  if ( !**(_QWORD **)this )
  {
    if ( !a5 )
      return (unsigned int)v9;
    v11 = (_QWORD *)((char *)this + 48);
    if ( !*((_QWORD *)this + 6) )
      return (unsigned int)v9;
    goto LABEL_7;
  }
  if ( !*(_QWORD *)(v10 + 16) )
    return (unsigned int)v9;
  v11 = (_QWORD *)((char *)this + 48);
  if ( *((_QWORD *)this + 6) )
  {
LABEL_7:
    v17 = 0LL;
    v9 = CUnmappedXmlStorage::s_CreateInstance(a2, &v17);
    if ( v9 >= 0 )
    {
      *((_QWORD *)this + 2) = *((_QWORD *)v17 + 2);
      v9 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v11 + 24LL))(*v11);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v17);
    goto LABEL_14;
  }
  v12 = (LPVOID **)((char *)this + 16);
  v13 = *(CXmlElement **)(v10 + 16);
  if ( a2 )
    v14 = CXmlElement::AddChildMappedElem(v13, a2, v12);
  else
    v14 = CXmlElement::AddChildUnmappedElem(v13, a3, v12);
  v9 = v14;
LABEL_14:
  if ( v9 >= 0 )
  {
    if ( a2 )
      *(_DWORD *)(*((_QWORD *)this + 2) + 48LL) = a4;
    v15 = *(struct CXmlElement **)(*(_QWORD *)this + 16LL);
    if ( v15 )
      return (unsigned int)CXmlElement::SetComments(*((HDPA **)this + 2), v15);
  }
  return (unsigned int)v9;
}
