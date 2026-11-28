/*
 * XREFs of ?_GetGeneric@CRegSupport@@MEAAHPEBG0PEAEPEAK@Z @ 0x1801706F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1801707C8 (-_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CRegSupport::_GetGeneric(
        CRegSupport *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int8 *a4,
        unsigned int *pcbData)
{
  unsigned int v9; // ebp
  HKEY v10; // rax
  HKEY v11; // rsi
  HKEY v12; // rbx

  v9 = 0;
  v10 = (HKEY)(*(__int64 (__fastcall **)(CRegSupport *, _QWORD))(*(_QWORD *)this + 72LL))(this, 0LL);
  v11 = v10;
  if ( v10 )
  {
    if ( !a2 || !*a2 )
    {
      v12 = v10;
LABEL_5:
      LOBYTE(v9) = SHQueryValueExW(v12, a3, 0LL, 0LL, a4, pcbData) == 0;
      (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v12);
      return v9;
    }
    v12 = CRegSupport::_RegOpenKeyExHelper(v10, a2, *((_DWORD *)this + 10));
    (*(void (__fastcall **)(CRegSupport *, HKEY))(*(_QWORD *)this + 64LL))(this, v11);
    if ( v12 )
      goto LABEL_5;
  }
  return v9;
}
