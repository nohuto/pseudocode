/*
 * XREFs of ?s_GetSqmableIdentifiersForApp@CAppCrusher@@CAJPEAUIImmersiveApplication@@PEAPEAG1@Z @ 0x18001022C
 * Callers:
 *     ?s_SendAppCrusherSQM@CAppCrusher@@CAXPEAUAC_CLOSE_INFO@@@Z @ 0x18001016C (-s_SendAppCrusherSQM@CAppCrusher@@CAXPEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CAppCrusher::s_GetSqmableIdentifiersForApp(
        struct IImmersiveApplication *a1,
        unsigned __int16 **a2,
        unsigned __int16 **a3)
{
  int SqmableIdentifiersForApp; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+28h] [rbp-20h]
  __int64 v10; // [rsp+30h] [rbp-18h]

  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  v9 = -1LL;
  v10 = -1LL;
  SqmableIdentifiersForApp = (*(__int64 (__fastcall **)(struct IImmersiveApplication *, __int64 *))(*(_QWORD *)a1 + 32LL))(
                               a1,
                               &v8);
  if ( SqmableIdentifiersForApp >= 0 )
    SqmableIdentifiersForApp = GetSqmableIdentifiersForApp(v8, a2, a3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v8);
  return (unsigned int)SqmableIdentifiersForApp;
}
