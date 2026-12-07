/*
 * XREFs of KiSetIdealNodeProcessByGroup
 * Callers:
 *     KeInitializeProcess
 *     KeSetAffinityProcess
 *     KiExtendProcessAffinity
 * Callees:
 *     ?KiSelectIdealProcessorForProcess@@YAGPEAU_KSCHEDULER_SUBNODE@@PEAU_GROUP_AFFINITY@@@Z
 *     KeSelectNodeForAffinity
 */

__int64 __fastcall KiSetIdealNodeProcessByGroup(__int64 a1, __int64 a2, unsigned __int16 a3)
{
  unsigned __int16 *v3; // rsi
  __int64 v4; // rbx
  unsigned __int64 v6; // rsi
  struct _KSCHEDULER_SUBNODE *v7; // r10
  __int64 v8; // r8
  struct _KSCHEDULER_SUBNODE *v9; // r9
  __int64 v10; // rdi
  __int64 result; // rax
  struct _GROUP_AFFINITY v12; // [rsp+20h] [rbp-18h] BYREF

  v3 = *(unsigned __int16 **)(a1 + 80);
  v4 = a3;
  v12 = 0LL;
  v12.Group = a3;
  if ( a3 >= *v3 )
  {
    v6 = 0LL;
  }
  else
  {
    v6 = *(_QWORD *)&v3[4 * a3 + 4];
  }
  v12.Mask = v6;
  if ( !a2 )
  {
    a2 = KeSelectNodeForAffinity((__int64)&v12);
  }
  v7 = 0LL;
  v8 = 0LL;
  while ( (unsigned int)v8 < *(_DWORD *)(a2 + 48) )
  {
    v9 = *(struct _KSCHEDULER_SUBNODE **)(*(_QWORD *)(a2 + 32) + 8 * v8);
    v8 = (unsigned int)(v8 + 1);
    if ( v9->Affinity.Group == (_WORD)v4 && (v6 & v9->Affinity.Mask) != 0 )
    {
      v7 = v9;
      break;
    }
  }
  v10 = *(_QWORD *)(a1 + 184);
  *(_WORD *)(v10 + 2 * v4 + 144) = *(_WORD *)a2;
  v12.Mask = v6 & v7->Affinity.Mask;
  result = KiSelectIdealProcessorForProcess(v7, &v12);
  *(_WORD *)(v10 + 2 * v4 + 80) = result;
  *(_WORD *)(v10 + 2 * v4 + 16) = result;
  return result;
}
