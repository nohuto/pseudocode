/*
 * XREFs of DxgkWaitForVerticalBlankEvent2
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkWaitForVerticalBlankEventInternal
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 *     RtlCopyFromUser
 */

__int64 __fastcall DxgkWaitForVerticalBlankEvent2(volatile void *Source, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  unsigned int v6; // edi
  struct DXGPROCESS *Current; // rax
  unsigned int v8; // esi
  int v9; // ecx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int i; // edi
  __int64 v14; // r14
  NTSTATUS v15; // eax
  unsigned int j; // esi
  PVOID *v17; // rcx
  unsigned int v18; // esi
  unsigned int k; // edi
  __int64 v20; // rcx
  __int64 v21; // r8
  int v22; // [rsp+50h] [rbp-F8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-F0h]
  char v24; // [rsp+60h] [rbp-E8h]
  PVOID Object; // [rsp+68h] [rbp-E0h] BYREF
  LARGE_INTEGER v26[2]; // [rsp+70h] [rbp-D8h] BYREF
  HANDLE Destination[10]; // [rsp+80h] [rbp-C8h] BYREF
  PVOID v28[8]; // [rsp+D0h] [rbp-78h] BYREF

  v22 = -1;
  v23 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v24 = 1;
    v22 = 2083;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Source, &EventProfilerEnter, a3, 2083);
    }
  }
  else
  {
    v24 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v22, 2083);
  memset(Destination, 0, sizeof(Destination));
  RtlCopyFromUser(Destination, Source, 0x50uLL);
  if ( HIDWORD(Destination[1]) > 8 )
  {
    v6 = -1073741811;
    WdLogSingleEntry3(3LL, HIDWORD(Destination[1]), 32LL, -1073741811LL);
    WdLogGlobalForLineNumber = 8307;
LABEL_14:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
    if ( v24 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerExit, v11, v22);
      }
    }
    return v6;
  }
  Current = DXGPROCESS::GetCurrent(v5, v4);
  if ( !Current )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 8316;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid process context, returning 0x%I64x",
      -1073741811LL,
      0LL,
      0LL,
      0LL,
      0LL);
    goto LABEL_14;
  }
  v8 = HIDWORD(Destination[1]);
  if ( HIDWORD(Destination[1]) )
  {
    v9 = *((_DWORD *)Current + 102);
    if ( (v9 & 4) == 0 && (!g_OSTestSigningEnabled || (v9 & 0x2000) == 0) )
    {
      v6 = -1073741790;
      WdLogSingleEntry1(3LL, -1073741790LL);
      WdLogGlobalForLineNumber = 8325;
      goto LABEL_14;
    }
  }
  memset(v28, 0, sizeof(v28));
  for ( i = 0; i < v8; ++i )
  {
    v14 = i;
    Object = 0LL;
    v15 = ObReferenceObjectByHandle(Destination[i + 2], 0x100000u, (POBJECT_TYPE)ExEventObjectType, 1, &Object, 0LL);
    v28[i] = Object;
    if ( v15 < 0 )
    {
      for ( j = 0; j < i; ++j )
      {
        ObfDereferenceObject(v28[j]);
      }
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)Destination[v14 + 2], -1073741811LL);
      WdLogGlobalForLineNumber = 8348;
      goto LABEL_14;
    }
    v8 = HIDWORD(Destination[1]);
  }
  v26[0].QuadPart = -800000LL;
  v17 = v28;
  if ( !v8 )
  {
    v17 = 0LL;
  }
  v18 = DxgkWaitForVerticalBlankEventInternal(
          LODWORD(Destination[0]),
          HIDWORD(Destination[0]),
          (unsigned int)Destination[1],
          v8,
          v17,
          v26);
  for ( k = 0; k < HIDWORD(Destination[1]); ++k )
  {
    ObfDereferenceObject(v28[k]);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v22);
  if ( v24 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v20, &EventProfilerExit, v21, v22);
  }
  return v18;
}
