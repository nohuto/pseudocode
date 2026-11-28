/*
 * XREFs of OlmActivateAfInterface @ 0x140001B14
 * Callers:
 *     OlmNotifyAddInterface @ 0x1400015CC (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x140003974 (OlmReferenceAfInfo.c)
 */

void __fastcall OlmActivateAfInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  KIRQL v9; // al
  int v10; // ecx
  KIRQL v11; // r12
  int v12; // ecx
  int v13; // eax
  __int64 v14; // rcx
  int v15; // ecx

  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 24));
  v10 = *(_DWORD *)(a1 + 176);
  v11 = v9;
  if ( *(_WORD *)(a2 + 24) == 2 )
  {
    v12 = v10 | 1;
    *(_QWORD *)(a1 + 40) = a3;
    *(_DWORD *)(a1 + 176) = v12;
    *(_QWORD *)(a1 + 32) = a2;
    *(_QWORD *)(a1 + 48) = a4;
    v13 = v12 ^ ((unsigned __int16)v12 ^ (unsigned __int16)(*(unsigned __int8 *)(a5 + 8) << 8)) & 0x100;
    v14 = 32LL;
  }
  else
  {
    v15 = v10 | 2;
    *(_QWORD *)(a1 + 64) = a3;
    *(_DWORD *)(a1 + 176) = v15;
    *(_QWORD *)(a1 + 56) = a2;
    *(_QWORD *)(a1 + 72) = a4;
    v13 = v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(*(unsigned __int8 *)(a5 + 8) << 9)) & 0x200;
    v14 = 56LL;
  }
  *(_DWORD *)(a1 + 176) = v13;
  OlmReferenceAfInfo(a1 + v14);
  *(_WORD *)(a1 + 90) = *(_WORD *)(*(_QWORD *)(a5 + 40) + 20LL);
  *(_DWORD *)(a1 + 96) = *(_DWORD *)(*(_QWORD *)(a5 + 40) + 300LL);
  *(_BYTE *)(a1 + 93) = (*(_DWORD *)(*(_QWORD *)(a5 + 40) + 28LL) & 0x1000) != 0;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 24), v11);
}
