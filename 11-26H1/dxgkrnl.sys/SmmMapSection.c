/*
 * XREFs of SmmMapSection
 * Callers:
 *     ?SysMmMapPhysicalObject@@YAJPEAUSYSMM_PHYSICAL_OBJECT@@D_K1IPEAPEAXPEA_K3@Z
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall SmmMapSection(
        void *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PVOID *a6,
        __int64 *a7,
        ULONG_PTR *a8)
{
  __int64 v9; // r15
  int v12; // edi
  __int64 CurrentProcess; // rax
  int v14; // r14d
  __int64 v15; // rbp
  __int64 v17; // [rsp+38h] [rbp-70h]
  __int64 v18; // [rsp+40h] [rbp-68h]
  __int64 v19; // [rsp+48h] [rbp-60h]
  PVOID MappedBase; // [rsp+50h] [rbp-58h] BYREF
  ULONG_PTR ViewSize; // [rsp+58h] [rbp-50h] BYREF
  __int64 v22[9]; // [rsp+60h] [rbp-48h] BYREF

  v9 = (char)a2;
  MappedBase = 0LL;
  ViewSize = 0LL;
  if ( (_BYTE)a2 != 1 )
  {
    v14 = -1073741823;
    if ( !(_BYTE)a2 )
    {
      v14 = MmMapViewInSystemSpace(a1, &MappedBase, &ViewSize);
      if ( v14 >= 0 )
      {
        goto LABEL_12;
      }
    }
LABEL_13:
    v15 = 0LL;
    _InterlockedIncrement(&dword_14016B814);
    WdLogSingleEntry4(6LL, a3, a4, v9, a5);
    WdLogGlobalForLineNumber = 139;
    DxgkLogInternalTriageEvent(
      0LL,
      262145LL,
      0xFFFFFFFFLL,
      L"Failed to map section object. Offset=0x%.16I64x, Size=%I64u, AccessMode=%u, CacheType=%u",
      a3,
      a4,
      v9,
      a5,
      0LL);
    goto LABEL_14;
  }
  v12 = 4;
  if ( a5 != 1 )
  {
    if ( a5 )
    {
      if ( a5 == 2 )
      {
        v12 = 1028;
      }
      else
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 98;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"0", 98LL, 0LL, 0LL, 0LL, 0LL);
      }
    }
    else
    {
      v12 = 516;
    }
  }
  v22[0] = a3;
  CurrentProcess = PsGetCurrentProcess(a1, a2);
  LODWORD(v19) = v12;
  LODWORD(v18) = 0;
  LODWORD(v17) = 2;
  v14 = MmMapViewOfSection(
          (__int64)a1,
          CurrentProcess,
          (__int64)&MappedBase,
          0LL,
          a4,
          (__int64)v22,
          (__int64)&ViewSize,
          v17,
          v18,
          v19);
  if ( v14 < 0 )
  {
    goto LABEL_13;
  }
  a3 -= v22[0];
LABEL_12:
  v15 = a3;
LABEL_14:
  *a6 = MappedBase;
  *a7 = v15;
  *a8 = ViewSize;
  return (unsigned int)v14;
}
