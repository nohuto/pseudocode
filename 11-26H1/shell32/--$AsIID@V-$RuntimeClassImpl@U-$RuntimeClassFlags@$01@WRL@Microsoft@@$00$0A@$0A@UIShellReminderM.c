/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1801C7050
 * Callers:
 *     CPostBootReminder_CreateInstance @ 0x1801E6470 (CPostBootReminder_CreateInstance.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellReminderManager@@UIShellServiceObject@@UIQueryContinue@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18042C730 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIShellRem.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180064680 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IShellReminderManager,IShellServiceObject,IQueryContinue>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  int v4; // r11d
  int v6; // ebx
  const GUID *v7; // rcx
  __int64 v8; // r9
  _QWORD *v9; // r8
  __int64 v10; // r9
  __int64 v11; // r11

  v3 = a1;
  v4 = 0;
  *a3 = 0LL;
  if ( *(_DWORD *)a2 )
  {
    if ( *(_DWORD *)a2 == -1769022575
      && *(_DWORD *)(a2 + 4) == 1227917936
      && *(_DWORD *)(a2 + 8) == 358560387
      && *(_DWORD *)(a2 + 12) == -110851453 )
    {
      goto LABEL_10;
    }
  }
  else if ( !*(_DWORD *)(a2 + 4) && *(_DWORD *)(a2 + 8) == 192 && *(_DWORD *)(a2 + 12) == 1174405120 )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, __int64, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, a1);
    return 0LL;
  }
  if ( !InlineIsEqualGUID((const GUID *)a2, &GUID_8e282aae_ace9_4821_83ad_849c1d08939d) )
  {
    if ( InlineIsEqualGUID(v7, &GUID_7307055c_b24a_486b_9f25_163e597a28a9) )
    {
      v3 = v10 + 16;
      *v9 = v3;
      v6 = v11;
    }
    else
    {
      v6 = -2147467262;
      v3 = v11;
    }
    if ( v6 < 0 )
      return (unsigned int)v6;
    goto LABEL_17;
  }
  v3 = v8 + 8;
LABEL_10:
  *a3 = v3;
  v6 = v4;
LABEL_17:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return (unsigned int)v6;
}
