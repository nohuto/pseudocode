/*
 * XREFs of Ipv6pAddHopByHopOptionsHeader @ 0x140119D90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pAddHopByHopOptionsHeader(__int64 a1, __int64 a2, __int64 a3, char a4)
{
  char *v5; // rcx
  unsigned int v6; // edx
  __int64 v8; // [rsp+30h] [rbp-28h] BYREF
  char v9; // [rsp+38h] [rbp-20h] BYREF
  __int16 v10; // [rsp+3Ah] [rbp-1Eh]
  unsigned __int32 v11; // [rsp+3Ch] [rbp-1Ch]

  v8 = 0LL;
  v5 = *(char **)(a1 + 72);
  if ( v5 )
  {
    v6 = *(unsigned __int16 *)(a1 + 48);
  }
  else
  {
    v5 = &v9;
    v11 = _byteswap_ulong(*(_DWORD *)(a3 + 24));
    v6 = 8;
    v10 = 1218;
  }
  *v5 = a4;
  v5[1] = (v6 >> 3) - 1;
  RtlCopyBufferToMdl(v5, *(_QWORD *)(a3 + 8), *(unsigned int *)(a3 + 16), v6, &v8);
  return 0LL;
}
