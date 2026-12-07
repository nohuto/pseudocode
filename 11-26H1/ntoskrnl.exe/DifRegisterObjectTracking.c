/*
 * XREFs of DifRegisterObjectTracking
 * Callers:
 *     <none>
 * Callees:
 *     DifGetAvailableSystemPages
 *     DifInitSegContext
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memset_0
 */

__int64 __fastcall DifRegisterObjectTracking(unsigned int a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rdi
  int v6; // r13d
  __int64 v7; // r15
  int v8; // eax
  unsigned __int64 v9; // rbp
  int inited; // ebx
  PVOID Pool2; // rsi
  char v12; // r12
  _QWORD *v13; // r14
  __int64 v14; // r13
  __int64 v15; // rdi
  unsigned __int64 AvailableSystemPages; // [rsp+20h] [rbp-48h]

  v4 = a4;
  v5 = a3;
  v6 = a2;
  if ( a1 >= 0x40
    || (v7 = a1, v8 = *((_DWORD *)&VfRuleClasses + ((unsigned __int64)a1 >> 5)), !_bittest(&v8, a1 & 0x1F)) )
  {
    inited = -1073741790;
    goto LABEL_28;
  }
  AvailableSystemPages = DifGetAvailableSystemPages();
  v9 = AvailableSystemPages;
  if ( AvailableSystemPages < 0x64 )
  {
    inited = -1073741670;
LABEL_28:
    _InterlockedAnd64(&ExpPoolFlags, 0xFFFFFFFFFFFFFFEFuLL);
    _InterlockedCompareExchange(&DifObjTrkInitialized, 0, 1);
    return (unsigned int)inited;
  }
  Pool2 = 0LL;
  v12 = 0;
  if ( !DifPluginSettings[v7] )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'nIiV');
    if ( !Pool2 )
    {
      inited = -1073741801;
      goto LABEL_28;
    }
    v12 = 1;
  }
  v13 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x18uLL, 'nIiV');
  if ( !v13 )
  {
    inited = -1073741801;
LABEL_24:
    if ( Pool2 && v12 )
    {
      ExFreePoolWithTag(Pool2, 'NfiD');
    }
    goto LABEL_28;
  }
  if ( !_InterlockedCompareExchange(&DifObjTrkInitialized, 1, 0) )
  {
    memset_0(&DifObjTrkContext, 0, 0x380uLL);
    v14 = 0LL;
    do
    {
      v15 = 120 * v14;
      memset_0((char *)&DifObjTrkContext + 120 * v14 + 64, 0, 0x68uLL);
      *(_QWORD *)((char *)&DifObjTrkContext + v15 + 64) = (char *)&DifObjTrkContext + 120 * v14 + 64;
      *(_QWORD *)((char *)&DifObjTrkContext + v15 + 136) = DifObjTrkCompareNode;
      ++v14;
      *(_QWORD *)((char *)&DifObjTrkContext + v15 + 160) = 0LL;
      *(_QWORD *)((char *)&DifObjTrkContext + v15 + 144) = DifObjTrkAllocNode;
      *(_QWORD *)((char *)&DifObjTrkContext + v15 + 152) = DifObjTrkFreeNode;
    }
    while ( v14 != 5 );
    v9 = AvailableSystemPages;
    v4 = a4;
    v5 = a3;
    v6 = a2;
  }
  if ( Pool2 )
  {
    DifPluginSettings[v7] = (__int64)Pool2;
  }
  else
  {
    Pool2 = (PVOID)DifPluginSettings[v7];
  }
  *(_DWORD *)v13 = v6;
  v13[1] = v5;
  v13[2] = v4;
  *((_QWORD *)Pool2 + 3) = v13;
  qword_140E285C0 = (32 * v9) & 0x1FFFFFFFFFFFFFFLL;
  if ( (unsigned __int64)qword_140E285C0 > 0x3D09000 )
  {
    qword_140E285C0 = 64000000LL;
  }
  inited = DifInitSegContext(DifObjTrkSegContext, 16, 0x40u, 0x40u);
  if ( inited < 0 )
  {
    ExFreePoolWithTag(v13, 'NfiD');
    goto LABEL_24;
  }
  if ( (*((_DWORD *)Pool2 + 8) & 1) == 0 )
  {
    _InterlockedOr64(&ExpPoolFlags, 0x10uLL);
  }
  return (unsigned int)inited;
}
