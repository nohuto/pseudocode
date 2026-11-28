/*
 * XREFs of ?GetObjectDDT@CMenuStaticToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180550060
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CMenuStaticToolbar::GetObjectDDT(HWND *this, __int64 a2, const struct _GUID *a3, void **a4)
{
  int v6; // edi
  unsigned int v8; // esi
  __int64 v9; // rcx
  __int64 v10; // rdi
  unsigned int v11; // eax
  _BYTE v13[28]; // [rsp+30h] [rbp-88h] BYREF
  int v14; // [rsp+4Ch] [rbp-6Ch]
  __int64 v15; // [rsp+58h] [rbp-60h]

  *a4 = 0LL;
  v6 = a2;
  v8 = -2147467259;
  if ( a2 == -32766 )
  {
    SendMessageW(this[22], 0x2004u, 0LL, (LPARAM)a4);
  }
  else
  {
    memset_0(v13, 0, 0x50uLL);
    v9 = (__int64)*(this - 11);
    if ( v9 )
      v15 = v9 + 112;
    else
      v15 = 0LL;
    v14 = v6;
    v10 = *(_QWORD *)(v9 + 288);
    if ( v10 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, const struct _GUID *, void **))(*(_QWORD *)v10 + 24LL))(
              v10,
              v13,
              7LL,
              a3,
              a4);
      if ( v11 == 1 )
        return (unsigned int)-2147467259;
      return v11;
    }
  }
  return v8;
}
