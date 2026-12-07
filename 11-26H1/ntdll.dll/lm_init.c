/*
 * XREFs of lm_init
 * Callers:
 *     deflateReset
 * Callees:
 *     memset$thunk$772440563353939046
 */

__int64 __fastcall lm_init(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 result; // rax

  v2 = (unsigned int)(*(_DWORD *)(a1 + 196) - 1);
  v3 = *(_QWORD *)(a1 + 184);
  *(_DWORD *)(a1 + 168) = 2 * *(_DWORD *)(a1 + 148);
  *(_WORD *)(v3 + 2 * v2) = 0;
  memset_thunk_772440563353939046(*(void **)(a1 + 184), 0, 2LL * (unsigned int)(*(_DWORD *)(a1 + 196) - 1));
  v4 = 2LL * *(int *)(a1 + 252);
  *(_DWORD *)(a1 + 248) = word_180174720[8 * *(int *)(a1 + 252) + 1];
  *(_DWORD *)(a1 + 260) = word_180174720[4 * v4];
  *(_DWORD *)(a1 + 264) = word_180174720[4 * v4 + 2];
  *(_DWORD *)(a1 + 244) = word_180174720[4 * v4 + 3];
  result = 2LL;
  *(_DWORD *)(a1 + 240) = 2;
  *(_DWORD *)(a1 + 216) = 2;
  *(_QWORD *)(a1 + 224) = 0LL;
  *(_DWORD *)(a1 + 212) = 0;
  *(_DWORD *)(a1 + 236) = 0;
  *(_DWORD *)(a1 + 5976) = 0;
  *(_DWORD *)(a1 + 192) = 0;
  return result;
}
