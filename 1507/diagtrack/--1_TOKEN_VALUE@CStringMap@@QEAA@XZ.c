/*
 * XREFs of ??1_TOKEN_VALUE@CStringMap@@QEAA@XZ @ 0x1800CBE7C
 * Callers:
 *     _CStringMap::AddToken_::_1_::dtor$0 @ 0x1800EDD63 (_CStringMap--AddToken_--_1_--dtor$0.c)
 * Callees:
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

void __fastcall CStringMap::_TOKEN_VALUE::~_TOKEN_VALUE(CStringMap::_TOKEN_VALUE *this)
{
  CString::UnInitialize((CStringMap::_TOKEN_VALUE *)((char *)this + 16), 1);
  CString::UnInitialize(this, 1);
}
