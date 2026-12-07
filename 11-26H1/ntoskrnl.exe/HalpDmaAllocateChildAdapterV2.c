/*
 * XREFs of HalpDmaAllocateChildAdapterV2
 * Callers:
 *     HalGetAdapterV2
 * Callees:
 *     HalpDmaAllocateLocalContiguousPool
 *     HalpDmaAllocateLocalScatterPool
 *     KeInitializeDeviceQueue
 *     memset_0
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObInsertObjectEx
 *     ObReferenceObjectByPointer
 *     ZwClose
 */

_DWORD *__fastcall HalpDmaAllocateChildAdapterV2(
        unsigned int a1,
        char a2,
        char a3,
        char a4,
        char a5,
        char a6,
        char a7,
        _DWORD *a8)
{
  char v11; // si
  _DWORD *v12; // rbx
  __int64 v13; // rax
  void *v14; // rax
  unsigned __int64 v15; // rdx
  _DWORD *result; // rax
  int LocalScatterPool; // eax
  int v18; // ecx
  int v19; // [rsp+20h] [rbp-71h]
  PVOID Object; // [rsp+50h] [rbp-41h] BYREF
  HANDLE Handle; // [rsp+58h] [rbp-39h] BYREF
  _QWORD v22[4]; // [rsp+60h] [rbp-31h] BYREF
  __int128 v23; // [rsp+80h] [rbp-11h]

  Object = 0LL;
  Handle = 0LL;
  v22[0] = 48LL;
  v22[3] = 528LL;
  v11 = 1;
  v22[1] = 0LL;
  if ( !a3 )
  {
    v11 = a2;
  }
  v22[2] = 0LL;
  v23 = 0LL;
  if ( (int)ObCreateObjectEx(0, HalpDmaAdapterObjectType, v22, 0, v19, 656, 0, 0, &Object, 0LL) < 0 )
  {
    return 0LL;
  }
  v12 = Object;
  memset_0(Object, 0, 0x290uLL);
  if ( ObReferenceObjectByPointer(v12, 0x20000u, HalpDmaAdapterObjectType, 0) < 0
    || (int)ObInsertObjectEx(v12, 0LL, 0x20000, 0, 0, 0LL, (__int64 *)&Handle) < 0 )
  {
    return 0LL;
  }
  ZwClose(Handle);
  *v12 = 42991617;
  *((_QWORD *)v12 + 1) = &HalpDmaOperationsV2;
  *((_BYTE *)v12 + 153) = a6;
  *((_QWORD *)v12 + 16) = 0LL;
  *((_QWORD *)v12 + 17) = 0LL;
  v12[4] = 1634550856;
  *((_BYTE *)v12 + 152) = 0;
  *((_QWORD *)v12 + 40) = 0LL;
  *((_BYTE *)v12 + 346) = 0;
  KeInitializeDeviceQueue((PKDEVICE_QUEUE)(v12 + 46));
  v12[58] = a1;
  *((_BYTE *)v12 + 442) = a4;
  *((_BYTE *)v12 + 448) = v11;
  *((_BYTE *)v12 + 449) = a3;
  *((_BYTE *)v12 + 445) = a7;
  v12[95] = -1;
  v12[96] = -1;
  v12[39] = 2;
  *((_BYTE *)v12 + 441) = a5 != 0;
  if ( a1 )
  {
    v13 = (1LL << (v11 != 0 ? 32 : 24)) - 1;
  }
  else
  {
    v13 = -1LL;
  }
  *((_QWORD *)v12 + 18) = v13;
  v14 = &MasterAdapter24V2;
  if ( v11 )
  {
    v14 = &MasterAdapterV2;
  }
  *((_QWORD *)v12 + 20) = v14;
  v15 = qword_140FBE310;
  if ( v11 )
  {
    v15 = qword_140FBE3F0;
  }
  if ( *((_QWORD *)v12 + 18) < v15 )
  {
LABEL_14:
    ObfDereferenceObject(v12);
    return 0LL;
  }
  if ( a1 )
  {
    if ( a4 )
    {
      LocalScatterPool = HalpDmaAllocateLocalScatterPool((PHYSICAL_ADDRESS *)v12, a1);
    }
    else
    {
      LocalScatterPool = HalpDmaAllocateLocalContiguousPool((__int64)v12, a1);
    }
    if ( LocalScatterPool < 0 )
    {
      goto LABEL_14;
    }
    v18 = v12[58];
    *((_BYTE *)v12 + 345) = 0;
  }
  else
  {
    v12[58] = 0;
    v18 = 0;
    *((_BYTE *)v12 + 345) = 1;
  }
  *a8 = v18;
  result = v12;
  *((_QWORD *)v12 + 64) = 0LL;
  return result;
}
