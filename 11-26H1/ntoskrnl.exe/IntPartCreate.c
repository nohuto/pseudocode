/*
 * XREFs of IntPartCreate
 * Callers:
 *     KiIntSteerInit
 * Callees:
 *     ExFreePoolWithTag
 *     IntpAllocateGroupContext
 *     IntpAllocateProcessorContext
 *     IntPartCriticalFailure
 *     IntpAssignProcessorsToPartitions
 *     IntpInitClassContext
 *     IntpMergeClassContexts
 */

__int64 __fastcall IntPartCreate(unsigned __int16 a1, char a2, __int64 a3)
{
  _BYTE *GroupContext; // rsi
  _BYTE *v5; // rax
  void *v6; // r12
  int v7; // ebx
  unsigned __int8 v8; // bl
  unsigned int v9; // ebp
  _WORD *inited; // rax
  _BYTE *v11; // rdi
  unsigned __int8 v12; // r9
  __int64 i; // rcx
  unsigned int v14; // eax
  int v15; // eax
  unsigned __int8 v16; // r15
  __int64 j; // rbp
  __int64 v18; // r13
  __int64 result; // rax
  unsigned __int8 v20; // [rsp+50h] [rbp+8h] BYREF
  char v21; // [rsp+51h] [rbp+9h]
  unsigned int v22; // [rsp+60h] [rbp+18h] BYREF
  int v23; // [rsp+64h] [rbp+1Ch]

  v23 = HIDWORD(a3);
  v21 = HIBYTE(a1);
  v22 = 0;
  v20 = 0;
  GroupContext = 0LL;
  v5 = IntpAllocateProcessorContext(a1, &v20);
  v6 = v5;
  if ( !v5 )
  {
    v7 = -1073741670;
LABEL_27:
    ExFreePoolWithTag(GroupContext, 'PIeK');
    GroupContext = 0LL;
    goto LABEL_28;
  }
  if ( (a2 & 1) != 0 || v20 <= 0x10u )
  {
    v9 = 1;
    v8 = 1;
  }
  else if ( v20 > 0x20u )
  {
    v9 = 4;
    v8 = 4;
  }
  else
  {
    v8 = 2;
    v9 = 2;
  }
  inited = IntpInitClassContext((__int64)v5, v20, &v22);
  v11 = inited;
  if ( !inited )
  {
    goto LABEL_10;
  }
  IntpMergeClassContexts((__int64)inited, v22, v8);
  v12 = 0;
  for ( i = 0LL; (unsigned int)i < v22; i = (unsigned int)(i + 1) )
  {
    v14 = (unsigned __int8)v11[24 * i + 1];
    if ( (_BYTE)v14 )
    {
      v15 = v14 / v9;
      v11[24 * i + 16] = v15;
      if ( !(_BYTE)v15 )
      {
        IntPartCriticalFailure(0x1002uLL, (unsigned __int8)v11[24 * i]);
      }
      v12 += v15;
    }
  }
  GroupContext = IntpAllocateGroupContext(i, v12);
  if ( GroupContext )
  {
    v7 = 0;
    v16 = 0;
    for ( j = 0LL; (unsigned int)j < v22; j = (unsigned int)(j + 1) )
    {
      if ( v11[24 * j + 1] )
      {
        v18 = (__int64)&v11[24 * j];
        v7 = IntpAssignProcessorsToPartitions(v18, (__int64)&GroupContext[(16LL * v16) | 8], *(_BYTE *)(v18 + 16));
        if ( v7 < 0 )
        {
          break;
        }
        v16 += *(_BYTE *)(v18 + 16);
      }
    }
  }
  else
  {
LABEL_10:
    v7 = -1073741670;
  }
  ExFreePoolWithTag(v6, 'PIeK');
  if ( v11 )
  {
    ExFreePoolWithTag(v11, 'PIeK');
  }
  if ( v7 < 0 )
  {
    goto LABEL_27;
  }
LABEL_28:
  result = (unsigned int)v7;
  KiInterruptPartitions = (__int64)GroupContext;
  return result;
}
