/*
 * XREFs of ?bGrayRequestTheSame@@YAHAEAVXDCOBJ@@@Z
 * Callers:
 *     ?bInit@RFONTOBJ@@QEAAHAEAVXDCOBJ@@HK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall bGrayRequestTheSame(struct XDCOBJ *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rdi
  int v3; // ebx
  int v4; // eax
  int v5; // eax

  v1 = *(_QWORD *)a1;
  if ( (*(_DWORD *)(*(_QWORD *)a1 + 36LL) & 1) == 0 && *(_DWORD *)(v1 + 32) != 1 )
  {
    return 1LL;
  }
  v2 = *(_QWORD *)(v1 + 1760);
  if ( (*(_DWORD *)(v2 + 12) & 0x200004) == 0 )
  {
    return 1LL;
  }
  v3 = 0;
  v4 = *(_DWORD *)(*(_QWORD *)(W32GetSessionState(a1, v1) + 96) + 20348LL);
  if ( (v4 & 2) != 0 )
  {
    v3 = 0x10000;
    if ( (v4 & 0x10) != 0 )
    {
      v3 = 268500992;
    }
  }
  v5 = *(_DWORD *)(v2 + 12);
  if ( (v5 & 4) == 0 )
  {
    return ((v3 ^ v5) & 0x10000) == 0;
  }
  return v3 == (v5 & 0x10010000);
}
