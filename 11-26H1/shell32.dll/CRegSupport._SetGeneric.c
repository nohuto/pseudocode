/*
 * XREFs of ?_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CRegSupport::_SetGeneric(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int8 *a4,
        DWORD cbData,
        DWORD dwType,
        DWORD a7)
{
  unsigned int v9; // ebx
  HKEY SubKey; // rsi

  v9 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 1u, a7);
  if ( SubKey )
  {
    LOBYTE(v9) = RegSetValueExW(SubKey, a3, 0, dwType, a4, cbData) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, SubKey);
  }
  return v9;
}
