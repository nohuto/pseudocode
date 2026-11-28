/*
 * XREFs of ?DeleteThrottleRules@CTpThrottlingSamplingStore@@SAJPEBG000H@Z @ 0x1800D2478
 * Callers:
 *     ?DeleteThrottleRules@CTpNamespaceTree@@UEAAJPEBG@Z @ 0x1800CC5D0 (-DeleteThrottleRules@CTpNamespaceTree@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800CF6BC (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1800CF854 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x1800CFF68 (-UnInitialize@CString@@QEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpThrottlingSamplingStore::DeleteThrottleRules(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int a5)
{
  int v9; // ebx
  LSTATUS v10; // eax
  LPCWSTR lpSubKey; // [rsp+28h] [rbp-18h] BYREF
  int v13; // [rsp+30h] [rbp-10h]
  int v14; // [rsp+34h] [rbp-Ch]

  lpSubKey = 0LL;
  v14 = 0;
  v13 = 0;
  v9 = CString::Copy((CString *)&lpSubKey, (char *)L"SOFTWARE\\Microsoft\\TelemetryClient\\ThrottleStore");
  if ( v9 >= 0 )
  {
    if ( !a1
      || (v9 = CString::Append((CString *)&lpSubKey, L"\\"), v9 >= 0)
      && (v9 = CString::Append((CString *)&lpSubKey, a1), v9 >= 0) )
    {
      if ( !a2
        || (v9 = CString::Append((CString *)&lpSubKey, L"\\"), v9 >= 0)
        && (v9 = CString::Append((CString *)&lpSubKey, a2), v9 >= 0) )
      {
        if ( !a3
          || (v9 = CString::Append((CString *)&lpSubKey, L"\\"), v9 >= 0)
          && (v9 = CString::Append((CString *)&lpSubKey, a3), v9 >= 0) )
        {
          if ( !a4
            || (v9 = CString::Append((CString *)&lpSubKey, L"\\"), v9 >= 0)
            && (v9 = CString::Append((CString *)&lpSubKey, a4), v9 >= 0) )
          {
            v10 = RegDeleteTreeW((HKEY)((a5 != 0) - 0x7FFFFFFFLL), lpSubKey);
            if ( (v10 & 0xFFFFFFFD) != 0 )
            {
              v9 = (unsigned __int16)v10 | 0x80070000;
              if ( v10 <= 0 )
                v9 = v10;
            }
          }
        }
      }
    }
  }
  CString::UnInitialize((void **)&lpSubKey, 1);
  return (unsigned int)v9;
}
