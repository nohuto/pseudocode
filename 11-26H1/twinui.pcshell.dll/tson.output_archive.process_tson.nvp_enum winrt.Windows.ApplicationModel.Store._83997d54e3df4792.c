/*
 * XREFs of ??$process@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@tson@@V?$nvp@AEAG@2@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V42@V?$nvp@AEA_N@2@V52@V52@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@1111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@2$$QEAV?$nvp@AEA_N@1@33@Z
 * Callers:
 *     ??$process@V?$nvp@AEAH@tson@@V?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@2@V?$nvp@AEAG@2@V52@V52@V52@V52@V52@V52@V52@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V62@V?$nvp@AEA_N@2@V72@V72@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAH@1@$$QEAV?$nvp@AEAW4AppInstallType@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAW4AppInstallState@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@1@$$QEAV?$nvp@AEAG@1@3333333$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@4$$QEAV?$nvp@AEA_N@1@55@Z
 * Callees:
 *     ??$process@V?$nvp@AEA_N@tson@@V12@V12@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEA_N@1@00@Z
 *     ??$process@V?$nvp@AEAG@tson@@@output_archive@tson@@AEAAX$$QEAV?$nvp@AEAG@1@@Z
 *     ?save_nothrow@tson@@YAXAEAVoutput_archive@1@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?saveValue@output_archive@tson@@QEAAXK@Z
 */

char __fastcall tson::output_archive::process<tson::nvp<enum winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallState &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<unsigned short &>,tson::nvp<std::wstring &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
        tson::output_archive *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        __int64 *a5,
        __int64 *a6,
        __int64 *a7,
        __int64 *a8,
        __int64 *a9,
        __int64 *a10,
        __int64 *a11,
        __int64 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15)
{
  char v15; // r10
  __int64 v19; // rax
  __int64 v20; // rax

  v15 = *(_BYTE *)(a2 + 8);
  *(_QWORD *)a1 = *(_QWORD *)a2;
  *((_BYTE *)a1 + 8) = v15;
  tson::output_archive::saveValue(a1, **(_DWORD **)(a2 + 16));
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a3);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a4);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a5);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a6);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a7);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a8);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a9);
  tson::output_archive::process<tson::nvp<unsigned short &>>((__int64)a1, a10);
  v19 = *a11;
  *((_BYTE *)a1 + 8) = *((_BYTE *)a11 + 8);
  *(_QWORD *)a1 = v19;
  tson::save_nothrow((__int64)a1, (const void **)a11[2]);
  v20 = *a12;
  *((_BYTE *)a1 + 8) = *((_BYTE *)a12 + 8);
  *(_QWORD *)a1 = v20;
  tson::save_nothrow((__int64)a1, (const void **)a12[2]);
  return tson::output_archive::process<tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>>(
           (__int64)a1,
           a13,
           a14,
           a15);
}
