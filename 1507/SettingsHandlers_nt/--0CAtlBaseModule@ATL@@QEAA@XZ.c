/*
 * XREFs of ??0CAtlBaseModule@ATL@@QEAA@XZ @ 0x180007B90
 * Callers:
 *     ATL::_dynamic_initializer_for___AtlBaseModule__ @ 0x180001260 (ATL--_dynamic_initializer_for___AtlBaseModule__.c)
 * Callees:
 *     ?Init@CComCriticalSection@ATL@@QEAAJXZ @ 0x180007C20 (-Init@CComCriticalSection@ATL@@QEAAJXZ.c)
 *     memset_0 @ 0x18000D464 (memset_0.c)
 */

int *__fastcall ATL::CAtlBaseModule::CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  bool v1; // sf
  int *result; // rax

  memset_0(&stru_180370038, 0, sizeof(stru_180370038));
  ATL::_AtlBaseModule = 96;
  Block = 0LL;
  qword_180370068 = 0LL;
  qword_180370020 = (__int64)&_ImageBase;
  qword_180370018 = (HMODULE)&_ImageBase;
  qword_180370030 = (__int64)&GUID_ATLVer70;
  byte_180370028 = 1;
  dword_18037002C = 2048;
  v1 = (int)ATL::CComCriticalSection::Init((ATL::CComCriticalSection *)&stru_180370038) < 0;
  result = &ATL::_AtlBaseModule;
  if ( v1 )
    ATL::CAtlBaseModule::m_bInitFailed = 1;
  return result;
}
