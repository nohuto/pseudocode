/*
 * XREFs of KiOpFetchNextByte
 * Callers:
 *     KiOpDecode
 *     KiOpDecodeModRM
 *     KiOpFetchBytes
 *     KiOpLocateDecodeEntry
 * Callees:
 *     RtlReadUCharFromUser
 */

__int64 __fastcall KiOpFetchNextByte(__int64 a1, char *a2)
{
  char *v4; // rax
  char UCharFromUser; // al

  v4 = *(char **)(a1 + 16);
  if ( v4 == *(char **)(a1 + 8) )
  {
    return 3221225473LL;
  }
  if ( *(_BYTE *)(a1 + 81) )
  {
    UCharFromUser = RtlReadUCharFromUser(*(_QWORD *)(a1 + 16));
  }
  else
  {
    UCharFromUser = *v4;
  }
  *a2 = UCharFromUser;
  ++*(_QWORD *)(a1 + 16);
  return 0LL;
}
