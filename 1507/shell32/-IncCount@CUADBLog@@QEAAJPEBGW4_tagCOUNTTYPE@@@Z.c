/*
 * XREFs of ?IncCount@CUADBLog@@QEAAJPEBGW4_tagCOUNTTYPE@@@Z @ 0x180079B68
 * Callers:
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x18007B750 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z @ 0x18007A720 (-_CheckUpdateNMax@CUADBLog@@IEAAJPEBGPEAVCUACount@@@Z.c)
 *     ?_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z @ 0x18007AF3C (-_GetCountWithDefault@CUADBLog@@IEAAJPEBGHPEAVCUACount@@@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18007BE10 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z @ 0x18007BF74 (-IncCount@CUACount@@QEAAXW4_tagCOUNTTYPE@@@Z.c)
 *     ?UpdateFileTime@CUACount@@QEAAXXZ @ 0x18007BFEC (-UpdateFileTime@CUACount@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     TemplateEventDescriptor @ 0x18013D2CC (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ??0CRebuildSessionTask@@IEAA@XZ @ 0x1804C5270 (--0CRebuildSessionTask@@IEAA@XZ.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x1804C64B0 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 */

__int64 __fastcall CUADBLog::IncCount(__int64 a1, const unsigned __int16 *a2, unsigned int a3)
{
  _RTL_CRITICAL_SECTION *v3; // r12
  int v7; // r15d
  __int64 v8; // rcx
  char *v9; // rdi
  int v10; // eax
  unsigned int v11; // ecx
  int v12; // eax
  CRebuildSessionTask *v14; // rax
  CRebuildSessionTask *v15; // r14
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-69h] BYREF
  _QWORD v17[2]; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v18[3]; // [rsp+48h] [rbp-51h] BYREF
  _BYTE v19[16]; // [rsp+60h] [rbp-39h] BYREF
  char v20; // [rsp+70h] [rbp-29h] BYREF
  int v21; // [rsp+98h] [rbp-1h]
  int v22; // [rsp+B0h] [rbp+17h]

  v3 = (_RTL_CRITICAL_SECTION *)(a1 + 48);
  v7 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  if ( !TryEnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8)) )
    goto LABEL_20;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  memset_0(v19, 0, 0x48uLL);
  v21 = -1;
  v8 = 10LL;
  v9 = &v20;
  while ( v8 )
  {
    *(_DWORD *)v9 = -1082130432;
    v9 += 4;
    --v8;
  }
  v22 &= 0xFFFFFFF8;
  CUADBLog::_GetCountWithDefault(a1, a2, 1, (struct CUACount *)v19);
  CUACount::IncCount(v19, a3);
  if ( !a3 )
    CUACount::UpdateFileTime((CUACount *)v19);
  CUADBLog::_CheckUpdateNMax((CUADBLog *)a1, a2, (struct CUACount *)v19);
  v17[1] = a2;
  v17[0] = a1;
  if ( (v22 & 4) == 0 || !off_1807135D0 )
  {
    if ( pObjectName == (LPWSTR)CUADBLog::s_Write )
      v10 = CUADBLog::s_Write(v19, 0x48u, (struct NRWINFO *)v17);
    else
      v10 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))pObjectName)(
              v19,
              0x48u,
              (struct NRWINFO *)v17);
    v7 = v10;
    goto LABEL_11;
  }
  v7 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))off_1807135D0)(
         v19,
         0x48u,
         (struct NRWINFO *)v17);
  if ( v7 >= 0 )
  {
    v22 &= ~4u;
LABEL_11:
    if ( v7 < 0 )
      goto LABEL_20;
    v22 &= ~2u;
  }
  if ( v7 >= 0 )
  {
    v11 = *(_DWORD *)(a1 + 2844);
    v18[1] = L"UEME_CTLSESSION";
    v18[0] = a1;
    *(_DWORD *)(a1 + 2844) = v11 & 0xFFFFFFFB;
    if ( ((v11 >> 2) & 1) != 0 )
    {
      v14 = (CRebuildSessionTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
      v15 = v14 ? CRebuildSessionTask::CRebuildSessionTask(v14) : 0LL;
      if ( v15 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1200));
        *((_QWORD *)v15 + 9) = a1;
        if ( CoCreateInstance(
               &CLSID_SharedTaskScheduler,
               0LL,
               1u,
               &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
               (LPVOID *)SecuritySet) >= 0 )
        {
          if ( (*(int (__fastcall **)(_QWORD, CRebuildSessionTask *, GUID *, _QWORD, int))(**(_QWORD **)SecuritySet
                                                                                         + 24LL))(
                 *(_QWORD *)SecuritySet,
                 v15,
                 &CLSID_RebuildSessionTaskTOID,
                 0LL,
                 0x10000000) >= 0
            && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_RebuildSessionScheduled_Info);
          }
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
        }
        (*(void (__fastcall **)(CRebuildSessionTask *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    if ( (*(_BYTE *)(a1 + 2844) & 2) != 0 )
    {
      if ( pObjectName == (LPWSTR)CUADBLog::s_Write )
        v12 = CUADBLog::s_Write((void *)(a1 + 1232), 0x64Cu, (struct NRWINFO *)v18);
      else
        v12 = ((__int64 (__fastcall *)(void *, unsigned int, struct NRWINFO *))pObjectName)(
                (void *)(a1 + 1232),
                0x64Cu,
                (struct NRWINFO *)v18);
      if ( v12 >= 0 )
        *(_DWORD *)(a1 + 2844) &= ~2u;
    }
  }
LABEL_20:
  LeaveCriticalSection(v3);
  return (unsigned int)v7;
}
