/*
 * XREFs of ViSpecialFreeCommonBuffer
 * Callers:
 *     VfFreeCommonBuffer
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     DECREMENT_COMMON_BUFFERS
 *     ExFreePoolWithTag
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     memset_0
 *     ViCheckPadding
 */

__int64 __fastcall ViSpecialFreeCommonBuffer(__int64 a1, unsigned __int16 *a2, void *a3, char a4)
{
  KSPIN_LOCK *v4; // rsi
  KIRQL v8; // al
  __int64 i; // rbx
  unsigned __int16 *v10; // rbx
  KIRQL v12; // al
  __int64 v13; // r8
  unsigned __int16 **v14; // rdx

  v4 = (KSPIN_LOCK *)(a2 + 64);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a2 + 16);
  for ( i = *((_QWORD *)a2 + 14); ; i = *((_QWORD *)v10 + 6) )
  {
    v10 = (unsigned __int16 *)(i - 48);
    if ( a2 == v10 - 32 )
    {
      break;
    }
    if ( (void *)(*((_QWORD *)v10 + 2) + *v10) == a3 )
    {
      goto LABEL_6;
    }
  }
  v10 = 0LL;
LABEL_6:
  KeReleaseSpinLock(v4, v8);
  if ( !v10 )
  {
    return 0LL;
  }
  ViCheckPadding(*((_BYTE **)v10 + 2), *((_DWORD *)v10 + 1), *((_QWORD *)v10 + 3), *((_DWORD *)v10 + 2));
  v12 = KeAcquireSpinLockRaiseToDpc(v4);
  v13 = *((_QWORD *)v10 + 6);
  if ( *(unsigned __int16 **)(v13 + 8) != v10 + 24
    || (v14 = (unsigned __int16 **)*((_QWORD *)v10 + 7), *v14 != v10 + 24) )
  {
    __fastfail(3u);
  }
  *v14 = (unsigned __int16 *)v13;
  *(_QWORD *)(v13 + 8) = v14;
  KeReleaseSpinLock(v4, v12);
  memset_0(a3, 0, *((unsigned int *)v10 + 2));
  guard_dispatch_icall_no_overrides(
    *((_QWORD *)a2 + 5),
    *((unsigned int *)v10 + 1),
    *((_QWORD *)v10 + 4),
    *((_QWORD *)v10 + 2),
    a4);
  DECREMENT_COMMON_BUFFERS((__int64)a2);
  ExFreePoolWithTag(v10, 0);
  return 1LL;
}
