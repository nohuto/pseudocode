/*
 * XREFs of IommuGetConfiguration
 * Callers:
 *     <none>
 * Callees:
 *     IommuGetLeastMaximumSupportedAsidValue
 *     IommupGetSystemContext
 */

__int64 __fastcall IommuGetConfiguration(__int64 a1, _DWORD *a2, __int64 a3, _QWORD *a4)
{
  int LeastMaximumSupportedAsidValue; // eax
  _DWORD *v6; // r11
  __int64 v7; // rdx
  __int64 v8; // r8
  struct _KLOCK_ENTRIES *v9; // r9
  int v10; // r10d
  _QWORD *SystemContext; // rax

  *a2 = HalpIommuCount;
  LeastMaximumSupportedAsidValue = IommuGetLeastMaximumSupportedAsidValue();
  *v6 = LeastMaximumSupportedAsidValue;
  SystemContext = IommupGetSystemContext(v10, v7, v8, v9);
  *a4 = SystemContext;
  return SystemContext == 0LL ? 0xC000009A : 0;
}
