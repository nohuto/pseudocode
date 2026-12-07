/*
 * XREFs of ?CreateDisplayMonitorInfoCollectionAsync@CStartExperienceManager@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
_BYTE *__fastcall CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync(__int64 a1, _BYTE *a2)
{
  _QWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = operator new(240LL);
  v5[29] = a1;
  *v5 = CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync__ResumeCoro_1;
  *((_DWORD *)v5 + 2) = 65538;
  *a2 = 0;
  *((_BYTE *)v5 + 224) = 0;
  CStartExperienceManager::CreateDisplayMonitorInfoCollectionAsync__ResumeCoro_1((__int64)v5);
  return a2;
}
