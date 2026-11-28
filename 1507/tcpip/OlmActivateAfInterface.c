/*
 * XREFs of OlmActivateAfInterface @ 0x1C0099F64
 * Callers:
 *     OlmNotifyAddInterface @ 0x1C0099968 (OlmNotifyAddInterface.c)
 * Callees:
 *     OlmReferenceAfInfo @ 0x1C009A554 (OlmReferenceAfInfo.c)
 */

void __fastcall OlmActivateAfInterface(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  KIRQL v9; // r14
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rdi
  int v13; // eax
  int v14; // r8d

  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 32));
  if ( *(_WORD *)(a2 + 24) == 2 )
  {
    *(_DWORD *)(a1 + 328) |= 1u;
    v10 = a1 + 40;
    *(_DWORD *)(a1 + 80) = 0;
    v14 = *(_DWORD *)(a1 + 328);
    *(_QWORD *)(a1 + 40) = a2;
    v12 = a5;
    *(_QWORD *)(a1 + 48) = a3;
    *(_QWORD *)(a1 + 88) = a4;
    v13 = v14 ^ (v14 ^ (*(unsigned __int8 *)(a5 + 8) << 20)) & 0x100000;
  }
  else
  {
    *(_DWORD *)(a1 + 328) |= 2u;
    v10 = a1 + 96;
    *(_DWORD *)(a1 + 136) = 0;
    v11 = *(_DWORD *)(a1 + 328);
    *(_QWORD *)(a1 + 96) = a2;
    v12 = a5;
    *(_QWORD *)(a1 + 104) = a3;
    *(_QWORD *)(a1 + 144) = a4;
    v13 = v11 ^ (v11 ^ (*(unsigned __int8 *)(a5 + 8) << 21)) & 0x200000;
  }
  *(_DWORD *)(a1 + 328) = v13;
  OlmReferenceAfInfo(v10);
  *(_WORD *)(a1 + 162) = *(_WORD *)(*(_QWORD *)(v12 + 32) + 32LL);
  *(_DWORD *)(a1 + 168) = *(_DWORD *)(*(_QWORD *)(v12 + 32) + 268LL);
  *(_BYTE *)(a1 + 165) = (*(_DWORD *)(*(_QWORD *)(v12 + 32) + 40LL) & 0x1000) != 0;
  if ( a4 )
    *(_DWORD *)(a1 + 328) |= 0x2000u;
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 32), v9);
}
