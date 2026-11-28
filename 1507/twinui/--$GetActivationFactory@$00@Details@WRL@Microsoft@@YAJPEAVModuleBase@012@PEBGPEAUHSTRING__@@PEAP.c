/*
 * XREFs of ??$GetActivationFactory@$00@Details@WRL@Microsoft@@YAJPEAVModuleBase@012@PEBGPEAUHSTRING__@@PEAPEAUIActivationFactory@@@Z @ 0x180024F88
 * Callers:
 *     DllGetActivationFactory @ 0x1800126C0 (DllGetActivationFactory.c)
 * Callees:
 *     ?GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PEAPEAUIUnknown@@@Z @ 0x1800256A4 (-GetCacheEntry@Details@WRL@Microsoft@@YAJPEAVModuleBase@123@PEAIAEBU_GUID@@PEBUCreatorMap@123@PE.c)
 *     ?GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x180041F00 (-GetLastEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ @ 0x180041F10 (-GetMidEntryPointer@ModuleBase@Details@WRL@Microsoft@@UEBAPEAPEBUCreatorMap@234@XZ.c)
 *     ?InternalGetRuntimeClassNameStatic@CBrokeredLauncher@@SAPEBGXZ @ 0x180063F00 (-InternalGetRuntimeClassNameStatic@CBrokeredLauncher@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassNameStatic@CBrokeredAppointmentsManager@@SAPEBGXZ @ 0x180063F10 (-InternalGetRuntimeClassNameStatic@CBrokeredAppointmentsManager@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassName@CFolderLauncherOptions@@SAPEBGXZ @ 0x180063F70 (-InternalGetRuntimeClassName@CFolderLauncherOptions@@SAPEBGXZ.c)
 *     ?InternalGetRuntimeClassName@CLauncherOptions@@SAPEBGXZ @ 0x180063F80 (-InternalGetRuntimeClassName@CLauncherOptions@@SAPEBGXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::GetActivationFactory<1>(
        Microsoft::WRL::Details::ModuleBase *this,
        __int64 a2,
        HSTRING a3,
        const struct Microsoft::WRL::Details::CreatorMap *a4)
{
  PCWSTR StringRawBuffer; // r14
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v8)(Microsoft::WRL::Details::ModuleBase *__hidden); // rbx
  const struct Microsoft::WRL::Details::CreatorMap **MidEntryPointer; // rax
  const struct _GUID **v10; // rdi
  const struct Microsoft::WRL::Details::CreatorMap **(__fastcall *v11)(Microsoft::WRL::Details::ModuleBase *__hidden); // rbx
  const struct Microsoft::WRL::Details::CreatorMap **LastEntryPointer; // rax
  const struct Microsoft::WRL::Details::CreatorMap **v13; // rbp
  int v14; // r8d
  int v15; // edx
  unsigned __int16 *v16; // rcx
  const unsigned __int16 *(*v17)(void); // rbx
  const unsigned __int16 *RuntimeClassNameStatic; // rax
  signed __int64 v19; // rax
  const struct _GUID *v20; // r9
  unsigned int v22; // ebx
  struct IUnknown **v23; // [rsp+28h] [rbp-70h]
  int v24; // [rsp+30h] [rbp-68h] BYREF
  BOOL hasEmbedNull; // [rsp+34h] [rbp-64h] BYREF
  _OWORD v26[2]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v27; // [rsp+58h] [rbp-40h]

  *(_QWORD *)a4 = 0LL;
  if ( WindowsIsStringEmpty(a3) || WindowsStringHasEmbeddedNull(a3, &hasEmbedNull) < 0 || hasEmbedNull )
  {
    v22 = -2147024809;
    v26[0] = *(_OWORD *)L"pActivatibleClassId";
    v27 = *(_QWORD *)L"sId";
    v26[1] = *(_OWORD *)L"ibleClassId";
    RoOriginateErrorW(2147942487LL, 19LL, v26);
  }
  else
  {
    StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
    v8 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 40LL);
    if ( v8 == Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer )
      MidEntryPointer = Microsoft::WRL::Details::ModuleBase::GetMidEntryPointer(this);
    else
      MidEntryPointer = v8(this);
    v10 = (const struct _GUID **)(MidEntryPointer + 1);
    v11 = *(const struct Microsoft::WRL::Details::CreatorMap **(__fastcall **)(Microsoft::WRL::Details::ModuleBase *__hidden))(*(_QWORD *)this + 48LL);
    if ( v11 == Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer )
      LastEntryPointer = Microsoft::WRL::Details::ModuleBase::GetLastEntryPointer(this);
    else
      LastEntryPointer = v11(this);
    v13 = LastEntryPointer;
    while ( v10 < (const struct _GUID **)v13 )
    {
      if ( *v10 )
      {
        v17 = *(const unsigned __int16 *(**)(void))(*v10)->Data4;
        if ( v17 == CBrokeredAppointmentsManager::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = CBrokeredAppointmentsManager::InternalGetRuntimeClassNameStatic();
        }
        else if ( v17 == CBrokeredLauncher::InternalGetRuntimeClassNameStatic )
        {
          RuntimeClassNameStatic = CBrokeredLauncher::InternalGetRuntimeClassNameStatic();
        }
        else if ( v17 == CFolderLauncherOptions::InternalGetRuntimeClassName )
        {
          RuntimeClassNameStatic = CFolderLauncherOptions::InternalGetRuntimeClassName();
        }
        else
        {
          RuntimeClassNameStatic = v17 == CLauncherOptions::InternalGetRuntimeClassName
                                 ? CLauncherOptions::InternalGetRuntimeClassName()
                                 : (const unsigned __int16 *)((__int64 (__fastcall *)(_QWORD))v17)(*(_QWORD *)(*v10)->Data4);
        }
        v16 = (unsigned __int16 *)StringRawBuffer;
        v19 = (char *)RuntimeClassNameStatic - (char *)StringRawBuffer;
        do
        {
          v14 = *(unsigned __int16 *)((char *)v16 + v19);
          v15 = *v16 - v14;
          if ( v15 )
            break;
          ++v16;
        }
        while ( v14 );
        if ( !v15 )
        {
          v20 = *v10;
          v24 = 1;
          return Microsoft::WRL::Details::GetCacheEntry(
                   this,
                   (struct Microsoft::WRL::Details::ModuleBase *)&v24,
                   &GUID_00000035_0000_0000_c000_000000000046.Data1,
                   v20,
                   a4,
                   v23);
        }
      }
      ++v10;
    }
    v22 = -2147221231;
    RoOriginateError(2147746065LL, 0LL);
  }
  return v22;
}
