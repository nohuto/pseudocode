/*
 * XREFs of HvlpFastFlushPasidAddressList
 * Callers:
 *     HvlFlushPasid
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     memmove
 */

__int64 __fastcall HvlpFastFlushPasidAddressList(
        unsigned int a1,
        unsigned int a2,
        unsigned int a3,
        const void *a4,
        char a5)
{
  unsigned int v6; // edi
  __int64 i; // r8
  __int64 v9; // [rsp+30h] [rbp-98h]
  unsigned __int64 v10; // [rsp+40h] [rbp-88h] BYREF
  __int64 v11; // [rsp+48h] [rbp-80h]
  _QWORD v12[12]; // [rsp+50h] [rbp-78h] BYREF

  v11 = 0LL;
  v10 = __PAIR64__(a1, a2);
  v6 = 8 * a3 + 16;
  if ( a5 )
  {
    memmove(v12, a4, 8LL * a3);
    LODWORD(v11) = v11 | 1;
  }
  else
  {
    for ( i = 0LL; (unsigned int)i < a3; i = (unsigned int)(i + 1) )
    {
      v12[i] = *((_QWORD *)a4 + i) & 0x800LL | (*((_QWORD *)a4 + i) + (*((_QWORD *)a4 + i) & 0xC00LL));
    }
  }
  LODWORD(v9) = 65697;
  HIDWORD(v9) = a3 & 0xFFF;
  return HvcallFastExtended(v9, (__int64 *)&v10, v6, 0LL, 0);
}
