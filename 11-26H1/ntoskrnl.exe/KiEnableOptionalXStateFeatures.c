/*
 * XREFs of KiEnableOptionalXStateFeatures
 * Callers:
 *     KiPreprocessFault
 * Callees:
 *     KxEnableOptionalXStateFeatures
 *     MmCreateKernelStack
 *     MmDeleteKernelStack
 */

__int64 __fastcall KiEnableOptionalXStateFeatures(struct _KTHREAD *a1, __int64 a2)
{
  bool v2; // zf
  __int64 IdealProcessor; // rax
  __int64 result; // rax
  __int64 v7; // rbx
  void *v8; // r8
  int v9; // esi
  int v10; // [rsp+20h] [rbp-38h] BYREF
  int v11; // [rsp+24h] [rbp-34h]
  __int64 v12; // [rsp+28h] [rbp-30h]
  struct _KTHREAD *v13; // [rsp+30h] [rbp-28h]
  _OWORD v14[2]; // [rsp+38h] [rbp-20h] BYREF
  char v15; // [rsp+80h] [rbp+28h] BYREF

  v2 = (a1->MiscFlags & 0x800000) == 0;
  memset(v14, 0, 24);
  v15 = 0;
  v12 = 0LL;
  if ( v2 )
  {
    IdealProcessor = a1->IdealProcessor;
    v10 = 32;
    v11 = 5;
    v13 = a1;
    LODWORD(v12) = *(unsigned __int16 *)(*(_QWORD *)(KiProcessorBlock[IdealProcessor] + 192) + 138LL);
    result = MmCreateKernelStack((__int64)&v10);
    if ( (int)result < 0 )
    {
      return result;
    }
    v7 = *(_QWORD *)&v14[0];
    v8 = (void *)(*(_QWORD *)&v14[0] - (unsigned int)KeDecoupledStateSaveAreaLength);
  }
  else
  {
    v8 = 0LL;
    v7 = 0LL;
  }
  v9 = KxEnableOptionalXStateFeatures((__int64)a1, a2, v8, &v15);
  if ( v9 < 0 || !v15 )
  {
    if ( v7 )
    {
      v12 = 0LL;
      v10 = 8;
      *(_OWORD *)((char *)v14 + 8) = 0LL;
      v11 = 5;
      v13 = a1;
      *(_QWORD *)&v14[0] = v7;
      MmDeleteKernelStack((__int64)&v10);
    }
  }
  return (unsigned int)v9;
}
