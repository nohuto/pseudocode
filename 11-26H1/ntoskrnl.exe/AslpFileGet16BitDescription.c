/*
 * XREFs of AslpFileGet16BitDescription
 * Callers:
 *     AslpFileGetHeaderAttributesNE
 * Callees:
 *     __security_check_cookie
 *     AslLogCallPrintf
 *     AslpFileQuery16BitDescription
 *     AslStringAnsiToUnicode
 *     memset_0
 */

__int64 __fastcall AslpFileGet16BitDescription(wchar_t **a1, __int64 a2)
{
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  unsigned int v8; // ebx
  char v9[256]; // [rsp+30h] [rbp-118h] BYREF

  if ( *(_DWORD *)(a2 + 64) == 5 )
  {
    memset_0(v9, 0, sizeof(v9));
    v5 = AslpFileQuery16BitDescription(v9, a2);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v7 = AslStringAnsiToUnicode(a1, v9);
      v8 = v7;
      if ( v7 < 0 )
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"AslpFileGet16BitDescription",
          4622LL,
          (__int64)"AslStringAnsiToUnicode failed [%x]",
          v7);
      }
      return v8;
    }
    else
    {
      AslLogCallPrintf(
        1LL,
        (__int64)"AslpFileGet16BitDescription",
        4616LL,
        (__int64)"AslpFileQuery16BitDescription failed [%x]",
        v5);
      return v6;
    }
  }
  else
  {
    *a1 = 0LL;
    return 3221225659LL;
  }
}
