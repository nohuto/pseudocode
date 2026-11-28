/*
 * XREFs of ?GetDefaultAppId@?A0x2253f00a@@YAJPEAUIApplicationAssociationRegistrationInternal@@PEBGPEAPEAG@Z @ 0x1801C6844
 * Callers:
 *     ?SyncActionProtocolSettings@@YAXPEBG@Z @ 0x180104F34 (-SyncActionProtocolSettings@@YAXPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800514C8 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18010582C (-GetAppIdFromProgId@ImmersiveAssociationHelpers@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall `anonymous namespace'::GetDefaultAppId(
        _anonymous_namespace_ *this,
        struct IApplicationAssociationRegistrationInternal *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  int AppIdFromProgId; // ebx
  HSTRING *v10; // r8
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  ImmersiveAssociationHelpers *v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  HSTRING string; // [rsp+80h] [rbp+30h] BYREF

  *a3 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v7 = *(_QWORD *)this;
  v8 = -1LL;
  v16 = -1LL;
  v17 = -1LL;
  AppIdFromProgId = (*(__int64 (__fastcall **)(_anonymous_namespace_ *, struct IApplicationAssociationRegistrationInternal *, __int64, __int64))(v7 + 72))(
                      this,
                      a2,
                      1LL,
                      2LL);
  if ( AppIdFromProgId >= 0 )
  {
    string = 0LL;
    WindowsDeleteString(0LL);
    string = 0LL;
    AppIdFromProgId = ImmersiveAssociationHelpers::GetAppIdFromProgId(v15, (unsigned __int16 *)&string, v10);
    if ( AppIdFromProgId >= 0 )
    {
      StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      do
        ++v8;
      while ( StringRawBuffer[v8] );
      AppIdFromProgId = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, StringRawBuffer, v8, (__int64)&v15, a3);
    }
    WindowsDeleteString(string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)AppIdFromProgId;
}
