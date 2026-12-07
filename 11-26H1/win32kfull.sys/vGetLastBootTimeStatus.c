/*
 * XREFs of vGetLastBootTimeStatus
 * Callers:
 *     ?FNTCachepInit@@YAXPEBG@Z
 * Callees:
 *     bQueryFntCacheReg
 */

__int64 __fastcall vGetLastBootTimeStatus(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  __int64 result; // rax
  int v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = 0;
  v2 = *(_QWORD *)(W32GetSessionState(a1, a2) + 96);
  *(_DWORD *)(*(_QWORD *)(v2 + 19592) + 20LL) = 0;
  if ( (unsigned int)bQueryFntCacheReg(*(HANDLE *)(v2 + 19608), L"LastBootTimeFontCacheState", &v5) )
  {
    *(_DWORD *)(*(_QWORD *)(v2 + 19592) + 20LL) = v5;
  }
  v3 = *(_QWORD *)(v2 + 19592);
  result = *(unsigned int *)(v3 + 20);
  *(_DWORD *)(v3 + 24) = result;
  return result;
}
