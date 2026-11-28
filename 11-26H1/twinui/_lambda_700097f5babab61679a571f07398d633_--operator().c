/*
 * XREFs of _lambda_700097f5babab61679a571f07398d633_::operator() @ 0x1801B4B44
 * Callers:
 *     IterateOverIterator_XWinRT::InterfaceLifetimeTraits_Windows::ApplicationModel::Contacts::ContactPhone____lambda_700097f5babab61679a571f07398d633__&_ @ 0x1801B2DB8 (IterateOverIterator_XWinRT--InterfaceLifetimeTraits_Windows--ApplicationModel--Cont_ea_1801B2DB8.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18001ECAC (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z @ 0x1800396B8 (-AddOne@HStringReference@Wrappers@WRL@Microsoft@@CAII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005BCE0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x1800EFE74 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801A758C (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1801A7AD0 (-MarkLeftToRightEmbedding@@YAJPEAUHSTRING__@@PEAPEAU1@@Z.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801A9144 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801AD42C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall lambda_700097f5babab61679a571f07398d633_::operator()(_QWORD *a1, __int64 *a2)
{
  __int64 (__fastcall *v4)(__int64 *, HSTRING *); // rbx
  int v5; // ebx
  __int64 v6; // rax
  unsigned __int64 v7; // rdi
  unsigned int v8; // ebx
  char *StringRawBuffer; // rax
  int v10; // eax
  __int64 v11; // r12
  __int64 v12; // r13
  unsigned int v13; // r8d
  HSTRING_HEADER *v14; // rax
  int v15; // edx
  unsigned int v16; // r8d
  const WCHAR *v17; // rbx
  UINT32 v18; // eax
  __int64 v19; // r14
  unsigned int v20; // r8d
  HSTRING v21; // rsi
  HSTRING v22; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v23; // rdi
  int v24; // eax
  int v26; // [rsp+50h] [rbp-B0h] BYREF
  void *v27; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v29; // [rsp+68h] [rbp-98h] BYREF
  PCWSTR sourceString[3]; // [rsp+70h] [rbp-90h] BYREF
  const WCHAR *v31; // [rsp+88h] [rbp-78h] BYREF
  PVOID Reserved1; // [rsp+90h] [rbp-70h]
  HSTRING v33; // [rsp+98h] [rbp-68h]
  HSTRING_HEADER hstringHeader; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v35; // [rsp+B8h] [rbp-48h]
  HSTRING_HEADER v36; // [rsp+C0h] [rbp-40h] BYREF
  HSTRING_HEADER v37; // [rsp+E0h] [rbp-20h] BYREF

  v4 = *(__int64 (__fastcall **)(__int64 *, HSTRING *))(*a2 + 48);
  WindowsDeleteString(0LL);
  v29 = 0LL;
  v5 = v4(a2, &v29);
  if ( v5 >= 0 )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v5 = MarkLeftToRightEmbedding(v29, &string);
    if ( v5 >= 0 )
    {
      v6 = *a2;
      v26 = 0;
      v5 = (*(__int64 (__fastcall **)(__int64 *, int *))(v6 + 64))(a2, &v26);
      if ( v5 >= 0 )
      {
        v7 = -1LL;
        v8 = -1;
        if ( v26 )
        {
          if ( v26 == 1 )
          {
            v8 = 11303;
          }
          else if ( v26 == 2 )
          {
            v8 = 11302;
          }
        }
        else
        {
          v8 = 11301;
        }
        memset(sourceString, 0, sizeof(sourceString));
        StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
        if ( v8 == -1 )
          v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
                  (__int64)sourceString,
                  StringRawBuffer,
                  0xFFFFFFFFFFFFFFFFuLL);
        else
          v10 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                  (__int64)sourceString,
                  (HINSTANCE)&_ImageBase,
                  v8,
                  StringRawBuffer);
        v5 = v10;
        if ( v10 >= 0 )
        {
          v27 = 0LL;
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
          v11 = a1[1];
          v12 = *(_QWORD *)(*a1 + 120LL);
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v36, (const WCHAR **)&off_18040AD20, v13);
          v17 = sourceString[0];
          Reserved1 = v14[1].Reserved.Reserved1;
          v33 = v29;
          v35 = 0LL;
          do
            ++v7;
          while ( sourceString[0][v7] );
          if ( v7 > 0xFFFFFFFF )
          {
            Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)0x80070216LL);
            JUMPOUT(0x1801B4DF3LL);
          }
          v18 = Microsoft::WRL::Wrappers::HStringReference::AddOne(v7, v15, v16);
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, v17, v18, v7);
          v19 = v35;
          v31 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 120LL))(*a1);
          v21 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v37, &v31, v20)[1].Reserved.Reserved1;
          v22 = *(HSTRING *)(*a1 + 72LL);
          v23 = *(struct Windows::ApplicationModel::Contacts::IContact2 **)(*a1 + 112LL);
          v24 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a1 + 112LL))(*a1);
          v5 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                 v24,
                 v23,
                 v22,
                 v21,
                 v19,
                 (__int64)v33,
                 (__int64)Reserved1,
                 v12,
                 v11,
                 &v27);
          if ( v5 >= 0 && v27 )
            v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 96LL) + 104LL))(*(_QWORD *)(*a1 + 96LL));
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v27);
        }
        Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)sourceString);
      }
    }
    WindowsDeleteString(string);
  }
  WindowsDeleteString(v29);
  return (unsigned int)v5;
}
