/*
 * XREFs of TpCallbackIndependent
 * Callers:
 *     <none>
 * Callees:
 *     NtAlpcSetInformation
 *     NtSetInformationWorkerFactory
 *     TppRaiseInvalidParameter
 */

NTSTATUS __fastcall TpCallbackIndependent(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rbx
  signed __int64 v3; // rax
  signed __int64 v4; // r8
  __int64 v5; // rdi
  NTSTATUS result; // eax
  signed __int32 v7; // r8d
  __int64 v8; // rax
  unsigned int ActiveProcessorCount; // eax
  signed __int32 v10; // ecx
  signed __int32 v11; // edx
  void *v12; // rcx
  int v13; // ecx
  int WorkerFactoryInformation; // [rsp+30h] [rbp+8h] BYREF
  signed __int64 PortInformation; // [rsp+38h] [rbp+10h] BYREF

  WorkerFactoryInformation = 0;
  if ( !a1 || *(_DWORD *)(a1 + 72) )
  {
    TppRaiseInvalidParameter();
LABEL_21:
    v13 = -1073741811;
    goto LABEL_22;
  }
  v1 = *(_QWORD *)(a1 + 184);
  if ( v1 )
  {
    v2 = *(_QWORD *)(v1 + 144);
  }
  else
  {
    v2 = *(_QWORD *)(a1 + 128);
  }
  if ( !v2 )
  {
    goto LABEL_21;
  }
  if ( TppPoolpSerializedPool != (PVOID)v2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 416));
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 420));
    _m_prefetchw((const void *)(v2 + 8));
    v3 = *(_QWORD *)(v2 + 8);
    PortInformation = v3;
    do
    {
      v4 = v3;
      LODWORD(PortInformation) = ((__int16)v3 + 1) ^ (v3 ^ ((__int16)v3 + 1)) & 0xFFFF0000;
      v3 = _InterlockedCompareExchange64((volatile signed __int64 *)(v2 + 8), PortInformation, v3);
      PortInformation = v3;
    }
    while ( v3 != v4 );
    *(_DWORD *)(a1 + 144) |= 0x10u;
    v5 = *(_QWORD *)(a1 + 136);
    *(_DWORD *)(a1 + 72) = 2;
    if ( v5 && (*(_BYTE *)(v5 + 288) & 3) == 3 )
    {
      while ( 1 )
      {
        v7 = *(_DWORD *)(v5 + 284);
        v8 = *(_QWORD *)(v5 + 216);
        if ( !v8 || (ActiveProcessorCount = *(_DWORD *)(v8 + 440)) == 0 )
        {
          ActiveProcessorCount = SharedUserData.ActiveProcessorCount;
        }
        v10 = ActiveProcessorCount + *(_DWORD *)(*(_QWORD *)(v5 + 216) + 420LL);
        v11 = ActiveProcessorCount + v10;
        if ( v7 >= v10 && v7 <= (int)(ActiveProcessorCount + v11) )
        {
          break;
        }
        if ( v7 == _InterlockedCompareExchange((volatile signed __int32 *)(v5 + 284), v11, v7) )
        {
          v12 = *(void **)(v5 + 272);
          LODWORD(PortInformation) = v11;
          NtAlpcSetInformation(v12, AlpcAdjustCompletionListConcurrencyCountInformation, &PortInformation, 4u);
        }
      }
    }
    WorkerFactoryInformation = 2;
    return NtSetInformationWorkerFactory(*(HANDLE *)(v2 + 56), WorkerFactoryCallbackType, &WorkerFactoryInformation, 4u);
  }
  v13 = -1073741637;
LABEL_22:
  result = 0;
  if ( v13 != -1073741637 )
  {
    return v13;
  }
  return result;
}
