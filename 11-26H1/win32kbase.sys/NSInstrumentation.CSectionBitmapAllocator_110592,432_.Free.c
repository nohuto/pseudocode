/*
 * XREFs of ?Free@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@QEAAXPEAX@Z
 * Callers:
 *     ?Free@?$CTypeIsolation@$0BLAAA@$0BLA@@NSInstrumentation@@IEAAXPEAX@Z
 * Callees:
 *     ?W32AcquirePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     ?W32ReleasePushLockExclusiveEx@@YAXPEAVW32_PUSH_LOCK@@K@Z
 *     memset
 */

void __fastcall NSInstrumentation::CSectionBitmapAllocator<110592,432>::Free(__int64 a1, void *a2)
{
  PULONG_PTR v2; // rdi
  ULONG v5; // ebx

  if ( a2 )
  {
    v2 = *(PULONG_PTR *)a1;
    W32AcquirePushLockExclusiveEx(*(PULONG_PTR *)a1);
    v5 = ((unsigned __int16)a2 & 0xFFFu) / 0x1B0
       + 9 * (((unsigned int)a2 - (*(_DWORD *)(a1 + 8) ^ (unsigned int)*(_QWORD *)(a1 + 16))) >> 12);
    RtlClearBit((PRTL_BITMAP)(*(_QWORD *)(a1 + 24) ^ *(_QWORD *)(a1 + 16)), v5);
    memset(a2, 0, 0x1B0uLL);
    *(_DWORD *)(a1 + 32) = v5;
    W32ReleasePushLockExclusiveEx((struct W32_PUSH_LOCK *)v2);
  }
}
