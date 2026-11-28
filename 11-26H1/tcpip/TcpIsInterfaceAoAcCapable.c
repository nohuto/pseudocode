/*
 * XREFs of TcpIsInterfaceAoAcCapable @ 0x14012C890
 * Callers:
 *     <none>
 * Callees:
 *     OlmSearchInterfaceFromLuid @ 0x14012C938 (OlmSearchInterfaceFromLuid.c)
 */

__int64 __fastcall TcpIsInterfaceAoAcCapable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v3; // al
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 v7; // r8
  __int64 v8; // rdx
  __int64 v9; // rax
  KIRQL v10; // r8
  __int64 result; // rax
  __m128i v12; // xmm6

  v3 = *(_BYTE *)(a2 + 32);
  *a3 = 0;
  if ( (v3 & 4) != 0 )
    v5 = *(_QWORD *)(a2 + 104);
  else
    v5 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
  v6 = *(_QWORD *)(v5 + 16);
  LOBYTE(v7) = KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v9 = OlmSearchInterfaceFromLuid(v6, v8, v7);
  if ( v9 )
  {
    v12 = *(__m128i *)(v9 + 88);
    KeReleaseSpinLock(&InterfaceListLock, v10);
    result = 0LL;
    *a3 = _mm_cvtsi128_si32(_mm_srli_si128(v12, 5));
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v10);
    return 3221226021LL;
  }
  return result;
}
