/*
 * XREFs of ?RegQueryControllerInstallKey@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEAGKPEAK@Z
 * Callers:
 *     ?ValidateDynamicRequirements@DisjointExperienceConfig@DefaultMultiScreenConfig@@YAJPEA_N@Z
 * Callees:
 *     ?RtlStringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z
 *     __security_check_cookie
 *     KappxParsePackageFullNameFromToken
 *     memset
 */

__int64 __fastcall DefaultMultiScreenConfig::DisjointExperienceConfig::RegQueryControllerInstallKey(
        DefaultMultiScreenConfig::DisjointExperienceConfig *this,
        unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  __int64 v4; // rdx
  const wchar_t *v7; // rcx
  _OWORD *v8; // rax
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  int v16; // ebx
  ULONG v17; // esi
  NTSTATUS v18; // eax
  size_t v19; // rdx
  ULONG ResultLength; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE KeyHandle; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v23; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING String1; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING v25; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-88h] BYREF
  const void *v27[2]; // [rsp+88h] [rbp-78h] BYREF
  UNICODE_STRING String2; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING v29; // [rsp+A8h] [rbp-58h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B8h] [rbp-48h] BYREF
  _DWORD KeyInformation[136]; // [rsp+F0h] [rbp-10h] BYREF
  _OWORD v32[2]; // [rsp+310h] [rbp+210h] BYREF
  _OWORD v33[3]; // [rsp+330h] [rbp+230h] BYREF
  _OWORD v34[2]; // [rsp+360h] [rbp+260h]
  _BYTE v35[256]; // [rsp+380h] [rbp+280h] BYREF
  char v36; // [rsp+480h] [rbp+380h] BYREF
  char v37; // [rsp+690h] [rbp+590h] BYREF

  v4 = 2LL;
  *(_WORD *)this = 0;
  *a3 = 0;
  *(&ObjectAttributes.Length + 1) = 0;
  v7 = L"\\Registry\\Machine\\Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\P"
        "ackageRepository\\Packages";
  *(&ObjectAttributes.Attributes + 1) = 0;
  v8 = v35;
  do
  {
    v9 = *((_OWORD *)v7 + 1);
    *v8 = *(_OWORD *)v7;
    v10 = *((_OWORD *)v7 + 2);
    v8[1] = v9;
    v11 = *((_OWORD *)v7 + 3);
    v8[2] = v10;
    v12 = *((_OWORD *)v7 + 4);
    v8[3] = v11;
    v13 = *((_OWORD *)v7 + 5);
    v8[4] = v12;
    v14 = *((_OWORD *)v7 + 6);
    v8[5] = v13;
    v15 = *((_OWORD *)v7 + 7);
    v7 += 64;
    v8[6] = v14;
    v8[7] = v15;
    v8 += 8;
    --v4;
  }
  while ( v4 );
  ObjectAttributes.RootDirectory = 0LL;
  v26[1] = v35;
  KeyHandle = 0LL;
  ObjectAttributes.ObjectName = (PUNICODE_STRING)v26;
  v26[0] = 16777470LL;
  ObjectAttributes.Length = 48;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v16 = ZwOpenKey(&KeyHandle, KEY_READ, &ObjectAttributes);
  if ( v16 >= 0 )
  {
    memset(KeyInformation, 0, sizeof(KeyInformation));
    v17 = 0;
    v33[0] = *(_OWORD *)L"42EB8343-F0BF-4208-BCC6-52F5E308E81B";
    v33[2] = *(_OWORD *)L"08-BCC6-52F5E308E81B";
    String2.Buffer = (wchar_t *)v33;
    v33[1] = *(_OWORD *)L"-F0BF-4208-BCC6-52F5E308E81B";
    v34[0] = *(_OWORD *)L"52F5E308E81B";
    ResultLength = 0;
    *(_OWORD *)((char *)v34 + 10) = *(_OWORD *)L"308E81B";
    *(_QWORD *)&String2.Length = 4849736LL;
    *(_QWORD *)&v29.Length = 1835034LL;
    v29.Buffer = (wchar_t *)v32;
    v32[0] = *(_OWORD *)L"8wekyb3d8bbwe";
    *(_OWORD *)((char *)v32 + 12) = *(_OWORD *)L"3d8bbwe";
    while ( v16 >= 0 )
    {
      v18 = ZwEnumerateKey(KeyHandle, v17, KeyBasicInformation, KeyInformation, 0x220u, &ResultLength);
      v16 = v18;
      if ( v18 == STATUS_NO_MORE_ENTRIES )
      {
        v16 = 0;
        break;
      }
      if ( v18 >= 0 )
      {
        LOWORD(v27[0]) = KeyInformation[3];
        WORD1(v27[0]) = KeyInformation[3];
        *(_QWORD *)&String1.Length = 34078720LL;
        HIDWORD(v27[0]) = 0;
        v27[1] = &KeyInformation[4];
        String1.Buffer = (wchar_t *)&v36;
        v25.Buffer = (wchar_t *)&v37;
        *(_QWORD *)&v25.Length = 34078720LL;
        v16 = KappxParsePackageFullNameFromToken(v27, (__int64)&String1, (__int64)&v25);
        if ( v16 >= 0 && !RtlCompareUnicodeString(&String1, &String2, 1u) && !RtlCompareUnicodeString(&v25, &v29, 1u) )
        {
          v23 = 0LL;
          v16 = RtlStringCchCopyNExW(
                  (unsigned __int16 *)this,
                  v19,
                  (const unsigned __int16 *)&KeyInformation[4],
                  (unsigned __int64)KeyInformation[3] >> 1,
                  &v23);
          if ( v16 >= 0 )
          {
            *a3 = ((char *)v23 - (char *)this) >> 1;
            break;
          }
        }
      }
      ++v17;
    }
    ZwClose(KeyHandle);
  }
  return (unsigned int)v16;
}
