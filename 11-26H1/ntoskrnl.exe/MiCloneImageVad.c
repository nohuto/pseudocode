/*
 * XREFs of MiCloneImageVad
 * Callers:
 *     MiCloneAncillaryVadInfo
 * Callees:
 *     MiCreateFixupVad
 *     MiCreatePerSessionProtos
 *     PsGetSessionIdEx
 */

__int64 __fastcall MiCloneImageVad(ULONG_PTR a1, __int64 a2, __int64 a3)
{
  int v4; // r9d
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int SessionId; // eax
  int PerSessionProtos; // eax
  unsigned int v9; // ecx

  v4 = *(_DWORD *)(a3 + 48);
  v5 = **(_QWORD **)(a3 + 80);
  if ( (v4 & 0x80000) != 0
    || (v4 & 0x1C) != 8
    || (v4 & 0x100000) == 0
    || (result = MiCreateFixupVad(a1, a2, a3, 0, 0), (int)result >= 0) )
  {
    if ( (*(_DWORD *)(v5 + 56) & 8) != 0 && (*(_DWORD *)(v5 + 56) & 0x20) != 0 )
    {
      SessionId = PsGetSessionIdEx(a1);
      PerSessionProtos = MiCreatePerSessionProtos((__int64 *)v5, SessionId);
      v9 = 0;
      if ( PerSessionProtos < 0 )
      {
        return (unsigned int)PerSessionProtos;
      }
      return v9;
    }
    else
    {
      return 0LL;
    }
  }
  return result;
}
