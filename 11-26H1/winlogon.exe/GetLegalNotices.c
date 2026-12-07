/*
 * XREFs of ?GetLegalNotices@@YAKPEBGPEAU_LEGALINFO@@@Z
 * Callers:
 *     ?DisplayLegalNotices@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?WLAlloc@@YAPEAX_K@Z
 *     UHHeapFree
 */

__int64 __fastcall GetLegalNotices(LPCWSTR lpSubKey, struct _LEGALINFO *a2)
{
  BYTE *v3; // rax
  _WORD *v4; // rcx
  _WORD *v5; // rdi
  HANDLE ProcessHeap; // rax
  void *v8; // rdi
  HANDLE v9; // rax
  HKEY hKey; // [rsp+30h] [rbp-28h] BYREF
  DWORD cbData; // [rsp+70h] [rbp+18h] BYREF
  DWORD Type; // [rsp+78h] [rbp+20h] BYREF

  hKey = 0LL;
  cbData = 0;
  Type = 0;
  *((_QWORD *)a2 + 1) = 0LL;
  *(_QWORD *)a2 = 0LL;
  if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, lpSubKey, 0, 0x20019u, &hKey) )
  {
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
      {
        *((_QWORD *)a2 + 1) = WLAlloc(cbData);
      }
      v3 = (BYTE *)*((_QWORD *)a2 + 1);
      if ( v3 && RegQueryValueExW(hKey, L"LegalNoticeCaption", 0LL, &Type, v3, &cbData) )
      {
        **((_WORD **)a2 + 1) = 0;
      }
    }
    cbData = 0;
    if ( !RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, 0LL, &cbData) && (Type == 1 || Type == 7) )
    {
      if ( cbData )
      {
        *(_QWORD *)a2 = WLAlloc(cbData);
      }
      if ( *(_QWORD *)a2 && RegQueryValueExW(hKey, L"LegalNoticeText", 0LL, &Type, *(LPBYTE *)a2, &cbData) )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
        {
          v4 = *(_WORD **)a2;
        }
        else
        {
          v4 = (_WORD *)*((_QWORD *)a2 + 1);
        }
        *v4 = 0;
      }
    }
  }
  if ( hKey )
  {
    RegCloseKey(hKey);
  }
  v5 = (_WORD *)*((_QWORD *)a2 + 1);
  if ( v5 )
  {
    if ( *v5 && *(_QWORD *)a2 && **(_WORD **)a2 )
    {
      return 0LL;
    }
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
    *((_QWORD *)a2 + 1) = 0LL;
  }
  v8 = *(void **)a2;
  if ( *(_QWORD *)a2 )
  {
    v9 = GetProcessHeap();
    HeapFree(v9, 0, v8);
    *(_QWORD *)a2 = 0LL;
  }
  return 2LL;
}
