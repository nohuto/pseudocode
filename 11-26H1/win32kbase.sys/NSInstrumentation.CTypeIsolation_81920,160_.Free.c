/*
 * XREFs of ?Free@?$CTypeIsolation@$0BEAAA@$0KA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callers:
 *     ?HMFreeIsolatedType@@YAXEPEAX@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockShared@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     memset
 *     RIMLockShared
 */

void __fastcall NSInstrumentation::CTypeIsolation<81920,160>::Free(__int64 *a1, ULONG_PTR a2)
{
  unsigned __int64 *v4; // r15
  __int64 *i; // rsi
  __int64 v6; // r12
  __int64 v7; // r10
  ULONG_PTR v8; // rax
  PULONG_PTR v9; // rdi
  ULONG v10; // ebx
  unsigned __int64 *v11; // rbx
  __int64 *v12; // rcx
  __int64 **v13; // rax
  _QWORD *v14; // rax

  if ( a2 )
  {
    if ( *((_BYTE *)a1 + 36) )
    {
      memset((void *)a2, 0, 0xA0uLL);
      ExFreeToPagedLookasideList((PPAGED_LOOKASIDE_LIST)a1[3], (PVOID)a2);
    }
    else
    {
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
        if ( a2 >= v8 && a2 < v8 + 81920 )
        {
          break;
        }
      }
      if ( (a2 & 0xFFF) != 160 * ((a2 & 0xFFF) / 0xA0) )
      {
        KeBugCheckEx(0x164u, 0x22uLL, a2, 0LL, 0LL);
      }
      if ( !RtlTestBit(
              (PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ *(_QWORD *)(v6 + 16)),
              (a2 & 0xFFF) / 0xA0
            + 25 * (((unsigned int)a2 - ((unsigned int)*(_QWORD *)(v6 + 16) ^ (unsigned int)v7)) >> 12)) )
      {
        KeBugCheckEx(0x164u, 0x23uLL, a2, 0LL, 0LL);
      }
      v9 = *(PULONG_PTR *)v6;
      W32AcquirePushLockExclusiveEx(*(PULONG_PTR *)v6);
      v10 = 25 * (((unsigned int)a2 - (*(_DWORD *)(v6 + 8) ^ (unsigned int)*(_QWORD *)(v6 + 16))) >> 12)
          + (a2 & 0xFFF) / 0xA0;
      RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(v6 + 24) ^ *(_QWORD *)(v6 + 16)), v10);
      memset((void *)a2, 0, 0xA0uLL);
      *(_DWORD *)(v6 + 32) = v10;
      W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v9);
      if ( i == (__int64 *)*a1 )
      {
        W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v4);
      }
      else
      {
        W32ReleasePushLockShared((struct W32_PUSH_LOCK *)v4);
        v11 = (unsigned __int64 *)a1[2];
        W32AcquirePushLockExclusiveEx(v11);
        v12 = (__int64 *)*i;
        if ( *(__int64 **)(*i + 8) != i
          || (v13 = (__int64 **)i[1], *v13 != i)
          || (*v13 = v12, v12[1] = (__int64)v13, v14 = (_QWORD *)*a1, *(__int64 **)(*a1 + 8) != a1) )
        {
          __fastfail(3u);
        }
        *i = (__int64)v14;
        i[1] = (__int64)a1;
        v14[1] = i;
        *a1 = (__int64)i;
        W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v11);
      }
    }
  }
}
