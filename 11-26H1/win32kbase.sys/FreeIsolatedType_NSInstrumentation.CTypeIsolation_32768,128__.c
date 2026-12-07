/*
 * XREFs of ??$FreeIsolatedType@V?$CTypeIsolation@$0IAAA@$0IA@@NSInstrumentation@@@@YAXPEAX@Z
 * Callers:
 *     ??1RGNMEMOBJTMP@@QEAA@XZ
 *     ?AllocateRegion@RGNMEMOBJ@@SAPEAVREGION@@K@Z
 *     ?vDeleteREGION@REGION@@AEAAXXZ
 *     ?vDeleteRGNOBJ@RGNOBJ@@QEAAXXZ
 *     GreCreateRectRgnIndirect
 * Callees:
 *     ?PlatformAbort@NSInstrumentation@@YAXW4PLATFORMABORTREASON@1@PEAX11@Z
 *     memset
 */

void __fastcall FreeIsolatedType<NSInstrumentation::CTypeIsolation<32768,128>>(unsigned __int64 a1)
{
  __int64 *v2; // r14
  unsigned __int64 *v3; // r15
  __int64 *i; // rsi
  __int64 v5; // r12
  __int64 v6; // rdx
  unsigned __int64 v7; // rax
  unsigned __int64 *v8; // rdi
  ULONG v9; // ebx
  unsigned __int64 *v10; // rbx
  __int64 *v11; // rcx
  __int64 **v12; // rax
  __int64 v13; // rax

  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4384LL) + 56LL);
  if ( !v2 || !a1 )
  {
    return;
  }
  if ( *((_BYTE *)v2 + 36) )
  {
    memset((void *)a1, 0, 0x80uLL);
    ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)v2[3], (PVOID)a1);
    return;
  }
  v3 = (unsigned __int64 *)v2[2];
  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx(v3, 0);
  for ( i = (__int64 *)*v2; ; i = (__int64 *)*i )
  {
    if ( i == v2 )
    {
      ExReleasePushLockSharedEx(v3, 0);
      KeLeaveCriticalRegion();
      KeBugCheckEx(0x164u, 0x21uLL, a1, 0LL, 0LL);
    }
    v5 = i[4];
    v6 = *(_QWORD *)(v5 + 8);
    v7 = v6 ^ *(_QWORD *)(v5 + 16);
    if ( a1 >= v7 && a1 < v7 + 0x8000 )
    {
      break;
    }
LABEL_23:
    ;
  }
  if ( (a1 & 0x7F) != 0 )
  {
    NSInstrumentation::PlatformAbort(2, a1, 0LL);
    goto LABEL_23;
  }
  if ( !RtlTestBit(
          (PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ *(_QWORD *)(v5 + 16)),
          ((a1 >> 7) & 0x1F) + 32 * (((unsigned int)a1 - ((unsigned int)v6 ^ (unsigned int)*(_QWORD *)(v5 + 16))) >> 12)) )
  {
    KeBugCheckEx(0x164u, 0x23uLL, a1, 0LL, 0LL);
  }
  v8 = *(unsigned __int64 **)v5;
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v8, 0);
  v9 = ((a1 >> 7) & 0x1F) + 32 * (((unsigned int)a1 - (*(_DWORD *)(v5 + 8) ^ (unsigned int)*(_QWORD *)(v5 + 16))) >> 12);
  RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v5 + 24) ^ *(_QWORD *)(v5 + 16)), v9);
  memset((void *)a1, 0, 0x80uLL);
  *(_DWORD *)(v5 + 32) = v9;
  ExReleasePushLockExclusiveEx(v8, 0);
  KeLeaveCriticalRegion();
  if ( i == (__int64 *)*v2 )
  {
    ExReleasePushLockSharedEx(v3, 0);
  }
  else
  {
    ExReleasePushLockSharedEx(v3, 0);
    KeLeaveCriticalRegion();
    v10 = (unsigned __int64 *)v2[2];
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx(v10, 0);
    v11 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i
      || (v12 = (__int64 **)i[1], *v12 != i)
      || (*v12 = v11, v11[1] = (__int64)v12, v13 = *v2, *(__int64 **)(*v2 + 8) != v2) )
    {
      __fastfail(3u);
    }
    *i = v13;
    i[1] = (__int64)v2;
    *(_QWORD *)(v13 + 8) = i;
    *v2 = (__int64)i;
    ExReleasePushLockExclusiveEx(v10, 0);
  }
  KeLeaveCriticalRegion();
}
