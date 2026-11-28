/*
 * XREFs of AppXLookupPerMachineValue @ 0x1800B5198
 * Callers:
 *     AppXLookupDisplayName @ 0x1800B50C0 (AppXLookupDisplayName.c)
 *     AppXLookupMoniker @ 0x1800B5130 (AppXLookupMoniker.c)
 * Callees:
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x180031D18 (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x180032778 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z @ 0x180032944 (-AppendString@StringBuilder@Common@@QEAAJPEBUCOMMON_STRING@2@@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x180032A24 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z @ 0x18003398C (-GetStringValue@RegistryKey@Common@@QEAAJPEBG_KAEAVStringBuffer@2@PEAK@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x180033AEC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 */

__int64 __fastcall AppXLookupPerMachineValue(void *a1, const unsigned __int16 *a2, unsigned int a3, _QWORD *a4)
{
  unsigned int v4; // ebx
  int appended; // eax
  HKEY hKey; // [rsp+38h] [rbp-19h] BYREF
  int v11; // [rsp+40h] [rbp-11h] BYREF
  __int64 v12; // [rsp+48h] [rbp-9h]
  int v13; // [rsp+50h] [rbp-1h]
  int (**v14)(Common::StringBufferBuilder *__hidden, unsigned int); // [rsp+58h] [rbp+7h] BYREF
  const unsigned __int16 **v15; // [rsp+60h] [rbp+Fh]
  int *v16; // [rsp+68h] [rbp+17h]
  const unsigned __int16 *v17[2]; // [rsp+70h] [rbp+1Fh] BYREF
  int v18; // [rsp+80h] [rbp+2Fh]
  int v19; // [rsp+88h] [rbp+37h] BYREF
  __int64 v20; // [rsp+90h] [rbp+3Fh]
  int v21; // [rsp+98h] [rbp+47h]

  v4 = 0;
  v20 = 0LL;
  v15 = (const unsigned __int16 **)&v19;
  v19 = 0;
  v14 = (int (**)(Common::StringBufferBuilder *__hidden, unsigned int))&Common::StringBufferBuilder::`vftable';
  v21 = 0;
  v16 = &v19;
  v17[1] = 0LL;
  LODWORD(v17[0]) = 0;
  v18 = 0;
  v12 = 0LL;
  v11 = 0;
  v13 = 0;
  hKey = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)v17);
  if ( appended < 0
    || (appended = Common::StringBuilder::AppendString(
                     (Common::StringBuilder *)&v14,
                     &perMachineSidNameMappingsRegistryLocation),
        appended < 0)
    || (appended = Common::StringBuilder::AppendChar(&v14), appended < 0)
    || (appended = Common::StringBuilder::AppendString((Common::StringBuilder *)&v14, v17), appended < 0)
    || (appended = Common::RegistryKey::Open(&hKey, HKEY_LOCAL_MACHINE, v15[1], 0x20019u), appended < 0)
    || (appended = Common::RegistryKey::GetStringValue(
                     (Common::RegistryKey *)&hKey,
                     a2,
                     a3,
                     (struct Common::StringBuffer *)&v11),
        appended < 0) )
  {
    v4 = appended;
  }
  else
  {
    *a4 = v12;
    v12 = 0LL;
    v11 = 0;
    v13 = 0;
  }
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v11);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)v17);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v19);
  return v4;
}
