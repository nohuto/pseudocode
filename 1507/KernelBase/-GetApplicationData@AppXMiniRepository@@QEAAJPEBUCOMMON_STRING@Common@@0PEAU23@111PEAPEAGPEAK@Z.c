/*
 * XREFs of ?GetApplicationData@AppXMiniRepository@@QEAAJPEBUCOMMON_STRING@Common@@0PEAU23@111PEAPEAGPEAK@Z @ 0x1800B6FF0
 * Callers:
 *     AppXGetApplicationData @ 0x1800B4E30 (AppXGetApplicationData.c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x180002C70 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z @ 0x180031FAC (-OpenPackageKey@AppXMiniRepository@@AEAAJPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@PEAH@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180032778 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18003295C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180032CA8 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003398C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 *     ?GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z @ 0x1800B742C (-GetMultiStringValue@RegistryKey@Common@@QEAAJPEBGPEAGPEAK@Z.c)
 */

__int64 __fastcall AppXMiniRepository::GetApplicationData(
        AppXMiniRepository *this,
        const unsigned __int16 **a2,
        const unsigned __int16 **a3,
        struct Common::COMMON_STRING *a4,
        struct Common::COMMON_STRING *a5,
        struct Common::COMMON_STRING *a6,
        struct Common::COMMON_STRING *a7,
        unsigned __int16 **a8,
        unsigned int *a9)
{
  unsigned __int16 *v11; // rbx
  char v12; // r14
  int StringValue; // edi
  const unsigned __int16 *v14; // rdx
  __int64 v15; // rax
  unsigned __int16 *v16; // rdi
  const unsigned __int16 *v17; // rdx
  struct Common::COMMON_STRING *v18; // rcx
  struct Common::COMMON_STRING *v19; // rcx
  struct Common::COMMON_STRING *v20; // rcx
  unsigned __int16 *v21; // rcx
  HKEY hKey; // [rsp+38h] [rbp-91h] BYREF
  HKEY v24; // [rsp+40h] [rbp-89h] BYREF
  int v25; // [rsp+48h] [rbp-81h] BYREF
  __int64 v26; // [rsp+50h] [rbp-79h]
  int v27; // [rsp+58h] [rbp-71h]
  HKEY v28; // [rsp+60h] [rbp-69h] BYREF
  unsigned __int16 *v29; // [rsp+68h] [rbp-61h] BYREF
  int v30; // [rsp+70h] [rbp-59h] BYREF
  __int64 v31; // [rsp+78h] [rbp-51h]
  int v32; // [rsp+80h] [rbp-49h]
  int v33; // [rsp+88h] [rbp-41h] BYREF
  __int64 v34; // [rsp+90h] [rbp-39h]
  int v35; // [rsp+98h] [rbp-31h]
  int v36; // [rsp+A0h] [rbp-29h] BYREF
  __int64 v37; // [rsp+A8h] [rbp-21h]
  int v38; // [rsp+B0h] [rbp-19h]
  int (**v39[4])(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+B8h] [rbp-11h] BYREF
  unsigned int v40; // [rsp+110h] [rbp+47h] BYREF

  v24 = 0LL;
  v28 = 0LL;
  v11 = 0LL;
  hKey = 0LL;
  v12 = 1;
  v40 = 0;
  v26 = 0LL;
  v25 = 0;
  v27 = 0;
  v34 = 0LL;
  v33 = 0;
  v35 = 0;
  v37 = 0LL;
  v36 = 0;
  v38 = 0;
  v31 = 0LL;
  v30 = 0;
  v32 = 0;
  if ( a2 && a3 )
  {
    StringValue = AppXMiniRepository::OpenPackageKey(this, a2, &v24, (int *)&v29);
    if ( StringValue >= 0 )
    {
      StringValue = Common::RegistryKey::GetStringValue(
                      (Common::RegistryKey *)&v24,
                      L"PackageRootFolder",
                      0x7FFFuLL,
                      (struct Common::StringBuffer *)&v25);
      if ( StringValue >= 0 )
      {
        StringValue = Common::RegistryKey::OpenSubKey(
                        (Common::RegistryKey *)&v24,
                        (const unsigned __int16 *)"A\x00p\x00p\x00l\x00i\x00c\x00a\x00t\x00i\x00o\x00n\x00s",
                        0x20019u,
                        &v28);
        if ( StringValue >= 0 )
        {
          StringValue = Common::RegistryKey::OpenSubKey((Common::RegistryKey *)&v28, a3[1], 0x20019u, &hKey);
          if ( StringValue >= 0 )
          {
            StringValue = Common::RegistryKey::GetStringValue(
                            (Common::RegistryKey *)&hKey,
                            L"DisplayName",
                            0x104uLL,
                            (struct Common::StringBuffer *)&v33);
            if ( StringValue >= 0 )
            {
              StringValue = Common::RegistryKey::GetStringValue(
                              (Common::RegistryKey *)&hKey,
                              L"DefaultStartPage",
                              0x7FFFuLL,
                              (struct Common::StringBuffer *)&v30);
              if ( StringValue >= 0 )
              {
                StringValue = Common::RegistryKey::GetStringValue(
                                (Common::RegistryKey *)&hKey,
                                L"ApplicationLogo",
                                0x7FFFuLL,
                                (struct Common::StringBuffer *)&v36);
                if ( StringValue >= 0 )
                {
                  StringValue = Common::RegistryKey::GetMultiStringValue((Common::RegistryKey *)&hKey, v14, 0LL, &v40);
                  if ( (int)(StringValue + 0x80000000) < 0 || StringValue == -2147024662 )
                  {
                    v15 = 2LL * v40;
                    v29 = 0LL;
                    if ( !is_mul_ok(v40, 2uLL) )
                      v15 = -1LL;
                    Common::GlobalHeap::Alloc((ReservedForLocalUse *)v15, (void **)&v29);
                    v16 = v29;
                    if ( !v29 )
                    {
                      StringValue = -2147024882;
                      goto LABEL_24;
                    }
                    Common::GlobalHeap::Free(0LL);
                    v11 = v16;
                    StringValue = Common::RegistryKey::GetMultiStringValue((Common::RegistryKey *)&hKey, v17, v16, &v40);
                    if ( StringValue < 0 )
                      goto LABEL_24;
                  }
                  else
                  {
                    if ( StringValue != -2147024894 )
                      goto LABEL_24;
                    v12 = 0;
                  }
                  v39[1] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v25;
                  v39[0] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
                  v39[2] = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&v25;
                  StringValue = Common::StringBuilder::AppendChar(v39);
                  if ( StringValue >= 0 )
                  {
                    v18 = a5;
                    *(_DWORD *)a4 = v25;
                    *((_QWORD *)a4 + 1) = v26;
                    *(_DWORD *)v18 = v33;
                    *((_QWORD *)v18 + 1) = v34;
                    v19 = a6;
                    v26 = 0LL;
                    v25 = 0;
                    *(_DWORD *)a6 = v36;
                    *((_QWORD *)v19 + 1) = v37;
                    v20 = a7;
                    v27 = 0;
                    v34 = 0LL;
                    v33 = 0;
                    *(_DWORD *)a7 = v30;
                    *((_QWORD *)v20 + 1) = v31;
                    v35 = 0;
                    v37 = 0LL;
                    v36 = 0;
                    v38 = 0;
                    v31 = 0LL;
                    v30 = 0;
                    v32 = 0;
                    if ( v12 )
                    {
                      v21 = v11;
                      v11 = 0LL;
                      *a8 = v21;
                      *a9 = v40;
                    }
                    else
                    {
                      *a8 = 0LL;
                      *a9 = 0;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    StringValue = -2147024809;
  }
LABEL_24:
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v30);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v36);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v33);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v25);
  Common::GlobalHeap::Free(v11);
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v28 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v28);
  if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v24);
  return (unsigned int)StringValue;
}
