/*
 * XREFs of NtGdiGetEmbedFonts
 * Callers:
 *     <none>
 * Callees:
 *     ?GetEmbedFonts@PUBLIC_PFTOBJ@@QEAAKXZ
 */

__int64 __fastcall NtGdiGetEmbedFonts(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax
  __int64 v3; // rdx
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 96);
  result = 0LL;
  v3 = *(_QWORD *)(v1 + 20384);
  v4[0] = v3;
  if ( v3 )
  {
    if ( *(_DWORD *)(v3 + 28) )
    {
      return PUBLIC_PFTOBJ::GetEmbedFonts((PUBLIC_PFTOBJ *)v4, v3);
    }
  }
  return result;
}
