/*
 * XREFs of ??$_Emplace_reallocate@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAPEAPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@QEAPEBU2@$$QEAPEBU2@@Z @ 0x18036E018
 * Callers:
 *     ?FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@AEAV?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@@Z @ 0x18036E150 (-FilterBlockedHotKeys@HotKeyRegistrationFilter@@UEAAXIPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKE.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z @ 0x18016F770 (--$_Get_size_of_n@$07@std@@YA_K_K@Z.c)
 *     ??1_Simple_reallocation_guard@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@QEAA@XZ @ 0x18036D7FC (--1_Simple_reallocation_guard@-$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@.c)
 *     ?_Change_array@?$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V?$allocator@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@@std@@@std@@AEAAXQEAPEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@_K1@Z @ 0x18036DC38 (-_Change_array@-$vector@PEBUIMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION@@V-$allocator@P.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

char *__fastcall std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Emplace_reallocate<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>(
        const void **a1,
        _BYTE *a2,
        __int64 *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rsi
  char *v16; // r15
  _BYTE *v17; // r8
  void *v18; // rcx
  _BYTE *v19; // rdx
  size_t v20; // r8
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  _QWORD *v23; // [rsp+38h] [rbp-40h]
  _QWORD *v24; // [rsp+40h] [rbp-38h]

  v3 = 0x1FFFFFFFFFFFFFFFLL;
  v5 = (a2 - (_BYTE *)*a1) >> 3;
  v7 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3;
  if ( v7 == 0x1FFFFFFFFFFFFFFFLL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v7 + 1;
  v10 = ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3;
  v11 = v10 >> 1;
  if ( v10 <= 0x1FFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v7 + 1;
  }
  size_of = std::_Get_size_of_n<8>(v3);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64)v13;
  v22[0] = a1;
  v22[2] = v3;
  v16 = &v13[8 * v5];
  *(_QWORD *)v16 = v14;
  v17 = a1[1];
  v18 = v13;
  v19 = *a1;
  v24 = v16 + 8;
  v23 = v16;
  if ( a2 == v17 )
  {
    v20 = v17 - v19;
  }
  else
  {
    memmove_0(v13, v19, a2 - (_BYTE *)*a1);
    v19 = a2;
    v20 = (_BYTE *)a1[1] - a2;
    v23 = (_QWORD *)v15;
    v18 = v16 + 8;
  }
  memmove_0(v18, v19, v20);
  v22[1] = 0LL;
  std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Change_array((__int64)a1, v15, v9, v3);
  std::vector<IMMERSIVE_WINDOW_MESSAGE_SERVICE_HOTKEY_REGISTRATION const *>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v22);
  return v16;
}
