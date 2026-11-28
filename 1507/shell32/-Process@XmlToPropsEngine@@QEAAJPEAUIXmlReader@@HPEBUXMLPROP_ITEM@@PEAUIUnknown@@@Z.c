/*
 * XREFs of ?Process@XmlToPropsEngine@@QEAAJPEAUIXmlReader@@HPEBUXMLPROP_ITEM@@PEAUIUnknown@@@Z @ 0x18051D528
 * Callers:
 *     ?ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z @ 0x18051D674 (-ProcessXmlToProps@@YAJPEAUIXmlReader@@_NPEBUXMLPROP_ITEM@@PEAUIUnknown@@1@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??1CXPContext@@QEAA@XZ @ 0x18051CD88 (--1CXPContext@@QEAA@XZ.c)
 *     ?_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z @ 0x18051E494 (-_ProcessElement@XmlToPropsEngine@@IEAAJPEBUXMLPROP_ITEM@@H@Z.c)
 */

__int64 __fastcall XmlToPropsEngine::Process(
        XmlToPropsEngine *this,
        struct IXmlReader *a2,
        int a3,
        PCWSTR *a4,
        IUnknown *punk)
{
  __int64 v7; // rdi
  int v8; // ebx
  bool v9; // sf
  _BYTE v11[56]; // [rsp+20h] [rbp-68h] BYREF
  IUnknown *ppunk; // [rsp+58h] [rbp-30h] BYREF
  PCWSTR psz1; // [rsp+90h] [rbp+8h] BYREF
  int v14; // [rsp+A0h] [rbp+18h] BYREF

  v14 = a3;
  *((_QWORD *)this + 1) = a2;
  memset_0(v11, 0, 0x48uLL);
  IUnknown_Set(&ppunk, punk);
  v7 = *((_QWORD *)this + 1);
  *(_QWORD *)this = v11;
  v8 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v7 + 56LL))(v7, &v14);
  if ( v8 )
  {
LABEL_8:
    v9 = v8 < 0;
    goto LABEL_9;
  }
  do
  {
    if ( v14 == 1 )
      break;
    v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 1) + 48LL))(*((_QWORD *)this + 1), &v14);
  }
  while ( !v8 );
  v9 = v8 < 0;
  if ( !v8 )
  {
    if ( (*(int (__fastcall **)(_QWORD, PCWSTR *, _QWORD))(**((_QWORD **)this + 1) + 112LL))(
           *((_QWORD *)this + 1),
           &psz1,
           0LL) < 0
      || StrCmpIW(psz1, a4[2]) )
    {
      goto LABEL_10;
    }
    v8 = XmlToPropsEngine::_ProcessElement(this, (const struct XMLPROP_ITEM *)a4, 1);
    goto LABEL_8;
  }
LABEL_9:
  if ( v9 )
LABEL_10:
    v8 = -2147024885;
  CXPContext::~CXPContext((CXPContext *)v11);
  return (unsigned int)v8;
}
