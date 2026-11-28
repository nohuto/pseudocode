/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x180469F30
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x18046B3A0 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x18046CA60 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAsyncParseInitData@@QEAA@XZ @ 0x180469E90 (--1CAsyncParseInitData@@QEAA@XZ.c)
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  CAsyncParseInitData::~CAsyncParseInitData(this);
  operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
