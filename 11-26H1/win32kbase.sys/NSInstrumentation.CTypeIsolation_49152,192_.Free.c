/*
 * XREFs of ?Free@?$CTypeIsolation@$0MAAA@$0MA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callers:
 *     ?FreeBrushMemory@@YAXPEAVBRUSH@@@Z
 * Callees:
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

void __fastcall NSInstrumentation::CTypeIsolation<49152,192>::Free(__int64 *a1, ULONG_PTR a2)
{
  unsigned __int64 *v4; // r15
  __int64 *i; // rsi
  __int64 v6; // r12
  __int64 v7; // r10
  ULONG_PTR v8; // rax
  unsigned __int64 v9; // r8
  int v10; // ecx
  PULONG_PTR v11; // rdi
  ULONG v12; // ebx
  unsigned __int64 *v13; // rbx
  __int64 *v14; // rcx
  __int64 **v15; // rax
  __int64 v16; // rax

  if ( !a2 )
  {
    return;
  }
  if ( *((_BYTE *)a1 + 36) )
  {
    memset((void *)a2, 0, 0xC0uLL);
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3], (PVOID)a2);
    return;
  }
  v4 = (unsigned __int64 *)a1[2];
  RIMLockShared(v4);
  for ( i = (__int64 *)*a1; ; i = (__int64 *)*i )
  {
    if ( i == a1 )
    {
      W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v4);
      KeBugCheckEx(0x164u, 0x21uLL, a2, 0LL, 0LL);
    }
    v6 = i[4];
    v7 = *(_QWORD *)(v6 + 8);
    v8 = v7 ^ *(_QWORD *)(v6 + 16);
    if ( a2 >= v8 && a2 < v8 + 49152 )
    {
      break;
    }
LABEL_11:
    ;
  }
  v9 = (a2 & 0xFFF) / 0xC0;
  if ( (a2 & 0xFFF) != 192 * v9 )
  {
    v10 = 2;
    goto LABEL_10;
  }
  if ( !RtlTestBit(
          (PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ *(_QWORD *)(v6 + 16)),
          v9 + 21 * (((unsigned int)a2 - ((unsigned int)*(_QWORD *)(v6 + 16) ^ (unsigned int)v7)) >> 12)) )
  {
    v10 = 1;
LABEL_10:
    NSInstrumentation::PlatformAbort(v10, a2, 0LL);
    goto LABEL_11;
  }
  v11 = *(PULONG_PTR *)v6;
  W32AcquirePushLockExclusiveEx(*(PULONG_PTR *)v6);
  v12 = 21 * (((unsigned int)a2 - (*(_DWORD *)(v6 + 8) ^ (unsigned int)*(_QWORD *)(v6 + 16))) >> 12)
      + (a2 & 0xFFF) / 0xC0;
  RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ *(_QWORD *)(v6 + 16)), v12);
  memset((void *)a2, 0, 0xC0uLL);
  *(_DWORD *)(v6 + 32) = v12;
  W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v11);
  if ( i == (__int64 *)*a1 )
  {
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v4);
  }
  else
  {
    W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v4);
    v13 = (unsigned __int64 *)a1[2];
    W32AcquirePushLockExclusiveEx(v13);
    v14 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i
      || (v15 = (__int64 **)i[1], *v15 != i)
      || (*v15 = v14, v14[1] = (__int64)v15, v16 = *a1, *(__int64 **)(*a1 + 8) != a1) )
    {
      __fastfail(3u);
    }
    *i = v16;
    i[1] = (__int64)a1;
    *(_QWORD *)(v16 + 8) = i;
    *a1 = (__int64)i;
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v13);
  }
}
