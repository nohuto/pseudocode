/*
 * XREFs of ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z @ 0x1801A6510
 * Callers:
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x1805A8DB0 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z @ 0x1805A8EA0 (-RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1805A8FD0 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z @ 0x1805A9020 (-RSValueExist@CRegSupport@@UEAAHPEBG0@Z.c)
 *     ?_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z @ 0x1805A9110 (-_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z.c)
 * Callees:
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1801707C8 (-_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x1805A9090 (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HKEY __fastcall CRegSupport::_GetSubKey(
        CRegSupport *this,
        const unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4)
{
  HKEY v8; // rdi
  HKEY v9; // rax
  HKEY v10; // rbx
  unsigned int v12; // r8d
  HKEY Key; // rax

  v8 = 0LL;
  v9 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, a3);
  v10 = v9;
  if ( a4 == -1 )
    a4 = *((_DWORD *)this + 7);
  if ( v9 )
  {
    if ( a2 && *a2 )
    {
      v12 = *((_DWORD *)this + 10);
      if ( a3 )
        Key = CRegSupport::_RegCreateKeyExHelper(v9, a2, v12, a4);
      else
        Key = CRegSupport::_RegOpenKeyExHelper(v9, a2, v12);
      v8 = Key;
      (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v10);
    }
    else
    {
      return v9;
    }
  }
  return v8;
}
