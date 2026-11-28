/*
 * XREFs of ??1CAtlBaseModule@ATL@@QEAA@XZ @ 0x18000A5E8
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlBaseModule__ @ 0x180016B80 (ATL--_dynamic_atexit_destructor_for___AtlBaseModule__.c)
 * Callees:
 *     <none>
 */

void __fastcall ATL::CAtlBaseModule::~CAtlBaseModule(ATL::CAtlBaseModule *this)
{
  DeleteCriticalSection(&stru_180370038);
  if ( Block )
  {
    free(Block);
    Block = 0LL;
  }
  qword_180370068 = 0LL;
}
