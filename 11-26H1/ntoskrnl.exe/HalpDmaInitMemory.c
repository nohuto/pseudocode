/*
 * XREFs of HalpDmaInitMemory
 * Callers:
 *     HalpDmaInitDiscard
 * Callees:
 *     HalpAllocPhysicalMemoryEx
 */

__int64 __fastcall HalpDmaInitMemory(__int64 a1)
{
  unsigned int v1; // ebx
  int v3; // edi
  __int64 result; // rax
  __int64 v5; // [rsp+58h] [rbp+10h] BYREF

  HalpDmaAdapterListLock = 0LL;
  LOWORD(HalpNewAdapter.Header.Lock) = 1;
  qword_140FBE748 = (__int64)&HalpDmaAdapterList;
  HalpDmaAdapterList = (__int64)&HalpDmaAdapterList;
  HalpNewAdapter.Header.Size = 6;
  v1 = 16;
  HalpNewAdapter.Header.SignalState = 1;
  HalpNewAdapter.Header.WaitListHead.Blink = &HalpNewAdapter.Header.WaitListHead;
  HalpNewAdapter.Header.WaitListHead.Flink = &HalpNewAdapter.Header.WaitListHead;
  v5 = 0x1000000LL;
  qword_140FBE348 = HalpAllocPhysicalMemoryEx(a1, &v5, 0x10u, 0x10000u, 0LL);
  dword_140FBE340 = qword_140FBE348 != 0 ? 0x10000 : 0;
  qword_140FBE528 = HalpAllocPhysicalMemoryEx(a1, &v5, 0x10u, 0x10000u, 0LL);
  dword_140FBE520 = qword_140FBE528 != 0 ? 0x10000 : 0;
  if ( (unsigned __int64)HalpMaximumPhysicalMemoryAddress < 0x100000000LL )
  {
    v3 = 0x10000;
  }
  else
  {
    v3 = 196608;
    v1 = 48;
  }
  v5 = 0xFFFFFFFFLL;
  qword_140FBE428 = HalpAllocPhysicalMemoryEx(a1, &v5, v1, 0x10000u, 0LL);
  dword_140FBE420 = qword_140FBE428 != 0 ? v3 : 0;
  qword_140FBE3F0 = (1LL << (33 - (qword_140FBE428 != 0))) - 1;
  qword_140FBE608 = HalpAllocPhysicalMemoryEx(a1, &v5, v1, 0x10000u, 0LL);
  dword_140FBE600 = qword_140FBE608 != 0 ? v3 : 0;
  result = (1LL << (33 - (qword_140FBE608 != 0))) - 1;
  qword_140FBE5D0 = result;
  return result;
}
