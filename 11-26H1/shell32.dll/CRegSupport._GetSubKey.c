/*
 * XREFs of ?_GetSubKey@CRegSupport@@IEAAPEAUHKEY__@@PEBGHK@Z
 * Callers:
 *     ?_SetGeneric@CRegSupport@@MEAAHPEBG0PEBEKKK@Z
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z
 *     ?RSDuplicateSubKey@CRegSupport@@UEAAPEAUHKEY__@@PEBGHH@Z
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z
 *     ?RSValueExist@CRegSupport@@UEAAHPEBG0@Z
 * Callees:
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

HKEY __fastcall CRegSupport::_GetSubKey(CRegSupport *this, const unsigned __int16 *a2, unsigned int a3, DWORD a4)
{
  HKEY v8; // rdi
  HKEY v9; // rax
  HKEY v10; // rbx
  REGSAM v12; // r8d
  HKEY Key; // rax

  v8 = 0LL;
  v9 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, a3);
  v10 = v9;
  if ( a4 == -1 )
  {
    a4 = *((_DWORD *)this + 7);
  }
  if ( v9 )
  {
    if ( a2 && *a2 )
    {
      v12 = *((_DWORD *)this + 10);
      if ( a3 )
      {
        Key = CRegSupport::_RegCreateKeyExHelper(v9, a2, v12, a4);
      }
      else
      {
        Key = CRegSupport::_RegOpenKeyExHelper(v9, a2, v12);
      }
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
