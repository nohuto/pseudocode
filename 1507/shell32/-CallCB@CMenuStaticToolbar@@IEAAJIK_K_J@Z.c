/*
 * XREFs of ?CallCB@CMenuStaticToolbar@@IEAAJIK_K_J@Z @ 0x18006009C
 * Callers:
 *     ?v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z @ 0x18005FAA0 (-v_UpdateIconSize@CMenuStaticToolbar@@UEAAHIH@Z.c)
 *     ?_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z @ 0x1800603D0 (-_Insert@CMenuStaticToolbar@@IEAAXHPEAUtagMENUITEMINFOW@@@Z.c)
 *     ?_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z @ 0x180550868 (-_OnContextMenu@CMenuStaticToolbar@@IEAA_J_K_J@Z.c)
 *     ?_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z @ 0x180550AE8 (-_OnGetDispInfo@CMenuStaticToolbar@@IEAAXPEAUtagNMHDR@@H@Z.c)
 *     ?v_CallCBItem@CMenuStaticToolbar@@MEAAJHI_K_J@Z @ 0x180550CA0 (-v_CallCBItem@CMenuStaticToolbar@@MEAAJHI_K_J@Z.c)
 *     ?v_ExecItem@CMenuStaticToolbar@@MEAAJH@Z @ 0x180550DF0 (-v_ExecItem@CMenuStaticToolbar@@MEAAJH@Z.c)
 *     ?v_GetInfoTip@CMenuStaticToolbar@@MEAAJHPEAGI@Z @ 0x180550F60 (-v_GetInfoTip@CMenuStaticToolbar@@MEAAJHPEAGI@Z.c)
 *     ?v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180551030 (-v_GetSubMenu@CMenuStaticToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z @ 0x1805514D0 (-v_SendMenuNotification@CMenuStaticToolbar@@UEAAXIH@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CMenuStaticToolbar::CallCB(
        CMenuStaticToolbar *this,
        int a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  int v7; // [rsp+30h] [rbp-88h] BYREF
  __int64 v8; // [rsp+38h] [rbp-80h]
  __int64 v9; // [rsp+40h] [rbp-78h]
  int v10; // [rsp+48h] [rbp-70h]
  int v11; // [rsp+4Ch] [rbp-6Ch]
  int v12; // [rsp+50h] [rbp-68h]
  __int64 v13; // [rsp+58h] [rbp-60h]
  __int64 v14; // [rsp+78h] [rbp-40h]

  v5 = *((_QWORD *)this + 5);
  if ( !*(_QWORD *)(v5 + 288) )
    return 1LL;
  v8 = *((_QWORD *)this + 39);
  v9 = *((_QWORD *)this + 36);
  v11 = *((_DWORD *)this + 80);
  v7 = 2;
  v12 = *(_DWORD *)(v5 + 244);
  v10 = a2;
  if ( v5 )
    v13 = v5 + 112;
  else
    v13 = 0LL;
  v14 = *(_QWORD *)(v5 + 328);
  return (*(__int64 (__fastcall **)(_QWORD, int *, _QWORD, __int64, __int64))(**(_QWORD **)(v5 + 288) + 24LL))(
           *(_QWORD *)(v5 + 288),
           &v7,
           a3,
           a4,
           a5);
}
