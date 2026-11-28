/*
 * XREFs of ?ReadCredentialContextReg@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14003AD2C
 * Callers:
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400698C0 (-WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x140007954 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_d @ 0x140029F68 (WPP_SF_d.c)
 *     ?Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG1@Z @ 0x14003AE34 (-Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHKE.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140064CB0 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?CleanupCredentialContextReg@@YAXXZ @ 0x140096630 (-CleanupCredentialContextReg@@YAXXZ.c)
 */

void __fastcall ReadCredentialContextReg(struct _WLSM_GLOBAL_CONTEXT *a1)
{
  int v2; // eax
  HLOCAL v3; // rcx
  int v4; // eax
  HLOCAL hMem[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(hMem, 0, 24);
  v2 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::Initialize(hMem);
  if ( v2 < 0 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x8Bu,
        (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids,
        v2);
    }
    v3 = hMem[0];
    if ( !hMem[0] )
      return;
LABEL_16:
    LocalFree(v3);
    return;
  }
  if ( !hMem[0] )
    return;
  v4 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, hMem[0], 1LL);
  if ( v4 >= 0 )
  {
    CleanupCredentialContextReg();
    v3 = hMem[0];
    goto LABEL_16;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x8Cu, (__int64)&WPP_3b1d871aa478334b34922e6f932732a1_Traceguids, v4);
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)hMem);
}
