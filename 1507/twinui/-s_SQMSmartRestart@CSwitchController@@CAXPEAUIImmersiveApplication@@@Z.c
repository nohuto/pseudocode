/*
 * XREFs of ?s_SQMSmartRestart@CSwitchController@@CAXPEAUIImmersiveApplication@@@Z @ 0x1801DF0C4
 * Callers:
 *     ?_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z @ 0x18004F9CC (-_CheckSmartRestart@CSwitchController@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 *     ?WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z @ 0x1801CB388 (-WinSqmCreateStringStreamEntryEx@@YAXPEAU_SQM_STREAM_ENTRY_EX@@PEBG@Z.c)
 */

void __fastcall CSwitchController::s_SQMSmartRestart(struct IImmersiveApplication *a1)
{
  __int64 v2; // rax
  __int64 v3; // rax
  unsigned __int16 *v4; // [rsp+30h] [rbp-50h] BYREF
  __int64 v5; // [rsp+38h] [rbp-48h]
  __int64 v6; // [rsp+40h] [rbp-40h]
  unsigned __int16 *v7; // [rsp+48h] [rbp-38h] BYREF
  __int64 v8; // [rsp+50h] [rbp-30h]
  __int64 v9; // [rsp+58h] [rbp-28h]
  _BYTE v10[16]; // [rsp+60h] [rbp-20h] BYREF
  _BYTE v11[16]; // [rsp+70h] [rbp-10h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  v2 = *(_QWORD *)a1;
  v8 = -1LL;
  v9 = -1LL;
  if ( (*(int (__fastcall **)(struct IImmersiveApplication *, unsigned __int16 **))(v2 + 32))(a1, &v7) >= 0 )
  {
    v4 = 0LL;
    v5 = 0LL;
    v6 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
    v3 = *(_QWORD *)a1;
    v5 = -1LL;
    v6 = -1LL;
    if ( (*(int (__fastcall **)(struct IImmersiveApplication *, __int64, unsigned __int16 **))(v3 + 120))(a1, 1LL, &v4) >= 0 )
    {
      memset_0(v10, 0, 0x20uLL);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v10, v7);
      WinSqmCreateStringStreamEntryEx((struct _SQM_STREAM_ENTRY_EX *)v11, v4);
      WinSqmAddToStreamEx(0LL, 12556LL, 2LL, v10, 0);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v4);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
}
