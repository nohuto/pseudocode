/*
 * XREFs of HalpInterruptMarkProcessorStarted
 * Callers:
 *     HalpInterruptInitializeLocalUnit
 * Callees:
 *     <none>
 */

void __fastcall HalpInterruptMarkProcessorStarted(int a1)
{
  char v2; // r10
  unsigned int Group; // ebx
  struct _KPRCB *CurrentPrcb; // rdx
  unsigned __int8 GroupIndex; // r14
  char v6; // r15
  unsigned int v7; // edi
  int v8; // r11d
  ULONG_PTR v9; // r8
  unsigned __int64 v10; // rdx
  char v11; // si
  int v12; // r9d
  unsigned int i; // r8d
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  int v16; // [rsp+50h] [rbp+10h]

  HIBYTE(v16) = 0;
  if ( HalpInterruptProcessorStateInitialized )
  {
    v2 = 0;
    Group = KeGetCurrentPrcb()->Group;
    CurrentPrcb = KeGetCurrentPrcb();
    GroupIndex = CurrentPrcb->GroupIndex;
    BYTE2(v16) = GroupIndex;
    LOWORD(v16) = Group;
    if ( (_DWORD)HalpInterruptProcessorCount )
    {
      v6 = 0;
      v7 = 0;
      v8 = -(CurrentPrcb->LogicalProcessorsPerCore * CurrentPrcb->CoresPerPhysicalProcessor);
      while ( 1 )
      {
        v9 = HalpInterruptProcessorState;
        v10 = (unsigned __int64)v7 << 6;
        if ( *(_BYTE *)(v10 + HalpInterruptProcessorState + 12) || (v11 = 0, !(_WORD)Group) && !GroupIndex )
        {
          v11 = 1;
        }
        v12 = (unsigned int)HalpInterruptGicVersion < 3
            ? *(_DWORD *)(v10 + HalpInterruptProcessorState)
            : (*(_QWORD *)(v10 + HalpInterruptProcessorState + 48) >> 8) ^ (*(_DWORD *)(v10
                                                                                      + HalpInterruptProcessorState
                                                                                      + 48) ^ (*(_QWORD *)(v10 + HalpInterruptProcessorState + 48) >> 8)) & 0xFFFFFF;
        if ( v11 && v12 == a1 )
        {
          break;
        }
        if ( *(_BYTE *)(v10 + HalpInterruptProcessorState + 13)
          && (*(_DWORD *)(v10 + HalpInterruptProcessorState) & v8) == (a1 & v8) )
        {
          v2 = 1;
        }
        if ( v6 )
        {
          goto LABEL_23;
        }
LABEL_24:
        if ( ++v7 >= (unsigned int)HalpInterruptProcessorCount )
        {
          goto LABEL_25;
        }
      }
      if ( !*(_BYTE *)(v10 + HalpInterruptProcessorState + 13) )
      {
        _InterlockedAdd(&HalpInterruptProcessorsStarted, 1u);
      }
      *(_BYTE *)(v10 + HalpInterruptProcessorState + 15) = 1;
      *(_BYTE *)(v10 + v9 + 13) = 1;
      *(_DWORD *)(v10 + v9 + 16) = v16;
      *(_DWORD *)(v10 + v9 + 20) = KeGetPcr()->Prcb.Number;
      if ( !(_WORD)Group && !GroupIndex )
      {
        *(_BYTE *)(v10 + v9 + 12) = 1;
      }
      v6 = 1;
LABEL_23:
      if ( v2 )
      {
        goto LABEL_25;
      }
      goto LABEL_24;
    }
LABEL_25:
    for ( i = 0; i < (unsigned int)HalpInterruptProcessorCount; ++i )
    {
      v14 = HalpInterruptDynamicProcessorState;
      v15 = (unsigned __int64)i << 6;
      if ( *(_BYTE *)(v15 + HalpInterruptDynamicProcessorState + 12)
        && *(_DWORD *)(v15 + HalpInterruptDynamicProcessorState) == a1 )
      {
        *(_BYTE *)(v15 + HalpInterruptDynamicProcessorState + 13) = 1;
        *(_DWORD *)(v15 + v14 + 16) = v16;
        *(_DWORD *)(v15 + v14 + 20) = KeGetPcr()->Prcb.Number;
        break;
      }
    }
    if ( !v2 )
    {
      ++HalpInterruptPackagesStarted;
    }
    if ( Group > HalpInterruptMaxGroupStarted )
    {
      HalpInterruptMaxGroupStarted = Group;
    }
  }
}
