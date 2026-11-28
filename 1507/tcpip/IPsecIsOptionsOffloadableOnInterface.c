/*
 * XREFs of IPsecIsOptionsOffloadableOnInterface @ 0x1C020890C
 * Callers:
 *     IPSecIsOptionsOffloadable @ 0x1C0174D3C (IPSecIsOptionsOffloadable.c)
 * Callees:
 *     IPSecDeRefItomIf @ 0x1C0091278 (IPSecDeRefItomIf.c)
 *     IPSecFindAndRefUpInterface @ 0x1C01FCFE8 (IPSecFindAndRefUpInterface.c)
 */

bool __fastcall IPsecIsOptionsOffloadableOnInterface(__int64 *a1, int a2)
{
  bool v3; // bl
  int v4; // edx
  __int64 *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v3 = 0;
  if ( !IPSecFindAndRefUpInterface(a1, a2, &v6) )
  {
    if ( a2 )
    {
      if ( *((_DWORD *)v6 + 16) == 2 )
        v3 = *((_BYTE *)v6 + 78) != 0;
    }
    else
    {
      v4 = *((_DWORD *)v6 + 16);
      if ( v4 == 1 && *((_DWORD *)v6 + 21) || v4 == 2 && *((_BYTE *)v6 + 77) )
        v3 = 1;
    }
  }
  if ( v6 )
    IPSecDeRefItomIf((__int64)v6, (__int64)&v6);
  return v3;
}
