/*
 * XREFs of OlmDeactivateAfInterface @ 0x140001008
 * Callers:
 *     OlmNotifyDeleteInterface @ 0x140001300 (OlmNotifyDeleteInterface.c)
 *     OlmNotifyDetachAf @ 0x140162980 (OlmNotifyDetachAf.c)
 * Callees:
 *     OlmDereferenceAfInfo @ 0x140003948 (OlmDereferenceAfInfo.c)
 */

void __fastcall OlmDeactivateAfInterface(__int64 *a1, __int16 a2)
{
  KSPIN_LOCK *v2; // rdi
  int v5; // eax
  __int64 *v6; // rsi
  bool v7; // zf
  KSPIN_LOCK v8; // rax
  __int64 **v9; // rcx
  int v10; // eax

  v2 = (KSPIN_LOCK *)(a1 + 3);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)a1 + 3);
  if ( a2 == 2 )
  {
    v10 = *((_DWORD *)a1 + 44);
    if ( (v10 & 1) != 0 )
    {
      v6 = a1 + 4;
      *((_DWORD *)a1 + 44) = v10 & 0xFFFFFFFE;
      KeReleaseSpinLockFromDpcLevel(v2);
      v7 = (a1[22] & 2) == 0;
      goto LABEL_5;
    }
LABEL_10:
    KeReleaseSpinLockFromDpcLevel(v2);
    return;
  }
  if ( a2 != 23 )
    goto LABEL_10;
  v5 = *((_DWORD *)a1 + 44);
  if ( (v5 & 2) == 0 )
    goto LABEL_10;
  v6 = a1 + 7;
  *((_DWORD *)a1 + 44) = v5 & 0xFFFFFFFD;
  KeReleaseSpinLockFromDpcLevel(v2);
  v7 = (a1[22] & 1) == 0;
LABEL_5:
  if ( v7 )
  {
    v8 = *a1;
    if ( *(__int64 **)(*a1 + 8) != a1 || (v9 = (__int64 **)a1[1], *v9 != a1) )
      __fastfail(3u);
    *v9 = (__int64 *)v8;
    *(_QWORD *)(v8 + 8) = v9;
  }
  if ( v6 )
    OlmDereferenceAfInfo(v6);
}
