/*
 * XREFs of ?_SetPopupCommand@CWakeUI@@AEAAJI@Z @ 0x180468C8C
 * Callers:
 *     ?Timeout@CWakeUI@@UEAAXXZ @ 0x180468650 (-Timeout@CWakeUI@@UEAAXXZ.c)
 *     ?_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ @ 0x1804688BC (-_CreateAndSetFlyoutContent@CWakeUI@@AEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCWakeUI@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x180467864 (--$Callback@UIPopupEventHandler@@VCWakeUI@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$ComPtr@UIPop.c)
 *     ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1804689EC (-_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 */

__int64 __fastcall CWakeUI::_SetPopupCommand(CWakeUI *this, int a2)
{
  int v3; // esi
  __int64 v4; // rsi
  __int64 *v5; // rax
  int v6; // eax
  __int64 v7; // rdi
  struct IPopupCommand *v8; // rdi
  __int128 v10; // [rsp+20h] [rbp-30h] BYREF
  __int128 v11; // [rsp+30h] [rbp-20h] BYREF
  struct IPopupCommand *v12; // [rsp+40h] [rbp-10h] BYREF

  v12 = 0LL;
  v3 = CWakeUI::_CreateCommand(this, a2, &v12);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IPopupCommand **))(**((_QWORD **)this + 9) + 64LL))(
           *((_QWORD *)this + 9),
           1LL,
           &v12);
    if ( v3 >= 0 )
    {
      DWORD2(v10) = 0;
      v4 = *((_QWORD *)this + 9);
      *(_QWORD *)&v10 = CWakeUI::OnDismissEvent;
      v11 = v10;
      v5 = Microsoft::WRL::Callback<IPopupEventHandler,CWakeUI,IPopupWindow *>((__int64 *)&v10, (__int64)this, &v11);
      v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 168LL))(v4, *v5);
      v7 = v10;
      v3 = v6;
      if ( (_QWORD)v10 )
      {
        *(_QWORD *)&v10 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
  }
  v8 = v12;
  v12 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(struct IPopupCommand *))(*(_QWORD *)v8 + 16LL))(v8);
  return (unsigned int)v3;
}
