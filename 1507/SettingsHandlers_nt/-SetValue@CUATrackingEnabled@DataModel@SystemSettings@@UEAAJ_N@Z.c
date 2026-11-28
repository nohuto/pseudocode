/*
 * XREFs of ?SetValue@CUATrackingEnabled@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x1801AED60
 * Callers:
 *     <none>
 * Callees:
 *     SHSetValueW_0 @ 0x18000E422 (SHSetValueW_0.c)
 */

LSTATUS __fastcall SystemSettings::DataModel::CUATrackingEnabled::SetValue(
        SystemSettings::DataModel::CUATrackingEnabled *this,
        char a2)
{
  const WCHAR *v2; // r8
  LSTATUS result; // eax
  BOOL pvData; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(const WCHAR **)(*((_QWORD *)this + 8) + 24LL);
  pvData = a2 != 0;
  result = SHSetValueW_0(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
             v2,
             4u,
             &pvData,
             4u);
  if ( result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
