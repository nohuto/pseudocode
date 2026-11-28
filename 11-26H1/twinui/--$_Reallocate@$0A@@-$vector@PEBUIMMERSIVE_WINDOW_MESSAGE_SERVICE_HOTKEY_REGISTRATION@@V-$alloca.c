/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAXAEA_K@Z @ 0x18036D504
 * Callers:
 *     ?RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x18036D9A0 (-RequestHotkeys@CImmersiveWindowMessageService@@EEAAJIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18016F770 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@QEAA@XZ @ 0x18036D7FC (--1_Simple_reallocation_guard@-$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@.c)
 *     ?_Change_array@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAXQEAPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@_K1@Z @ 0x18036DC38 (-_Change_array@-$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@P.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

__int64 __fastcall std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Reallocate<0>(
        const void **a1,
        unsigned __int64 *a2)
{
  __int64 v4; // rdi
  size_t size_of; // rax
  void *v6; // rbx
  size_t v7; // r8
  const void *v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v11; // [rsp+30h] [rbp-18h]

  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  size_of = std::_Get_size_of_n<8>(*a2);
  v6 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v7 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v8 = *a1;
  v11 = *a2;
  memmove_0(v6, v8, v7);
  std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Change_array(
    a1,
    v6,
    v4,
    *a2,
    a1,
    0LL,
    v11);
  return std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Simple_reallocation_guard::~_Simple_reallocation_guard(&v10);
}
