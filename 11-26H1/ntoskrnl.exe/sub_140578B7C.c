/*
 * XREFs of sub_140578B7C
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     sub_1405699C0
 *     sub_140578C6C
 *     sub_140579D74
 *     sub_140C82754
 *     sub_140C9383C
 *     sub_140C95040
 * Callees:
 *     KeGuardDispatchICall
 */

char __fastcall sub_140578B7C(__int64 a1, __int64 a2, unsigned int a3, __int64 a4)
{
  unsigned __int8 v5; // cl
  unsigned __int8 i; // al
  char result; // al
  _DWORD v8[10]; // [rsp+20h] [rbp-28h] BYREF

  (*(void (__fastcall **)(__int64, _QWORD, _DWORD *))(a1 + 1032))(a2, a3, v8);
  *(_DWORD *)a4 = v8[4] ^ v8[0];
  *(_DWORD *)(a4 + 4) = v8[5] ^ v8[1];
  *(_DWORD *)(a4 + 8) = v8[6] ^ v8[2];
  *(_DWORD *)(a4 + 12) = v8[7] ^ v8[3];
  v5 = *(_BYTE *)(a4 + 15);
  for ( i = v5; ; i ^= v5 )
  {
    v5 >>= 7;
    if ( !v5 )
    {
      break;
    }
  }
  result = i & 0x7F;
  *(_BYTE *)(a4 + 15) = result;
  return result;
}
