/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ
 */

void *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  ATL::_AtlBaseModule = 96;
  qword_1804DD2A8 = 0LL;
  qword_1804DD2B0 = 0LL;
  qword_1804DD2B8 = 0LL;
  qword_1804DD270 = (__int64)&_ImageBase;
  qword_1804DD268 = (HINSTANCE)&_ImageBase;
  qword_1804DD280 = (__int64)&GUID_ATLVer70;
  xmmword_1804DD288 = 0LL;
  byte_1804DD278 = 1;
  xmmword_1804DD298 = 0LL;
  dword_1804DD27C = 2048;
  ATL::CComCriticalSection::Init((_RTL_CRITICAL_SECTION *)&xmmword_1804DD288);
  return &ATL::_AtlBaseModule;
}
