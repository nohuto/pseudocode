/*
 * XREFs of DxgkGetSharedResourceAdapterLuid
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGGLOBALSHAREMUTEX@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetObjectA@DXGGLOBAL@@QEAAPEAXIW4_HMGRENTRY_TYPE@@_N@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     RtlCopyFromUser
 *     RtlCopyToUser
 */

__int64 __fastcall DxgkGetSharedResourceAdapterLuid(volatile void *Destination, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  int v6; // edi
  const wchar_t *v7; // r9
  NTSTATUS v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v12; // rcx
  __int64 v13; // r8
  PVOID v14; // r14
  __int64 v15; // rsi
  __int64 v16; // rax
  __int64 v17; // rcx
  struct DXGGLOBAL *Global; // rax
  __int64 ObjectA; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  _BYTE v25[16]; // [rsp+50h] [rbp-58h] BYREF
  int v26; // [rsp+60h] [rbp-48h] BYREF
  __int64 v27; // [rsp+68h] [rbp-40h]
  char v28; // [rsp+70h] [rbp-38h]
  HANDLE Handle[2]; // [rsp+78h] [rbp-30h] BYREF
  __int64 v30; // [rsp+88h] [rbp-20h]
  PVOID Object; // [rsp+B8h] [rbp+10h] BYREF

  v26 = -1;
  v27 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v28 = 1;
    v26 = 2088;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer((__int64)Destination, &EventProfilerEnter, a3, 2088);
    }
  }
  else
  {
    v28 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v26, 2088);
  if ( !DXGPROCESS::GetCurrent(v5, v4) )
  {
    v6 = -1073741811;
    WdLogSingleEntry1(2LL, -1073741811LL);
    WdLogGlobalForLineNumber = 12885;
    v7 = L"Invalid process context, returning 0x%I64x";
LABEL_42:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v7, -1073741811LL, 0LL, 0LL, 0LL, 0LL);
    goto LABEL_15;
  }
  *(_OWORD *)Handle = 0LL;
  v30 = 0LL;
  RtlCopyFromUser(Handle, Destination, 0x18uLL);
  v30 = 0LL;
  if ( Handle[1] )
  {
    Object = 0LL;
    v8 = ObReferenceObjectByHandle(Handle[1], 0x20000u, g_pDxgkSharedAllocationObjectType, 1, &Object, 0LL);
    v6 = v8;
    if ( v8 == STATUS_OBJECT_TYPE_MISMATCH )
    {
      WdLogSingleEntry2(3LL, (__int64)Handle[1], -1073741788LL);
      WdLogGlobalForLineNumber = 12924;
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v9, &EventProfilerExit, v10, v26);
      }
      return 3221225508LL;
    }
    if ( v8 < 0 )
    {
      WdLogSingleEntry2(3LL, (__int64)Handle[1], v8);
      WdLogGlobalForLineNumber = 12931;
LABEL_15:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
      if ( v28 )
      {
        if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v26);
        }
      }
      return (unsigned int)v6;
    }
    v14 = Object;
    v15 = *((_QWORD *)Object + 2);
    if ( !v15 )
    {
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, (__int64)Object, -1073741811LL);
      WdLogGlobalForLineNumber = 12941;
    }
    v16 = *(_QWORD *)(v15 + 96);
    if ( v16 )
    {
      goto LABEL_25;
    }
    v17 = *(_QWORD *)(v15 + 80);
    if ( v17 )
    {
      v16 = *(_QWORD *)(v17 + 16);
    }
    if ( v16 )
    {
LABEL_25:
      v30 = *(_QWORD *)(v16 + 412);
    }
    ObfDereferenceObject(v14);
    if ( v6 < 0 )
    {
      goto LABEL_15;
    }
  }
  else
  {
    if ( !LODWORD(Handle[0]) )
    {
      v6 = -1073741811;
      WdLogSingleEntry1(2LL, -1073741811LL);
      WdLogGlobalForLineNumber = 12998;
      v7 = L"Caller passed NULL for both the NT object and the global shared handle. Returning 0x%I64x";
      goto LABEL_42;
    }
    DXGGLOBALSHAREMUTEX::DXGGLOBALSHAREMUTEX((DXGGLOBALSHAREMUTEX *)v25);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v25);
    Global = DXGGLOBAL::GetGlobal();
    ObjectA = DXGGLOBAL::GetObjectA((__int64)Global, (unsigned int)Handle[0], 2);
    v20 = ObjectA;
    if ( !ObjectA )
    {
      v6 = -1073741811;
      WdLogSingleEntry2(3LL, LODWORD(Handle[0]), -1073741811LL);
      WdLogGlobalForLineNumber = 12981;
      DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
      goto LABEL_15;
    }
    v21 = *(_QWORD *)(ObjectA + 96);
    if ( v21 )
    {
      goto LABEL_35;
    }
    v22 = *(_QWORD *)(v20 + 80);
    if ( v22 )
    {
      v21 = *(_QWORD *)(v22 + 16);
    }
    if ( v21 )
    {
LABEL_35:
      v30 = *(_QWORD *)(v21 + 412);
    }
    DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v25);
  }
  RtlCopyToUser(Destination, Handle, 0x18uLL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v26);
  if ( v28 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v26);
  }
  return 0LL;
}
