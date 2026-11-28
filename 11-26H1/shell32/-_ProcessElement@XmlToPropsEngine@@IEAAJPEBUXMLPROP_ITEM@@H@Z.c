/*
 * XREFs of ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x1804B0238
 * Callers:
 *     ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x1804ADEE0 (-Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1804B0368 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 * Callees:
 *     ??1CXPContext@@QEAA@XZ @ 0x18027AA98 (--1CXPContext@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??0CXPContext@@QEAA@PEAUIUnknown@@@Z @ 0x1804AB410 (--0CXPContext@@QEAA@PEAUIUnknown@@@Z.c)
 *     ?InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z @ 0x1804AD67C (-InitForReading@CXPContext@@QEAAJPEAV1@PEBUXMLPROP_ITEM@@PEAUIXmlReader@@H@Z.c)
 *     ?_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z @ 0x1804AFFB0 (-_ProcessAttributes@XmlToPropsEngine@@IEAAJPEAVCOpenMetadataProp@@@Z.c)
 *     ?_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z @ 0x1804B0368 (-_ProcessElementChildren@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@PEAVCOpenMetadataProp@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall XmlToPropsEngine::_ProcessElement(XmlToPropsEngine *this, const struct XMLPROP_ITEM *a2, int a3)
{
  int v6; // ebx
  int v7; // r14d
  BOOL v8; // ecx
  struct COpenMetadataProp *v9; // rsi
  LPVOID pv; // [rsp+30h] [rbp-88h] BYREF
  __int16 v12; // [rsp+38h] [rbp-80h]
  IUnknown *v13[10]; // [rsp+40h] [rbp-78h] BYREF

  CXPContext::CXPContext((CXPContext *)v13, 0LL);
  v6 = CXPContext::InitForReading(v13, *(struct CXPContext **)this, a2, *((struct IXmlReader **)this + 1), a3);
  if ( v6 >= 0 )
  {
    *(_QWORD *)this = v13;
    v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 160LL))(*((_QWORD *)this + 1));
    pv = 0LL;
    v12 = 31;
    v8 = a2 && *((_DWORD *)a2 + 2) == 5;
    if ( !v6 )
    {
      v9 = (struct COpenMetadataProp *)((unsigned __int64)&pv & -(__int64)v8);
      v6 = XmlToPropsEngine::_ProcessAttributes(this, v9);
      if ( !v6 && !v7 )
        v6 = XmlToPropsEngine::_ProcessElementChildren(this, a2, v9);
    }
    *(_QWORD *)this = **(_QWORD **)this;
    CoTaskMemFree(pv);
  }
  CXPContext::~CXPContext((CXPContext *)v13);
  return (unsigned int)v6;
}
