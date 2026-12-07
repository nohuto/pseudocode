/*
 * XREFs of InitClientInfo
 * Callers:
 *     InitSystemThread
 *     xxxCreateThreadInfo
 * Callees:
 *     ?IsCurrentProcessDwm@@YAHXZ
 *     SetLastNtError
 */

__int64 __fastcall InitClientInfo(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // edx
  __int64 v7; // rax
  int v8; // ecx

  v2 = *(unsigned int *)(a1 + 664);
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 16LL) = v2;
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 28LL) = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 520), 0, 0);
  *(_QWORD *)(*(_QWORD *)(a1 + 512) + 208LL) = 0LL;
  v3 = *(_QWORD *)(a1 + 472);
  v4 = *(_QWORD *)(a1 + 512);
  if ( v3 )
  {
    *(_WORD *)(v4 + 152) = *(_WORD *)(v3 + 72);
    v3 = *(_QWORD *)(*(_QWORD *)(a1 + 472) + 40LL);
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 144LL) = v3;
  }
  else
  {
    *(_WORD *)(v4 + 152) = 0;
    *(_QWORD *)(*(_QWORD *)(a1 + 512) + 144LL) = 0LL;
  }
  v5 = IsCurrentProcessDwm(v3, v2);
  v6 = 0;
  if ( v5 )
  {
    v6 = 36;
  }
  v7 = *(_QWORD *)(a1 + 456);
  v8 = *(_DWORD *)(v7 + 12);
  if ( v8 < 0 )
  {
    v6 |= 4u;
  }
  if ( (*(_DWORD *)(v7 + 808) & 0x800LL) != 0 )
  {
    v6 |= 4u;
  }
  if ( (v8 & 0x20000000) != 0 )
  {
    v6 |= 0x40u;
  }
  *(_QWORD *)(*(_QWORD *)(a1 + 512) + 224LL) |= v6;
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 232LL) = *(_DWORD *)(a1 + 392);
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 236LL) = 0;
  *(_QWORD *)(a1 + 400) = *(_QWORD *)(a1 + 512) + 232LL;
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 240LL) = *(_DWORD *)(a1 + 396);
  *(_DWORD *)(*(_QWORD *)(a1 + 512) + 244LL) = 0;
  *(_QWORD *)(a1 + 408) = *(_QWORD *)(a1 + 512) + 240LL;
  return 1LL;
}
