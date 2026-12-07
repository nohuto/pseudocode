/*
 * XREFs of MiInitializeVsmEnclave
 * Callers:
 *     MiInitializeEnclave
 * Callees:
 *     MiLockVad
 *     MiMapImageForEnclaveUse
 *     MiUnlockVad
 *     MiUnmapImageForEnclaveUse
 *     ObfDereferenceObject
 *     PsDereferenceVsmEnclave
 *     PsInitializeVsmEnclave
 *     PsReferencePrimaryTokenWithTag
 */

__int64 __fastcall MiInitializeVsmEnclave(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 v4; // rdi
  struct _KLOCK_ENTRIES *v9; // rbx
  struct _KTHREAD *CurrentThread; // rbp
  int v11; // esi
  ULONG_PTR v13; // rsi
  void *v14; // rbx
  __int64 v15[11]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v16; // [rsp+98h] [rbp+10h] BYREF

  v4 = *(_QWORD *)(a2 + 80);
  v15[0] = 0LL;
  v16 = 0LL;
  v9 = 0LL;
  if ( _InterlockedIncrement64((volatile signed __int64 *)(v4 + 16)) <= 1 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  MiUnlockVad((__int64)CurrentThread, a2);
  if ( !*(_BYTE *)(v4 + 76) )
  {
    goto LABEL_3;
  }
  if ( a4 < 0x38 )
  {
    v11 = -1073741820;
    goto LABEL_4;
  }
  v13 = *(_QWORD *)(a3 + 48);
  if ( !v13 )
  {
LABEL_3:
    v11 = PsInitializeVsmEnclave(v4, a3, a4, v9, v16);
    goto LABEL_4;
  }
  v14 = (void *)PsReferencePrimaryTokenWithTag(a1, 0x746C6644u);
  v11 = MiMapImageForEnclaveUse(v13, (__int64)v14, CurrentThread->PreviousMode, &v16, v15);
  ObfDereferenceObject(v14);
  if ( v11 >= 0 )
  {
    v9 = *(struct _KLOCK_ENTRIES **)((*(_QWORD *)(v15[0] + 96) & 0xFFFFFFFFFFFFFFF8uLL) + 64);
    goto LABEL_3;
  }
LABEL_4:
  PsDereferenceVsmEnclave((PVOID)v4);
  if ( v16 )
  {
    MiUnmapImageForEnclaveUse(v16);
  }
  MiLockVad((__int64)CurrentThread, a2);
  return (unsigned int)v11;
}
