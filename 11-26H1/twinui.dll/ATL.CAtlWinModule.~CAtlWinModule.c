/*
 * XREFs of ??1CAtlWinModule@ATL@@QEAA@XZ
 * Callers:
 *     ATL::_dynamic_atexit_destructor_for___AtlWinModule__
 * Callees:
 *     ?AtlWinModuleTerm@ATL@@YAJPEAU_ATL_WIN_MODULE70@1@PEAUHINSTANCE__@@@Z
 *     ?RemoveAll@?$CSimpleArray@GV?$CSimpleArrayEqualHelper@G@ATL@@@ATL@@QEAAXXZ
 */

void __fastcall ATL::CAtlWinModule::~CAtlWinModule(ATL::CAtlWinModule *this)
{
  ATL::AtlWinModuleTerm(this, qword_1804DD268);
  ATL::CSimpleArray<unsigned short,ATL::CSimpleArrayEqualHelper<unsigned short>>::RemoveAll((__int64)this + 56);
}
