/*
 * XREFs of VidSchiCloseProcessAdapterInfo
 * Callers:
 *     VidSchTerminateDevice
 * Callees:
 *     ??_GVIDSCH_PROCESS_ADAPTER_INFO@@QEAAPEAXI@Z
 */

void __fastcall VidSchiCloseProcessAdapterInfo(__int64 a1, unsigned int *a2)
{
  __int64 v2; // rbx
  unsigned __int64 *v3; // r15
  __int64 v6; // rsi
  _DWORD *v7; // rcx
  __int64 i; // rbp
  __int64 j; // rbx
  __int64 v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rcx
  PVOID *v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // rax

  v2 = a2[1];
  v3 = (unsigned __int64 *)(a1 + 2664);
  ExAcquirePushLockExclusiveEx((PULONG_PTR)(a1 + 2664), 0);
  v6 = (unsigned int)v2;
  v7 = *(_DWORD **)(*(_QWORD *)(a1 + 32) + 8 * v2);
  --*v7;
  if ( !**(_DWORD **)(*(_QWORD *)(a1 + 32) + 8 * v2) )
  {
    for ( i = 0LL; (unsigned int)i < a2[12]; i = (unsigned int)(i + 1) )
    {
      ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v2) + 8 * i + 88), 0);
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v2) + 8 * i + 88) = 0LL;
    }
    for ( j = 0LL; (unsigned int)j < a2[22]; *v17 = 0LL )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v6);
      v11 = *(_DWORD *)(v10 + 80);
      v12 = *(_QWORD *)(v10 + 8);
      v13 = v12 + 8 * j;
      if ( (unsigned int)j >= v11 )
      {
        v13 = v12;
      }
      if ( *(_QWORD *)(*(_QWORD *)v13 + 216LL) )
      {
        if ( (unsigned int)j < v11 )
        {
          v12 += 8 * j;
        }
        PcwCloseInstance(*(PPCW_INSTANCE *)(*(_QWORD *)v12 + 216LL));
      }
      v14 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v6);
      v15 = *(PVOID **)(v14 + 8);
      if ( (unsigned int)j < *(_DWORD *)(v14 + 80) )
      {
        v15 += j;
      }
      ExFreePoolWithTag(*v15, 0);
      v16 = *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v6);
      v17 = *(_QWORD **)(v16 + 8);
      if ( (unsigned int)j < *(_DWORD *)(v16 + 80) )
      {
        v17 += j;
      }
      j = (unsigned int)(j + 1);
    }
    VIDSCH_PROCESS_ADAPTER_INFO::`scalar deleting destructor'(*(VIDSCH_PROCESS_ADAPTER_INFO **)(*(_QWORD *)(a1 + 32)
                                                                                              + 8 * v6));
    ExFreePoolWithTag(*(PVOID *)(*(_QWORD *)(a1 + 32) + 8 * v6), 0);
    *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v6) = 0LL;
  }
  ExReleasePushLockExclusiveEx(v3, 0);
}
