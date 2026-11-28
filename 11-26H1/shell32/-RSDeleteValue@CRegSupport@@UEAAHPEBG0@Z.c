/*
 * XREFs of ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1805A8DB0
 * Callers:
 *     ?DelString@CFTAssocInfo@@UEAAJK@Z @ 0x1805BBA70 (-DelString@CFTAssocInfo@@UEAAJK@Z.c)
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x1805BCC80 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 *     ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x1805BDEC8 (-_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z.c)
 * Callees:
 *     ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1801A6510 (-_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::RSDeleteValue(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  unsigned int v5; // ebx
  HKEY SubKey; // rax
  HKEY v7; // rsi

  v5 = 0;
  SubKey = CRegSupport::_GetSubKey(this, a2, 0, 0xFFFFFFFF);
  v7 = SubKey;
  if ( SubKey )
  {
    LOBYTE(v5) = RegDeleteValueW(SubKey, a3) == 0;
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v7);
  }
  return v5;
}
