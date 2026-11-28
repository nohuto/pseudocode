/*
 * XREFs of ?IsProgIdValid@ImmersiveAssociationHelpers@@YA_NPEBG0@Z @ 0x180380B1C
 * Callers:
 *     ?s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18011B2CC (-s_GetProgIdFromAssoc@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 *     ?s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z @ 0x18011B3C8 (-s_GetProgIdFromRegistration@CActionExecutionBroker@@CAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     ??1?$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ @ 0x18001C3CC (--1-$CAutoHandle@PEAUHKEY__@@@@QEAA@XZ.c)
 */

bool __fastcall ImmersiveAssociationHelpers::IsProgIdValid(
        LPCWSTR lpSubKey,
        LPCWCH lpString2,
        const unsigned __int16 *a3)
{
  bool v4; // bl
  HKEY phkResult; // [rsp+50h] [rbp+18h] BYREF

  v4 = 0;
  phkResult = 0LL;
  if ( CompareStringOrdinal(lpSubKey, -1, L"Undecided", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, L"Unknown", -1, 0) != 2
    && CompareStringOrdinal(lpSubKey, -1, lpString2, -1, 0) != 2 )
  {
    v4 = RegOpenKeyExW(HKEY_CLASSES_ROOT, lpSubKey, 0, 0x20019u, &phkResult) == 0;
  }
  CAutoHandle<HKEY__ *>::~CAutoHandle<HKEY__ *>(&phkResult);
  return v4;
}
