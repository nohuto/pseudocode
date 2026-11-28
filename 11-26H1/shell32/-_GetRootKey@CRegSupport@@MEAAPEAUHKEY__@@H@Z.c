/*
 * XREFs of ?_GetRootKey@CRegSupport@@MEAAPEAUHKEY__@@H@Z @ 0x180170660
 * Callers:
 *     <none>
 * Callees:
 *     ?_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z @ 0x1801707C8 (-_RegOpenKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z @ 0x1805A9090 (-_RegCreateKeyExHelper@CRegSupport@@KAPEAUHKEY__@@PEAU2@PEBGKK@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

HKEY __fastcall CRegSupport::_GetRootKey(CRegSupport *this, int a2)
{
  unsigned int v2; // edi
  __int64 (__fastcall *v4)(CRegSupport *, _BYTE *, __int64); // rax
  const unsigned __int16 *v5; // rax
  const unsigned __int16 *v7; // rax
  _BYTE v8[528]; // [rsp+20h] [rbp-228h] BYREF

  v2 = *((_DWORD *)this + 10);
  v4 = *(__int64 (__fastcall **)(CRegSupport *, _BYTE *, __int64))(*(_QWORD *)this + 104LL);
  if ( a2 )
  {
    v7 = (const unsigned __int16 *)v4(this, v8, 260LL);
    return CRegSupport::_RegCreateKeyExHelper(*((HKEY *)this + 4), v7, v2, 0);
  }
  else
  {
    v5 = (const unsigned __int16 *)v4(this, v8, 260LL);
    return CRegSupport::_RegOpenKeyExHelper(*((HKEY *)this + 4), v5, v2);
  }
}
