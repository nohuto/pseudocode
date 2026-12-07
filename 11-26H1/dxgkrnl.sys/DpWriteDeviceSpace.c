/*
 * XREFs of DpWriteDeviceSpace
 * Callers:
 *     ?InitializeParavirtualizedAdapter@DXGADAPTER@@QEAAJPEAUDRIVER_WORKAROUNDS@@@Z
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall DpWriteDeviceSpace(__int64 a1, unsigned int a2, void *a3, ULONG Offset, ULONG Length, ULONG *a6)
{
  __int64 v7; // rcx
  int v8; // edx
  __int64 (__fastcall *v9)(_QWORD, _QWORD); // rax
  ULONG v10; // eax
  unsigned int v11; // ebx
  __int64 (__fastcall *v13)(_QWORD, void *, _QWORD, _QWORD); // rax

  if ( !a1 || !a3 || !a6 )
  {
    v11 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 3200;
    return v11;
  }
  *a6 = 0;
  v7 = *(_QWORD *)(a1 + 64);
  if ( !v7 )
  {
    goto LABEL_13;
  }
  if ( *(_DWORD *)(v7 + 16) != 1953656900 )
  {
    goto LABEL_13;
  }
  v8 = *(_DWORD *)(v7 + 20);
  if ( (unsigned int)(v8 - 2) > 1 )
  {
    goto LABEL_13;
  }
  switch ( a2 )
  {
    case 0u:
    case 0x52696350u:
      v9 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(v7 + 608);
      if ( !v9 )
      {
        v11 = -1073741823;
        WdLogSingleEntry1(2LL, -1073741823LL);
        WdLogGlobalForLineNumber = 3298;
        return v11;
      }
      v10 = v9(*(_QWORD *)(v7 + 568), a2);
      break;
    case 0x80000000:
      v10 = HalSetBusDataByOffset(PCIConfiguration, 0, 0, a3, Offset, Length);
      break;
    case 0x80000001:
      if ( v8 != 2 )
      {
        v11 = -1073741811;
        WdLogSingleEntry1(2LL, -1073741811LL);
        WdLogGlobalForLineNumber = 3243;
        return v11;
      }
      if ( (*(_DWORD *)(v7 + 4124) & 4) == 0 )
      {
        v11 = -1071774661;
        WdLogSingleEntry1(2LL, -1071774661LL);
        WdLogGlobalForLineNumber = 3254;
        return v11;
      }
      v13 = *(__int64 (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(v7 + 3080);
      if ( !v13 )
      {
        v11 = -1073741823;
        WdLogSingleEntry1(3LL, -1073741823LL);
        WdLogGlobalForLineNumber = 3264;
        return v11;
      }
      v10 = v13(*(_QWORD *)(v7 + 3048), a3, Offset, Length);
      break;
    default:
LABEL_13:
      v11 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 3223;
      return v11;
  }
  v11 = 0;
  *a6 = v10;
  WdLogSingleEntry1(4LL, v10);
  WdLogGlobalForLineNumber = 3311;
  return v11;
}
