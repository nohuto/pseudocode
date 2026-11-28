/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012E610
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058A8C0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18058A8C0.c)
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UISyncIntegrationManager@@UISyncIntegrationManagerPrivate@@VFtmBase@23@@Details@WRL@Microsoft@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18058A8D0 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_18058A8D0.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ISyncIntegrationManager,ISyncIntegrationManagerPrivate,Microsoft::WRL::FtmBase>::QueryInterface(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  bool v4; // zf
  int v5; // ebx

  *a3 = 0LL;
  if ( *a2 )
  {
    if ( *a2 == -285086839 )
    {
      if ( a2[1] == 1120623129 && a2[2] == 250711228 && a2[3] == 460965590 )
      {
        *a3 = a1;
LABEL_28:
        v5 = 0;
        goto LABEL_29;
      }
    }
    else if ( *a2 == -1745392377 && a2[1] == 1096160188 && a2[2] == -1081036407 && a2[3] == -1210457850 )
    {
      *a3 = a1 + 8;
      goto LABEL_28;
    }
  }
  else if ( !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    (*(void (__fastcall **)(__int64, _DWORD *, _QWORD *, __int64))(*(_QWORD *)a1 + 8LL))(a1, a2, a3, 192LL);
    return 0;
  }
  v3 = a1 + 16;
  if ( *a2 == -1796592748 )
  {
    if ( a2[1] != 1239476684 || a2[2] != 1693384640 )
      goto LABEL_13;
    v4 = a2[3] == -1873047606;
  }
  else
  {
    if ( *a2 != 3 || a2[1] || a2[2] != 192 )
      goto LABEL_13;
    v4 = a2[3] == 1174405120;
  }
  if ( !v4 )
  {
LABEL_13:
    v5 = -2147467262;
    goto LABEL_14;
  }
  v5 = 0;
  *a3 = v3;
LABEL_14:
  if ( v5 >= 0 )
LABEL_29:
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
  return (unsigned int)v5;
}
