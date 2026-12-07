/*
 * XREFs of RtlWow64GetCurrentCpuArea
 * Callers:
 *     RtlWow64GetCurrentMachine
 * Callees:
 *     RtlGetExtendedContextLength3
 *     RtlpGetLegacyContextLength
 *     RtlpRemoveArchDisallowedXStateFeatures
 */

__int64 __fastcall RtlWow64GetCurrentCpuArea(_WORD *a1, __int64 *a2, _QWORD *a3)
{
  _DWORD *v6; // r15
  int v7; // esi
  int v9; // r10d
  int v10; // r10d
  unsigned __int64 v11; // r8
  __int64 v12; // rcx
  _QWORD *v13; // rax
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // r9
  unsigned __int64 v16; // r9
  unsigned int v17; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int64 v18[4]; // [rsp+28h] [rbp-20h] BYREF
  unsigned int v19; // [rsp+68h] [rbp+20h] BYREF

  v19 = 0;
  v17 = 0;
  v6 = NtCurrentTeb()->TlsSlots[1];
  v7 = HIWORD(*v6);
  switch ( v7 )
  {
    case 332:
      RtlpGetLegacyContextLength(0x10000, (__int64)a2, &v19, 0LL);
      v18[0] = SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures;
      RtlpRemoveArchDisallowedXStateFeatures(v9, v18);
      v11 = v18[0] & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (v18[0] & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
      {
        v10 = 65600;
      }
      break;
    case 452:
      RtlpGetLegacyContextLength(0x200000, (__int64)a2, &v19, 0LL);
      v11 = v16;
      break;
    case 34404:
      RtlpGetLegacyContextLength(0x100000, (__int64)a2, &v19, 0LL);
      v11 = v15;
      break;
    case 43620:
      RtlpGetLegacyContextLength(0x400000, (__int64)a2, &v19, 0LL);
      v11 = v14;
      break;
    default:
      return 3221225485LL;
  }
  RtlGetExtendedContextLength3(v10, &v17, v11, 2147353560LL);
  v12 = ~(v19 - 1LL) & ((unsigned __int64)v6 + v19 + 3);
  v13 = (_QWORD *)((v12 + v17 + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
  if ( a1 )
  {
    *a1 = v7;
  }
  if ( a2 )
  {
    *a2 = v12;
  }
  if ( a3 )
  {
    *a3 = *v13;
  }
  return 0LL;
}
