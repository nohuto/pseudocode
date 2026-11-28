/*
 * XREFs of ?OnNotify@CAppControlHost@@MEAA_NI_K_JPEA_J@Z @ 0x1801B1CA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

bool __fastcall CAppControlHost::OnNotify(CAppControlHost *this, unsigned int a2, __int64 a3, __int64 a4, __int64 *a5)
{
  bool result; // al
  __int64 v6; // r11

  result = 0;
  if ( !*((_BYTE *)this + 344) && (a2 == 785 || a2 == 21 || a2 == 26 || a2 == 78 || a2 == 273) )
  {
    v6 = *((_QWORD *)this + 44);
    if ( v6 )
      return (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v6 + 24LL))(
               v6,
               *((_QWORD *)this + 45),
               a2,
               a3,
               a4,
               a5) == 0;
  }
  return result;
}
