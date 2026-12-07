/*
 * XREFs of ?SetElementPropertyPath@@YAJPEAVElement@DirectUI@@PEBUPropertyInfo@2@PEBG@Z
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z
 * Callees:
 *     __security_check_cookie
 *     SHFormatMessageArgAlloc
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SetElementPropertyPath(
        struct DirectUI::Element *a1,
        const struct DirectUI::PropertyInfo *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbx
  __int64 String; // rbx
  unsigned int v7; // edi
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF

  v3 = a3;
  if ( a3 )
  {
    hMem = 0LL;
    LocalFree(0LL);
    if ( COperationStatusService::s_fIsRTL )
    {
      hMem = 0LL;
      if ( SHFormatMessageArgAlloc(1024, &unk_180645740, 0, 0, (WCHAR *)&hMem, v3, 0LL) >= 0 )
      {
        v3 = (const unsigned __int16 *)hMem;
      }
    }
    String = DirectUI::Value::CreateString((__int64)v3, 0LL);
    LocalFree(hMem);
  }
  else
  {
    String = DirectUI::Value::CreateString((__int64)&pszStart, 0LL);
  }
  v7 = DirectUI::Element::SetValue((__int64)a1, (__int64)a2, 1LL, String);
  if ( String )
  {
    DirectUI::Value::Release(String);
  }
  return v7;
}
