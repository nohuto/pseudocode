/*
 * XREFs of ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18051E494
 * Callers:
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18051D528 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18051E5C4 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18051CD88 (--1CXPContext@@QEAA@XZ.c)
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x18051D14C (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x18051E1E4 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x18051E5C4 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::_ProcessElement(XmlToPropsEngine *this, const struct XMLPROP_ITEM *a2, int a3)
{
  int v6; // ebp
  __int64 v7; // rdi
  int v8; // eax
  int v9; // edi
  BOOL v10; // ebx
  LPVOID pv; // [rsp+30h] [rbp-68h] BYREF
  __int16 v13; // [rsp+38h] [rbp-60h]
  IUnknown *v14[7]; // [rsp+40h] [rbp-58h] BYREF
  IUnknown *ppunk; // [rsp+78h] [rbp-20h] BYREF

  memset_0(v14, 0, 0x48uLL);
  IUnknown_Set(&ppunk, 0LL);
  v6 = CXPContext::InitForReading(v14, *(IUnknown **)this, a2, *((struct IXmlReader **)this + 1), a3);
  if ( v6 >= 0 )
  {
    v7 = *((_QWORD *)this + 1);
    *(_QWORD *)this = v14;
    v8 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 160LL))(v7);
    pv = 0LL;
    v9 = v8;
    v13 = 31;
    v10 = a2 && *((_DWORD *)a2 + 2) == 5;
    if ( !v6 )
    {
      v6 = XmlToPropsEngine::_ProcessAttributes(this, (LPVOID *)((unsigned __int64)&pv & -(__int64)v10));
      if ( !v6 && !v9 )
        v6 = XmlToPropsEngine::_ProcessElementChildren(
               this,
               a2,
               (struct COpenMetadataProp *)((unsigned __int64)&pv & -(__int64)v10));
    }
    *(_QWORD *)this = **(_QWORD **)this;
    CoTaskMemFree(pv);
  }
  CXPContext::~CXPContext((CXPContext *)v14);
  return (unsigned int)v6;
}
