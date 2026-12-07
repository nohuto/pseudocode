/*
 * XREFs of ?MapFrameBufferPointer@DXGADAPTER@@QEAAJI_KPEA_KPEAPEAX@Z
 * Callers:
 *     DxgkMapFrameBufferPointerCB
 * Callees:
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DXGADAPTER::MapFrameBufferPointer(
        DXGADAPTER *this,
        unsigned int a2,
        ULONG_PTR a3,
        unsigned __int64 *a4,
        void **a5)
{
  __int64 v6; // rbx
  const wchar_t *v7; // r9
  unsigned __int64 v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rbp
  unsigned __int64 v11; // rax
  unsigned __int64 v12; // r9
  NTSTATUS v13; // esi
  __int64 result; // rax
  __int64 v15; // [rsp+28h] [rbp-40h]
  __int64 v16; // [rsp+30h] [rbp-38h]
  PVOID MappedBase; // [rsp+70h] [rbp+8h] BYREF
  ULONG_PTR ViewSize; // [rsp+80h] [rbp+18h] BYREF
  LARGE_INTEGER SectionOffset; // [rsp+88h] [rbp+20h] BYREF

  ViewSize = a3;
  if ( a2 >= *((_DWORD *)this + 74) )
  {
    v6 = a2;
    WdLogSingleEntry1(2LL, a2);
    WdLogGlobalForLineNumber = 11683;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"MapFrameBufferPointer Invalid physical adapter index. Index=%u",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (a3 & 0xFFF) != 0 )
  {
    WdLogSingleEntry1(2LL, a3);
    v7 = L"MapFrameBufferPointer Size (%I64u) is not a multiple of PAGE_SIZE";
    v16 = 0LL;
    v15 = 0LL;
    WdLogGlobalForLineNumber = 11689;
LABEL_11:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, ViewSize, v15, v16, 0LL, 0LL);
    return 3221225485LL;
  }
  v8 = *a4;
  v9 = *((_QWORD *)this + 388);
  v10 = 352LL * a2;
  v11 = *a4 + a3;
  v12 = *(_QWORD *)(v9 + v10 + 56);
  if ( v11 > v12 || v11 < v8 )
  {
    WdLogSingleEntry3(2LL, a3, v8, v12);
    v7 = L"MapFrameBufferPointer Size (%I64u) and Offset (%I64u) is invalid. Maximum frame buffer size is %I64u";
    v16 = *(_QWORD *)(v9 + v10 + 56);
    v15 = v8;
    WdLogGlobalForLineNumber = 11701;
    goto LABEL_11;
  }
  SectionOffset.QuadPart = v8;
  MappedBase = 0LL;
  v13 = MmMapViewInSystemSpaceEx(*(PVOID *)(v9 + v10 + 64), &MappedBase, &ViewSize, &SectionOffset, 0LL);
  if ( v13 >= 0 )
  {
    *a5 = MappedBase;
    *a4 -= SectionOffset.QuadPart;
    return 0LL;
  }
  else
  {
    WdLogSingleEntry1(3LL, ViewSize);
    result = (unsigned int)v13;
    WdLogGlobalForLineNumber = 11718;
  }
  return result;
}
