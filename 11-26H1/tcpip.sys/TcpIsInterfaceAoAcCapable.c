/*
 * XREFs of TcpIsInterfaceAoAcCapable
 * Callers:
 *     <none>
 * Callees:
 *     OlmSearchInterfaceFromLuid
 */

__int64 __fastcall TcpIsInterfaceAoAcCapable(__int64 a1, __int64 a2, _BYTE *a3)
{
  char v3; // al
  __int64 v5; // rbx
  __int64 v6; // rbx
  __int64 *v7; // rax
  KIRQL v8; // r8
  __int64 result; // rax
  __m128i v10; // xmm6

  v3 = *(_BYTE *)(a2 + 32);
  *a3 = 0;
  if ( (v3 & 4) != 0 )
  {
    v5 = *(_QWORD *)(a2 + 104);
  }
  else
  {
    v5 = *(_QWORD *)(**(_QWORD **)(a1 + 32) + 8LL);
  }
  v6 = *(_QWORD *)(v5 + 16);
  KeAcquireSpinLockRaiseToDpc(&InterfaceListLock);
  v7 = OlmSearchInterfaceFromLuid(v6);
  if ( v7 )
  {
    v10 = *(__m128i *)(v7 + 11);
    KeReleaseSpinLock(&InterfaceListLock, v8);
    result = 0LL;
    *a3 = _mm_cvtsi128_si32(_mm_srli_si128(v10, 5));
  }
  else
  {
    KeReleaseSpinLock(&InterfaceListLock, v8);
    return 3221226021LL;
  }
  return result;
}
