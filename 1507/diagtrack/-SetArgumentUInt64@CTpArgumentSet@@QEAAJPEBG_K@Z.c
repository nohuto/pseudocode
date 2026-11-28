/*
 * XREFs of ?SetArgumentUInt64@CTpArgumentSet@@QEAAJPEBG_K@Z @ 0x1800CBAA0
 * Callers:
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?SetArgumentUInt64@CTpGenericCommand@@UEAAJPEBG_K@Z @ 0x1800CB940 (-SetArgumentUInt64@CTpGenericCommand@@UEAAJPEBG_K@Z.c)
 * Callees:
 *     ?Sprintf@CString@@QEAAJPEBGZZ @ 0x1800CFAB0 (-Sprintf@CString@@QEAAJPEBGZZ.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?AddToken@CStringMap@@QEAAJPEBG0@Z @ 0x1800D0F5C (-AddToken@CStringMap@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpArgumentSet::SetArgumentUInt64(CTpArgumentSet *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  unsigned __int16 *v6; // [rsp+28h] [rbp-20h] BYREF
  int v7; // [rsp+30h] [rbp-18h]
  int v8; // [rsp+34h] [rbp-14h]

  v6 = 0LL;
  v8 = 0;
  v7 = 0;
  v4 = CString::Sprintf((CString *)&v6, L"%I64u");
  if ( v4 >= 0 )
    v4 = CStringMap::AddToken((CTpArgumentSet *)((char *)this + 8), a2, v6);
  CString::UnInitialize((CString *)&v6, 1);
  return (unsigned int)v4;
}
