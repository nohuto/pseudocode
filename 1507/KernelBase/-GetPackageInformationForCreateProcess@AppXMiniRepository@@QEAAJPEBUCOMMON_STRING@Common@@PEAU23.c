/*
 * XREFs of ?GetPackageInformationForCreateProcess@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@PEAU23@PEAPEAXPEAIPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x1800324A4
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18002F190 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     AppXGetPackageCapabilities @ 0x180031290 (AppXGetPackageCapabilities.c)
 *     AppXGetPackageSid @ 0x1800314D0 (AppXGetPackageSid.c)
 * Callees:
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_ATTRIBUTES@@PEAK@Z @ 0x180032174 (-ReadPackageCapabilities@AppXMiniRepository@@AEAAJAEAVRegistryKey@Common@@HPEAHPEAPEAU_SID_AND_A.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z @ 0x180033890 (-GetValue@RegistryKey@Common@@QEAAJPEBG_KAEAVByteBuffer@2@PEAK@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003398C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegQueryValueExW @ 0x180036640 (RegQueryValueExW.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall AppXMiniRepository::GetPackageInformationForCreateProcess(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        struct Common::COMMON_STRING *a3,
        void **a4,
        unsigned int *a5,
        int *a6,
        struct _SID_AND_ATTRIBUTES **a7,
        unsigned int *a8)
{
  unsigned int v8; // r15d
  void *v10; // rbx
  struct _SID_AND_ATTRIBUTES *v12; // rdi
  PSID v13; // r14
  int StringValue; // esi
  LSTATUS v15; // eax
  int Value; // eax
  ULONG v17; // esi
  ULONG v18; // ebx
  size_t v19; // r8
  AppXMiniRepository *v20; // rcx
  unsigned int *v21; // rcx
  void *v22; // rax
  int *v23; // rcx
  unsigned int *lpData; // [rsp+28h] [rbp-59h]
  unsigned int *lpDataa; // [rsp+28h] [rbp-59h]
  HKEY hKey; // [rsp+38h] [rbp-49h] BYREF
  void *v28; // [rsp+40h] [rbp-41h] BYREF
  BYTE Data[8]; // [rsp+48h] [rbp-39h] BYREF
  struct _SID_AND_ATTRIBUTES *v30; // [rsp+50h] [rbp-31h] BYREF
  int v31; // [rsp+58h] [rbp-29h] BYREF
  int v32; // [rsp+60h] [rbp-21h] BYREF
  __int64 v33; // [rsp+68h] [rbp-19h]
  int v34; // [rsp+70h] [rbp-11h]
  size_t Size; // [rsp+78h] [rbp-9h] BYREF
  PSID Sid; // [rsp+80h] [rbp-1h]
  int v37; // [rsp+88h] [rbp+7h]
  DWORD cbData; // [rsp+D0h] [rbp+4Fh] BYREF

  v8 = 0;
  v10 = 0LL;
  v12 = 0LL;
  v28 = 0LL;
  v13 = 0LL;
  hKey = 0LL;
  v30 = 0LL;
  Sid = 0LL;
  LODWORD(Size) = 0;
  v37 = 0;
  if ( *(_DWORD *)a2 )
  {
    StringValue = AppXMiniRepository::OpenPackageKey(this, a2, &hKey, &v31);
    if ( StringValue < 0 )
      goto LABEL_16;
    v33 = 0LL;
    v32 = 0;
    v34 = 0;
    StringValue = Common::RegistryKey::GetStringValue(
                    (Common::RegistryKey *)&hKey,
                    L"PackageRootFolder",
                    0x7FFFuLL,
                    (struct Common::StringBuffer *)&v32,
                    lpData);
    if ( StringValue < 0 )
      goto LABEL_15;
    cbData = 4;
    v15 = RegQueryValueExW(hKey, L"PackageStatus", 0LL, 0LL, Data, &cbData);
    StringValue = v15;
    if ( v15 > 0 )
      StringValue = (unsigned __int16)v15 | 0x80070000;
    if ( StringValue >= 0 )
    {
      v8 = *(_DWORD *)Data;
    }
    else if ( StringValue != -2147024894 )
    {
LABEL_15:
      Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v32);
      goto LABEL_16;
    }
    Value = Common::RegistryKey::GetValue(
              (Common::RegistryKey *)&hKey,
              L"PackageSid",
              0x44uLL,
              (struct Common::ByteBuffer *)&Size,
              lpDataa);
    v13 = Sid;
    StringValue = Value;
    if ( Value >= 0 )
    {
      v17 = Size;
      if ( (unsigned int)Size >= 0xC && v17 >= RtlLengthSid(Sid) && RtlValidSid(v13) )
      {
        v18 = v17;
        StringValue = Common::GlobalHeap::Alloc(v17, &v28);
        if ( StringValue < 0 )
        {
          v10 = v28;
        }
        else
        {
          v19 = v18;
          v10 = v28;
          memcpy_0(v28, v13, v19);
          StringValue = AppXMiniRepository::ReadPackageCapabilities(v20, &hKey, v31, (int *)&v28, &v30, &cbData);
          if ( StringValue < 0 )
          {
            v12 = v30;
          }
          else
          {
            StringValue = 0;
            v21 = a8;
            *(_DWORD *)a3 = v32;
            *((_QWORD *)a3 + 1) = v33;
            *v21 = cbData;
            v22 = v10;
            v23 = a6;
            v10 = 0LL;
            *a4 = v22;
            v33 = 0LL;
            *v23 = (int)v28;
            v32 = 0;
            v34 = 0;
            *a7 = v30;
            *a5 = v8;
          }
        }
      }
      else
      {
        StringValue = -2147023559;
      }
    }
    goto LABEL_15;
  }
  StringValue = -2147024809;
LABEL_16:
  Common::GlobalHeap::Free(v13);
  Common::GlobalHeap::Free(v12);
  Common::GlobalHeap::Free(v10);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  return (unsigned int)StringValue;
}
