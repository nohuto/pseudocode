/*
 * XREFs of MiAcceptNewAccelerators
 * Callers:
 *     MmAcceleratorCallbackRoutine
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     MiQueryAcceleratorHandle
 *     MiSignalNewAcceleratorsAvailable
 *     MmGetCurrentProcessorColor
 */

ULONG ****__fastcall MiAcceptNewAccelerators(ULONG ****a1)
{
  ULONG ****v1; // rsi
  __int64 v2; // rdi
  int CurrentProcessorColor; // eax
  _QWORD *PoolMm; // rbx
  __int64 v5; // r14
  ULONG ****v6; // rax
  ULONG ****result; // rax
  ULONG ***v8; // [rsp+20h] [rbp-10h] BYREF
  ULONG ****v9; // [rsp+28h] [rbp-8h]
  unsigned int v10; // [rsp+50h] [rbp+20h] BYREF
  __int64 v11; // [rsp+58h] [rbp+28h] BYREF

  v11 = 0LL;
  v9 = &v8;
  v1 = a1;
  v10 = 0;
  v8 = (ULONG ***)&v8;
  v2 = 0LL;
  while ( 1 )
  {
    if ( (unsigned int)v2 >= *((_DWORD *)v1 + 2) )
    {
      goto LABEL_13;
    }
    CurrentProcessorColor = MmGetCurrentProcessorColor(a1);
    PoolMm = ExAllocatePoolMm(64LL, 56LL, 1632135501LL, CurrentProcessorColor | 0x80000000);
    if ( !PoolMm )
    {
      break;
    }
    v5 = (__int64)v1[2][v2];
    if ( (int)MiQueryAcceleratorHandle(v5, &v10, &v11) < 0 )
    {
      byte_140E368C6 = 1;
      goto LABEL_11;
    }
    if ( v10 >= (unsigned __int16)KeNumberNodes )
    {
      byte_140E368C7 = 1;
LABEL_11:
      ExFreePoolWithTag(PoolMm, 0);
      goto LABEL_13;
    }
    *((_DWORD *)PoolMm + 6) = v10;
    PoolMm[4] = v11;
    PoolMm[2] = v5;
    v6 = v9;
    if ( *v9 != (ULONG ***)&v8 )
    {
      __fastfail(3u);
    }
    PoolMm[1] = v9;
    a1 = &v8;
    *PoolMm = &v8;
    v2 = (unsigned int)(v2 + 1);
    *v6 = (ULONG ***)PoolMm;
    v9 = (ULONG ****)PoolMm;
  }
  byte_140E368C5 = 1;
LABEL_13:
  result = &v8;
  if ( v8 != (ULONG ***)&v8 )
  {
    return (ULONG ****)MiSignalNewAcceleratorsAvailable((ULONG ***)&v8);
  }
  return result;
}
