/*
 * XREFs of MiCompareUserSidHotPatchNodes
 * Callers:
 *     MiFindUserSidHotPatchContext
 *     MiLoadHotPatchForUserSid
 * Callees:
 *     RtlCompareMemory
 *     RtlLengthSid
 */

__int64 __fastcall MiCompareUserSidHotPatchNodes(unsigned __int64 *a1, __int64 a2)
{
  unsigned __int64 v2; // rax
  void *v5; // r14
  ULONG v6; // ebx
  ULONG v7; // eax
  unsigned int v8; // eax
  __int64 v9; // r8
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 32);
  if ( *a1 < v2 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( *a1 > v2 )
  {
    return 1LL;
  }
  v5 = (void *)a1[1];
  v6 = RtlLengthSid(v5);
  v7 = RtlLengthSid((PSID)(a2 + 40));
  if ( v6 < v7 )
  {
    return 0xFFFFFFFFLL;
  }
  if ( v6 > v7 )
  {
    return 1LL;
  }
  v8 = RtlCompareMemory(v5, (const void *)(a2 + 40), v6);
  if ( v8 == v6 )
  {
    return 0LL;
  }
  v9 = v8;
  result = 1LL;
  if ( *(_BYTE *)(v9 + a1[1]) < *(_BYTE *)(v9 + a2 + 40) )
  {
    return 0xFFFFFFFFLL;
  }
  return result;
}
