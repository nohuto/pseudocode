/*
 * XREFs of KiCpuPartitionUpdatePrcbs
 * Callers:
 *     KeCpuPartitionMoveCpus
 * Callees:
 *     KeEnumerateNextProcessor
 *     KeGetPrcb
 *     KeYieldProcessorEx
 */

__int64 __fastcall KiCpuPartitionUpdatePrcbs(__int64 a1, struct _KAFFINITY_EX *a2)
{
  __int64 Prcb; // rbx
  __int64 result; // rax
  unsigned __int16 *v5[2]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v6; // [rsp+30h] [rbp-10h]
  int v7; // [rsp+32h] [rbp-Eh]
  __int16 v8; // [rsp+36h] [rbp-Ah]
  unsigned int v9; // [rsp+58h] [rbp+18h] BYREF
  _KSCHEDULING_GROUP_POLICY v10; // [rsp+60h] [rbp+20h] BYREF

  v7 = 0;
  v8 = 0;
  v9 = 0;
  v6 = 0;
  v5[1] = (unsigned __int16 *)a2->Bitmap[0];
  v5[0] = &a2->Count;
  while ( 1 )
  {
    result = KeEnumerateNextProcessor(&v9, v5);
    if ( (_DWORD)result )
    {
      break;
    }
    Prcb = KeGetPrcb(v9);
    v10.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(Prcb + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v10);
      }
      while ( *(_QWORD *)(Prcb + 48) );
    }
    *(_QWORD *)(Prcb + 14448) = a1;
    _InterlockedAnd64((volatile signed __int64 *)(Prcb + 48), 0LL);
  }
  return result;
}
