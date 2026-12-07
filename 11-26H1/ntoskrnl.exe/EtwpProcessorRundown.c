/*
 * XREFs of EtwpProcessorRundown
 * Callers:
 *     EtwpKernelTraceRundown
 * Callees:
 *     __security_check_cookie
 *     EtwpLogKernelEvent
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeGetProcessorNumberFromIndex
 *     KeQueryActiveGroupCount
 *     KeQueryActiveProcessorCountEx
 *     KeQueryGroupAffinity
 *     KeQueryHighestNodeNumber
 *     KeQueryNodeActiveAffinity
 *     memset_0
 */

__int64 __fastcall EtwpProcessorRundown(int *a1)
{
  ULONG ActiveProcessorCount; // eax
  _PROCESSOR_NUMBER *Pool2; // rbx
  __int64 v4; // rdi
  int v5; // r8d
  __int64 v6; // rdx
  USHORT ActiveGroupCount; // ax
  unsigned int v8; // edi
  __int64 v9; // rbx
  int v10; // r8d
  __int64 v11; // rdx
  unsigned int v12; // ebx
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v17; // [rsp+34h] [rbp-CCh] BYREF
  int i; // [rsp+38h] [rbp-C8h] BYREF
  _GROUP_AFFINITY v19[64]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int *p_i; // [rsp+440h] [rbp+340h] BYREF
  __int64 v21; // [rsp+448h] [rbp+348h]
  _PROCESSOR_NUMBER *v22; // [rsp+450h] [rbp+350h]
  int v23; // [rsp+458h] [rbp+358h]
  int v24; // [rsp+45Ch] [rbp+35Ch]

  i = 0;
  v17 = 0;
  memset_0(v19, 0, sizeof(v19));
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  v16 = ActiveProcessorCount;
  if ( ActiveProcessorCount <= 0x20 )
  {
    Pool2 = (_PROCESSOR_NUMBER *)v19;
  }
  else
  {
    Pool2 = (_PROCESSOR_NUMBER *)ExAllocatePool2(POOL_FLAG_PAGED, 4LL * ActiveProcessorCount, 'twtE');
    if ( !Pool2 )
    {
      goto LABEL_9;
    }
    ActiveProcessorCount = v16;
  }
  v4 = 0LL;
  if ( ActiveProcessorCount )
  {
    do
    {
      KeGetProcessorNumberFromIndex(v4, &Pool2[v4]);
      ActiveProcessorCount = v16;
      v4 = (unsigned int)(v4 + 1);
    }
    while ( (unsigned int)v4 < v16 );
  }
  v5 = *a1;
  v6 = *((_QWORD *)a1 + 170);
  p_i = &v16;
  v21 = 4LL;
  v22 = Pool2;
  v23 = 4 * ActiveProcessorCount;
  v24 = 0;
  EtwpLogKernelEvent((unsigned int)&p_i, v6, v5, 2, 2843, 5249026);
  if ( Pool2 != (_PROCESSOR_NUMBER *)v19 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_9:
  ActiveGroupCount = KeQueryActiveGroupCount();
  v8 = ActiveGroupCount;
  v9 = 0LL;
  for ( i = ActiveGroupCount; (unsigned int)v9 < v8; v9 = (unsigned int)(v9 + 1) )
  {
    *(&v19[0].Mask + v9) = KeQueryGroupAffinity(v9);
  }
  v10 = *a1;
  v11 = *((_QWORD *)a1 + 170);
  p_i = (unsigned int *)&i;
  v22 = (_PROCESSOR_NUMBER *)v19;
  v23 = 8 * v8;
  v21 = 4LL;
  v24 = 0;
  EtwpLogKernelEvent((unsigned int)&p_i, v11, v10, 2, 2842, 5249026);
  v17 = KeQueryHighestNodeNumber() + 1;
  v12 = 0;
  do
  {
    KeQueryNodeActiveAffinity(v12, &v19[v12], 0LL);
    ++v12;
  }
  while ( v12 < v17 );
  v13 = *a1;
  v14 = *((_QWORD *)a1 + 170);
  p_i = &v17;
  v22 = (_PROCESSOR_NUMBER *)v19;
  v21 = 4LL;
  v23 = 16 * v17;
  v24 = 0;
  return EtwpLogKernelEvent((unsigned int)&p_i, v14, v13, 2, 2840, 5249026);
}
