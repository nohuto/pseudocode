/*
 * XREFs of ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x1800D04D4
 * Callers:
 *     ??0CTpLogger@@QEAA@XZ @ 0x1800C8F58 (--0CTpLogger@@QEAA@XZ.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800C9CF4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CA854 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800CAD5C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z @ 0x1800D094C (-UtilGetManufacturerInformation@@YAJPEAVCString@@00@Z.c)
 *     ?ReadSettingString@CTpSettings@@CAJPEAVCString@@PEBG11@Z @ 0x1800D1360 (-ReadSettingString@CTpSettings@@CAJPEAVCString@@PEBG11@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1800C572C (WPP_SF_.c)
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z @ 0x1800D00D4 (-UtilExpandEnvVariable@@YAJPEBGPEAVCString@@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

__int64 __fastcall UtilRegGetString(
        HKEY a1,
        const WCHAR *a2,
        const WCHAR *a3,
        WCHAR *a4,
        struct CString *a5,
        int a6,
        int a7)
{
  HKEY v9; // r14
  int v10; // ebx
  LSTATUS v12; // eax
  int v13; // ecx
  signed int v14; // eax
  LSTATUS ValueW; // eax
  int v16; // ecx
  int v17; // eax
  void *pvData; // rsi
  LSTATUS v19; // eax
  unsigned int v20; // ecx
  _QWORD *v21; // rcx
  unsigned __int16 v22; // dx
  HKEY hkey; // [rsp+40h] [rbp-18h] BYREF
  DWORD pcbData; // [rsp+60h] [rbp+8h] BYREF

  pcbData = 0;
  v9 = a1;
  hkey = a1;
  v10 = -2147467259;
  if ( !a5 )
    return 2147942487LL;
  if ( a2 || a7 )
  {
    v12 = RegOpenKeyExW(a1, a2, 0, (a7 != 0 ? 0x100 : 0) | 1, &hkey);
    v13 = v12;
    if ( v12 )
    {
      v14 = (unsigned __int16)v12 | 0x80070000;
      if ( v13 <= 0 )
        v14 = v13;
      if ( v14 >= 0 )
        v14 = -2147467259;
      v10 = v14;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x68u,
          (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids,
          v14);
      goto LABEL_42;
    }
    a1 = hkey;
  }
  ValueW = RegGetValueW(a1, 0LL, a3, 2u, 0LL, 0LL, &pcbData);
  v16 = ValueW;
  if ( ValueW )
  {
    if ( a4 )
    {
      if ( a6 )
        v17 = UtilExpandEnvVariable(a4, a5);
      else
        v17 = CString::Copy(a5, (char *)a4);
    }
    else
    {
      v17 = (unsigned __int16)ValueW | 0x80070000;
      if ( v16 <= 0 )
        v17 = v16;
      if ( v17 >= 0 )
        v17 = -2147467259;
    }
    v10 = v17;
    goto LABEL_42;
  }
  pvData = operator new(saturated_mul((unsigned __int64)pcbData >> 1, 2uLL));
  if ( !pvData )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x69u, (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids);
    goto LABEL_42;
  }
  v19 = RegGetValueW(hkey, 0LL, a3, 2u, 0LL, pvData, &pcbData);
  if ( v19 )
  {
    v20 = (unsigned __int16)v19 | 0x80070000;
    if ( v19 <= 0 )
      v20 = v19;
    v10 = v20;
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_41;
    v22 = 106;
  }
  else
  {
    v10 = CString::Copy(a5, (char *)pvData);
    if ( v10 >= 0 )
    {
      v10 = 0;
      goto LABEL_41;
    }
    v21 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0 )
      goto LABEL_41;
    v22 = 107;
  }
  WPP_SF_D(v21[2], v22, (__int64)&WPP_a027b4a854d56d86ae88a0e8bf04b021_Traceguids, v10);
LABEL_41:
  operator delete(pvData);
LABEL_42:
  if ( hkey )
  {
    if ( hkey != v9 )
      RegCloseKey(hkey);
  }
  return (unsigned int)v10;
}
