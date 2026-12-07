/*
 * XREFs of ?RSSetBinaryValue@CRegSupport@@QEAAHPEBG0PEAEKK@Z
 * Callers:
 *     ?_UpdateVolumeRegInfo2@CMtPtLocal@@CAJPEBUtagVOLUMEINFO2@@@Z
 *     ?_UpdateVolumeRegInfo@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegSupport::RSSetBinaryValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int a5)
{
  return (*(__int64 (__fastcall **)(CRegSupport *, const unsigned __int16 *, const WCHAR *, unsigned __int8 *, unsigned int, int, int))(*(_QWORD *)this + 80LL))(
           this,
           a2,
           L"Data",
           a4,
           a5,
           3,
           1);
}
