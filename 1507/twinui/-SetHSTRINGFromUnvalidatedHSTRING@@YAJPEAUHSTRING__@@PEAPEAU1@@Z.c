/*
 * XREFs of ?SetHSTRINGFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAPEAU1@@Z @ 0x1803C8E6C
 * Callers:
 *     ?put_CommitButtonText@CContactPicker@@UEAAJPEAUHSTRING__@@@Z @ 0x1803CB450 (-put_CommitButtonText@CContactPicker@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_EnterpriseId@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E520 (-put_EnterpriseId@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_SettingsIdentifier@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E830 (-put_SettingsIdentifier@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?put_SuggestedFileName@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z @ 0x18040E850 (-put_SuggestedFileName@CFileSavePicker@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z @ 0x1803C8F1C (-SetWindowsStringFromUnvalidatedHSTRING@@YAJPEAUHSTRING__@@PEAVString@Internal@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SetHSTRINGFromUnvalidatedHSTRING(HSTRING a1, HSTRING *a2)
{
  int v3; // ebx
  HSTRING v5; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v5 = 0LL;
  v3 = SetWindowsStringFromUnvalidatedHSTRING(a1, (struct Windows::Internal::String *)&v5);
  if ( v3 >= 0 )
  {
    *a2 = v5;
    v5 = 0LL;
  }
  Windows::Internal::String::~String(&v5);
  return (unsigned int)v3;
}
