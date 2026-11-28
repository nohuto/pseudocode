/*
 * XREFs of ?_GetDisplayNumberText@DataModel@SystemSettings@@YAJPEAUIDisplayData@@HPEAG_K@Z @ 0x1800D1B3C
 * Callers:
 *     ?GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800BC930 (-GetValue@CDisplayMonitor@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z @ 0x1800BE5FC (-IdentifyMonitors@CDisplayDataSingleton@@QEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180006F70 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::_GetDisplayNumberText(
        SystemSettings::DataModel *this,
        struct IDisplayData *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  unsigned int v6; // ebp
  bool v7; // cc
  __int64 (__fastcall *v8)(SystemSettings::DataModel *, _QWORD, _QWORD); // rbx
  int v9; // edi
  __int64 v10; // r9
  int v11; // eax
  int v13; // eax
  int v14; // [rsp+20h] [rbp-18h]

  v6 = (unsigned int)a2;
  v7 = (*(int (__fastcall **)(SystemSettings::DataModel *, _QWORD, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)this + 224LL))(
         this,
         (unsigned int)a2,
         a3,
         a4) <= 1;
  v8 = *(__int64 (__fastcall **)(SystemSettings::DataModel *, _QWORD, _QWORD))(*(_QWORD *)this + 232LL);
  if ( v7 )
  {
    v13 = v8(this, v6, 0LL);
    return StringCchPrintfW(a3, 6LL, L"%d", (unsigned int)((v13 + 1) % 100));
  }
  else
  {
    v9 = (int)(v8(this, v6, 0LL) + 1) % 100;
    v11 = (int)((*(__int64 (__fastcall **)(SystemSettings::DataModel *, _QWORD, __int64))(*(_QWORD *)this + 232LL))(
                  this,
                  v6,
                  1LL)
              + 1)
        % 100;
    v10 = (unsigned int)v11;
    if ( v9 > v11 )
      v11 = v9;
    if ( v9 < (int)v10 )
      v10 = (unsigned int)v9;
    v14 = v11;
    return StringCchPrintfW(a3, 6LL, aD_0, v10, v14);
  }
}
