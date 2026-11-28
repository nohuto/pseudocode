/*
 * XREFs of IPsecIsOptionsOffloadableOnInterface @ 0x1402723D8
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x14019F98C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x140123704 (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x140281B4C (IPSecFindAndRefUpInterface.c)
 */

bool __fastcall IPsecIsOptionsOffloadableOnInterface(__int64 a1, __int64 a2)
{
  int v2; // edi
  bool v3; // bl
  int v4; // edx
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v2 = a2;
  v3 = 0;
  if ( !IPSecFindAndRefUpInterface(a1, a2, &v6) )
  {
    if ( v2 )
    {
      if ( *(_DWORD *)(v6 + 80) == 2 )
        v3 = *(_BYTE *)(v6 + 94) != 0;
    }
    else
    {
      v4 = *(_DWORD *)(v6 + 80);
      if ( v4 == 1 && *(_DWORD *)(v6 + 100) || v4 == 2 && *(_BYTE *)(v6 + 93) )
        v3 = 1;
    }
  }
  if ( v6 )
    IPSecDeRefItomIf(v6, (__int64)&v6);
  return v3;
}
