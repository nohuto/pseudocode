/*
 * XREFs of UnmapChildMmioSpace
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOPUSHLOCKSHARED@@QEAA@QEAVDXGPUSHLOCK@@@Z
 *     ??1DXGAUTOPUSHLOCK@@QEAA@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

void __fastcall UnmapChildMmioSpace(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  unsigned __int64 v4; // rdx
  volatile signed __int64 *v6; // r8
  volatile signed __int32 *v7; // rax
  int v8; // eax
  __int64 v9; // rcx
  _QWORD *v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rax
  _KPROCESS *v13; // rcx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  v4 = -a2;
  v6 = &g_VgpuSizeVaToGpaMappings;
  if ( !a4 )
  {
    v6 = &g_VgpuSizeHpaToGpaMappings;
  }
  v7 = &g_VgpuNumVaToGpaMappings;
  if ( !a4 )
  {
    v7 = &g_VgpuNumHpaToGpaMappings;
  }
  _InterlockedDecrement(v7);
  _InterlockedAdd64(v6, v4);
  v8 = *(_DWORD *)(a1 + 408);
  if ( (v8 & 0x100) != 0 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)(a1 + 592) + 592LL);
    v10 = (_QWORD *)(v9 + 160);
    v11 = v9 + 176;
  }
  else if ( (v8 & 0x80u) == 0 )
  {
    v10 = 0LL;
    v11 = 16LL;
  }
  else
  {
    v12 = *(_QWORD *)(a1 + 592);
    v10 = (_QWORD *)(v12 + 160);
    v11 = v12 + 176;
  }
  DXGAUTOPUSHLOCKSHARED::DXGAUTOPUSHLOCKSHARED((DXGAUTOPUSHLOCKSHARED *)&ApcState, (struct _KTHREAD **)v11);
  ((void (__fastcall *)(_QWORD, __int64))qword_14016A7E0)(*v10, a3);
  DXGAUTOPUSHLOCK::~DXGAUTOPUSHLOCK((DXGAUTOPUSHLOCK *)&ApcState);
  if ( *(_QWORD *)(a3 + 16) )
  {
    v13 = *(_KPROCESS **)(a3 + 40);
    memset(&ApcState, 0, sizeof(ApcState));
    KeStackAttachProcess(v13, &ApcState);
    ObCloseHandle(*(HANDLE *)(a3 + 16), 0);
    KeUnstackDetachProcess(&ApcState);
  }
  ExFreePoolWithTag((PVOID)a3, 'KgxD');
}
