/*
 * XREFs of ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801AD084
 * Callers:
 *     ?ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAUHSTRING__@@1_K2W4ActivationSource@2345@@Z @ 0x1801A1F70 (-ExecuteActionOnContactFromSource@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800686A0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x1801AAE30 (--$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContact.c)
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4ControlType@1234@PEAUIContact2@234@PEAUHSTRING__@@2222PEAUIShellItem@@PEAUIContactPreferenceManager@1234@PEAPEAUIContactActionControlItem@1234@@Z @ 0x1801AD42C (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJW4Contro.c)
 *     ?DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@@Z @ 0x1801B94A0 (-DeserializeEmailActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@.c)
 *     ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x1801B953C (-DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@P.c)
 *     ?DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAU5@1@Z @ 0x1801B992C (-DeserializeServiceActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING_.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
        Windows::ApplicationModel::Contacts::Internal *this,
        struct Windows::ApplicationModel::Contacts::IContact2 *a2,
        HSTRING a3,
        void **a4)
{
  struct Windows::ApplicationModel::Contacts::IContact2 *v4; // rbx
  struct Windows::ApplicationModel::Contacts::IContact2 *v5; // rdi
  const WCHAR *StringRawBuffer; // rax
  char v8; // r12
  int Instance; // esi
  unsigned __int64 v10; // r14
  unsigned int v11; // r15d
  HSTRING *v12; // r9
  int v13; // eax
  HSTRING v14; // rbx
  HSTRING v15; // rdi
  __int64 v16; // rsi
  struct Windows::ApplicationModel::Contacts::IContactAddress **v17; // r8
  HSTRING *v18; // r8
  HSTRING v19; // rdi
  HSTRING v20; // rsi
  __int64 v21; // rbx
  HSTRING v23; // [rsp+50h] [rbp-B0h] BYREF
  UINT32 length; // [rsp+58h] [rbp-A8h] BYREF
  HSTRING string; // [rsp+60h] [rbp-A0h] BYREF
  HSTRING v26; // [rsp+68h] [rbp-98h] BYREF
  void **v27; // [rsp+70h] [rbp-90h]
  struct Windows::ApplicationModel::Contacts::IContact2 *v28; // [rsp+78h] [rbp-88h]
  Windows::ApplicationModel::Contacts::Internal *v29; // [rsp+80h] [rbp-80h]
  __int64 v30; // [rsp+88h] [rbp-78h] BYREF
  __int64 v31; // [rsp+90h] [rbp-70h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v32; // [rsp+98h] [rbp-68h] BYREF
  HSTRING v33; // [rsp+A0h] [rbp-60h] BYREF
  struct Windows::ApplicationModel::Contacts::IContact2 *v34; // [rsp+A8h] [rbp-58h] BYREF
  const WCHAR *v35; // [rsp+B0h] [rbp-50h]
  HSTRING_HEADER v36; // [rsp+B8h] [rbp-48h] BYREF
  HSTRING v37; // [rsp+D0h] [rbp-30h]
  HSTRING_HEADER v38; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-10h]
  HSTRING_HEADER hstringHeader; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v41; // [rsp+110h] [rbp+10h]

  v4 = a2;
  v28 = a2;
  v5 = this;
  v29 = this;
  v27 = a4;
  length = 0;
  StringRawBuffer = WindowsGetStringRawBuffer((HSTRING)a2, &length);
  v35 = StringRawBuffer;
  v8 = 0;
  Instance = -2147024809;
  v10 = 0LL;
  while ( !v8 )
  {
    if ( CompareStringOrdinal(StringRawBuffer, length, (LPCWCH)(&off_18040ACC0)[v10], -1, 1) == 2 )
    {
      v8 = 1;
      v11 = *((_DWORD *)&off_18040ACC0 + 2 * v10 + 2);
      if ( v11 < 2 )
        goto LABEL_8;
      if ( v11 == 2 )
      {
        WindowsDeleteString(0LL);
        v26 = 0LL;
        Instance = Windows::ApplicationModel::Contacts::Internal::DeserializeEmailActivationContext(
                     a3,
                     (HSTRING)&v26,
                     v18);
        if ( Instance >= 0 )
        {
          v37 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v36, &pszDefault, 1u, 0);
          v19 = v37;
          v20 = v26;
          v39 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, &pszDefault, 1u, 0);
          v21 = v39;
          v41 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       2LL,
                       v29,
                       v41,
                       v28,
                       v21,
                       v20,
                       v19,
                       0LL,
                       0LL,
                       v27);
        }
        WindowsDeleteString(v26);
        goto LABEL_19;
      }
      if ( v11 == 3 )
      {
        v23 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        Instance = Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
                     a3,
                     (HSTRING)&v23,
                     v17);
        if ( Instance >= 0 )
        {
          v31 = (__int64)v23;
          v37 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v36, &pszDefault, 1u, 0);
          v33 = v37;
          string = 0LL;
          v30 = 0LL;
          v32 = v4;
          v34 = v5;
          Instance = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
                       v27,
                       &v34,
                       &v33,
                       (HSTRING *)&v32,
                       (struct Windows::ApplicationModel::Contacts::IContactAddress **)&v31,
                       (struct IShellItem **)&v30,
                       (struct IUnknown **)&string);
        }
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v23);
        goto LABEL_19;
      }
      if ( v11 - 4 <= 1 )
      {
LABEL_8:
        WindowsDeleteString(0LL);
        string = 0LL;
        WindowsDeleteString(0LL);
        v23 = 0LL;
        v13 = Windows::ApplicationModel::Contacts::Internal::DeserializeServiceActivationContext(
                a3,
                (HSTRING)&v23,
                &string,
                v12);
        v14 = v23;
        Instance = v13;
        v15 = string;
        if ( v13 >= 0 )
        {
          v41 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, &pszDefault, 1u, 0);
          v16 = v41;
          v39 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v38, &pszDefault, 1u, 0);
          Instance = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItem_CreateInstance(
                       v11,
                       v29,
                       v39,
                       v28,
                       v16,
                       v14,
                       v15,
                       0LL,
                       0LL,
                       v27);
        }
        WindowsDeleteString(v15);
        WindowsDeleteString(v14);
      }
    }
    else
    {
      v8 = 0;
    }
LABEL_19:
    v4 = v28;
    v10 += 2LL;
    v5 = v29;
    StringRawBuffer = v35;
    if ( v10 >= 12 )
      return (unsigned int)Instance;
  }
  return (unsigned int)Instance;
}
