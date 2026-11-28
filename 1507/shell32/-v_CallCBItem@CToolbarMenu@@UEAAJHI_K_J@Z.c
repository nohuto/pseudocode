/*
 * XREFs of ?v_CallCBItem@CToolbarMenu@@UEAAJHI_K_J@Z @ 0x180551C60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CToolbarMenu::v_CallCBItem(CToolbarMenu *this, int a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbx
  __int64 v10; // rdi
  int v12; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v13[12]; // [rsp+34h] [rbp-94h] BYREF
  __int64 v14; // [rsp+40h] [rbp-88h]
  int v15; // [rsp+48h] [rbp-80h]
  int v16; // [rsp+4Ch] [rbp-7Ch]
  int v17; // [rsp+50h] [rbp-78h]
  __int64 v18; // [rsp+58h] [rbp-70h]
  __int64 v19; // [rsp+78h] [rbp-50h]

  v5 = *((_QWORD *)this + 5);
  v10 = *(_QWORD *)(v5 + 288);
  if ( !v10 )
    return 1LL;
  memset_0(v13, 0, 0x4CuLL);
  v12 = 4;
  v15 = a2;
  v16 = *(_DWORD *)(v5 + 240);
  v17 = *(_DWORD *)(v5 + 244);
  if ( v5 )
    v18 = v5 + 112;
  else
    v18 = 0LL;
  v19 = *(_QWORD *)(v5 + 328);
  v14 = *((_QWORD *)this + 2);
  return (*(__int64 (__fastcall **)(__int64, int *, _QWORD, __int64, __int64))(*(_QWORD *)v10 + 24LL))(
           v10,
           &v12,
           a3,
           a4,
           a5);
}
