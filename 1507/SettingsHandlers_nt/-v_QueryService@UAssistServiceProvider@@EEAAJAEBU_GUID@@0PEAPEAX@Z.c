/*
 * XREFs of ?v_QueryService@UAssistServiceProvider@@EEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801EE6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z @ 0x1801ED8D4 (-GetUserAssistWorker@@YAPEAUIShellUserAssist@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall UAssistServiceProvider::v_QueryService(
        const struct _GUID *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // rax
  unsigned int v7; // ebx
  struct IShellUserAssist *UserAssistWorker; // rax
  struct IShellUserAssist *v9; // rbx
  struct IShellUserAssist *v11; // [rsp+48h] [rbp+20h] BYREF

  *a4 = 0LL;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IShellUserAssist.Data1;
  v7 = -2147467262;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IShellUserAssist.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IShellUserAssist.Data4;
  if ( !v6 )
  {
    UserAssistWorker = GetUserAssistWorker(this);
    v11 = UserAssistWorker;
    v9 = UserAssistWorker;
    if ( UserAssistWorker )
    {
      (*(void (__fastcall **)(struct IShellUserAssist *))(*(_QWORD *)UserAssistWorker + 8LL))(UserAssistWorker);
      v7 = (**(__int64 (__fastcall ***)(struct IShellUserAssist *, const struct _GUID *, void **))v9)(v9, a3, a4);
    }
    else
    {
      v7 = -2147467259;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return v7;
}
